function gt_ele(id) {
            return document.getElementById(id);
        }
        
        
        var conditions = [
            {
                name: "Viral fever or flu",
                words: ["fever", "cold", "cough", "flu", "throat", "sneez", "body ache", "bukhar", "khansi", "sardi"],
                specialist: "General Physician",
                advice: "Rest, drink fluids and check your temperature. See a doctor if fever lasts more than 3 days.",
                tips: ["Drink warm fluids", "Rest well", "Check your temperature"],
                medicines: [["Paracetamol 500 mg", "Only as advised by your doctor", "After food"], ["Cetirizine 10 mg", "Only as advised by your doctor", "Night"]]
            },
            {
                name: "Chest pain or breathing trouble",
                words: ["chest", "heart", "breath", "palpit", "wheez", "asthma", "seene"],
                specialist: "Cardiologist",
                advice: "Chest pain or breathing trouble can be serious. Please get urgent medical help.",
                tips: ["Sit upright", "Stay calm", "Avoid walking or stairs"],
                emergency: true,
                medicines: []
            },
            {
                name: "Skin rash or allergy",
                words: ["rash", "itch", "acne", "skin", "pimple", "eczema", "allerg", "khujli"],
                specialist: "Dermatologist",
                advice: "Rashes can have different causes. Avoid scratching and ask a doctor to check them.",
                tips: ["Do not scratch", "Use mild soap", "Wear loose cotton clothes"],
                medicines: [["Cetirizine 10 mg", "Only as advised by your doctor", "Night"], ["Calamine lotion", "Only as advised by your doctor", "As directed"]]
            },
            {
                name: "Stomach or digestion problem",
                words: ["stomach", "acid", "vomit", "nausea", "diarr", "gas", "digest", "abdom", "pet dard", "ulti", "dast"],
                specialist: "Gastroenterologist",
                advice: "Drink enough water and eat light food. Get medical help if pain is severe or continues.",
                tips: ["Sip water often", "Eat light food", "Avoid oily and spicy meals"],
                medicines: [["ORS sachet", "Only as advised by your doctor", "As directed"]]
            },
            {
                name: "Joint, bone or back pain",
                words: ["knee", "back", "joint", "bone", "fracture", "shoulder", "sprain", "spine", "leg pain", "ghutna", "kamar"],
                specialist: "Orthopedic Surgeon",
                advice: "Rest the painful area. A doctor can check what is causing the pain.",
                tips: ["Rest the area", "Apply a cold pack", "Avoid heavy lifting"],
                medicines: [["Pain relief gel", "Only as advised by your doctor", "As directed"]]
            },
            {
                name: "Headache or dizziness",
                words: ["head", "migraine", "dizz", "faint", "numb", "sir dard", "chakkar"],
                specialist: "Neurologist",
                advice: "Drink water and rest in a quiet place. Sudden severe headache, weakness or confusion needs urgent care.",
                tips: ["Drink water", "Rest in a quiet room", "Limit screen time"],
                medicines: [["Paracetamol 500 mg", "Only as advised by your doctor", "After food"]]
            }
        ];

        var doctors = [
            { name: "Dr. Meera Kapoor", specialist: "General Physician", experience: 14, rating: 4.9, fee: 500, qualification: "MBBS, MD Medicine, AIIMS Delhi", about: "Former registrar at Safdarjung Hospital; 9 years running a family clinic", hours: "Mon to Sat, 9:00 am to 5:00 pm", insurance: ["Ayushman Bharat", "Star Health"], modes: ["online", "home", "hospital"] },
            { name: "Dr. Arjun Rao", specialist: "General Physician", experience: 8, rating: 4.7, fee: 400, qualification: "MBBS, DNB Family Medicine", about: "6 years in emergency and fever clinics at a district hospital", hours: "Mon to Fri, 11:00 am to 7:00 pm", insurance: ["HDFC ERGO", "Niva Bupa"], modes: ["online", "home"] },
            { name: "Dr. Sanjay Verma", specialist: "Cardiologist", experience: 21, rating: 4.9, fee: 900, qualification: "MBBS, DM Cardiology, PGIMER", about: "Led the cath lab at a 400-bed hospital", hours: "Mon, Wed, Fri, 10:00 am to 4:00 pm", insurance: ["Ayushman Bharat", "ICICI Lombard"], modes: ["online", "hospital"] },
            { name: "Dr. Isha Nair", specialist: "Dermatologist", experience: 11, rating: 4.8, fee: 700, qualification: "MBBS, MD Dermatology, Maulana Azad", about: "Skin and allergy specialist; 7 years at a teaching hospital OPD", hours: "Tue to Sat, 10:00 am to 5:00 pm", insurance: ["Star Health", "Niva Bupa"], modes: ["online", "hospital"] },
            { name: "Dr. Farhan Ali", specialist: "Gastroenterologist", experience: 13, rating: 4.8, fee: 800, qualification: "MBBS, MD, DM Gastroenterology", about: "Performed 3,000+ endoscopies; ex-consultant at a liver institute", hours: "Mon to Sat, 9:30 am to 3:30 pm", insurance: ["HDFC ERGO", "Star Health"], modes: ["online", "home", "hospital"] },
            { name: "Dr. Ritu Sharma", specialist: "Orthopedic Surgeon", experience: 17, rating: 4.9, fee: 850, qualification: "MBBS, MS Orthopaedics, AIIMS Delhi", about: "Joint replacement and sports injury surgeon", hours: "Mon to Fri, 12:00 pm to 6:00 pm", insurance: ["Ayushman Bharat", "ICICI Lombard"], modes: ["online", "hospital"] },
            { name: "Dr. Kabir Menon", specialist: "Neurologist", experience: 16, rating: 4.8, fee: 850, qualification: "MBBS, DM Neurology, NIMHANS", about: "Headache and stroke specialist; 10 years in a neuro ICU", hours: "Tue to Sat, 11:00 am to 5:00 pm", insurance: ["Niva Bupa", "HDFC ERGO"], modes: ["online", "hospital"] }
        ];

        var hospitals = [
            { name: "CareBridge City Hospital", latChange: 0.012, lonChange: 0.009, services: ["Emergency", "Surgery", "ICU"] },
            { name: "Sunrise Heart and Ortho Centre", latChange: -0.02, lonChange: 0.015, services: ["Emergency", "Surgery"] },
            { name: "Greenfield Medical Institute", latChange: 0.03, lonChange: -0.02, services: ["Emergency", "Clinic"] }
        ];

        var selectedCondition = null;
        var selectedTab = "all";
        var userLocation = { lat: 26.85, lon: 80.95, real: false };
        var completedMedicines = 0;

        function addMessage(message, type) {
            var chat = gt_ele("log");
            var bubble = document.createElement("div");

            bubble.className = "b " + (type || "n");
            bubble.textContent = message;
            chat.appendChild(bubble);
            chat.scrollTop = chat.scrollHeight;
        }

        function findCondition(message) {
            var words = message.toLowerCase();

            for (var i = 0; i < conditions.length; i++) {
                for (var j = 0; j < conditions[i].words.length; j++) {
                    if (words.indexOf(conditions[i].words[j]) !== -1) {
                        return conditions[i];
                    }
                }
            }

            return null;
        }

        function replyToUser(message) {
            var words = message.toLowerCase();

            if (words.indexOf("can't breathe") !== -1 ||
                words.indexOf("cannot breathe") !== -1 ||
                words.indexOf("unconscious") !== -1 ||
                words.indexOf("bleeding a lot") !== -1) {
                addMessage("This may be an emergency. Please call 112 now or get urgent medical help.");
                return;
            }

            if (words.indexOf("hi") !== -1 || words.indexOf("hello") !== -1 || words.indexOf("namaste") !== -1) {
                addMessage("Hello! Welcome to CareBridge. How are you feeling today?");
                return;
            }

            var condition = findCondition(words);

            if (condition !== null) {
                selectedCondition = condition;
                addMessage("I'm sorry you are not feeling well. I can help you find the right type of doctor.");
                addMessage(condition.advice);
                addMessage("The suitable specialist is a " + condition.specialist + ". Please check the doctors list below.");
                showDoctors();
                document.getElementById("doctors").scrollIntoView({ behavior: "smooth" });

                if (condition.emergency) {
                    showEmergencyQuestion();
                }
                return;
            }

            if (selectedCondition !== null) {
                addMessage("Thank you for sharing that. " + selectedCondition.tips.join(". ") + ".");
                addMessage("Would you like to see the doctors available for " + selectedCondition.name.toLowerCase() + "?");
                showDoctors();
                return;
            }

            addMessage("I'm listening. Tell me what is bothering you, such as fever, cough, headache or stomach pain.");
        }

        function sendMessage(message) {
            message = message.trim();

            if (message === "") {
                return;
            }

            addMessage(message, "u");
            replyToUser(message);
        }

        function showEmergencyQuestion() {
            var box = document.createElement("div");
            var text = document.createElement("p");
            var button = document.createElement("button");

            box.className = "b n";
            text.textContent = "Do you need emergency help?";
            button.className = "btn sos";
            button.textContent = "Emergency help";
            button.type = "button";
            button.onclick = showAmbulance;

            box.appendChild(text);
            box.appendChild(button);
            gt_ele("log").appendChild(box);
        }

        var doctorColors = [
            "#5B6672",
            "#2E3A46",
            "#33414E",
            "#6B7785",
            "#566573",
            "#3F4C58",
            "#4A5866"
        ];

        function showDoctors() {
            var list = gt_ele("dg");
            var matchText = gt_ele("match");
            var i, j, doctor, card, modes, insurance, initials, top, avatar, details, footer, button;
            var isMatch;

            list.innerHTML = "";

            if (selectedCondition !== null) {
                matchText.textContent = "Suggested specialist: " + selectedCondition.specialist;
            } else {
                matchText.textContent = "Share your symptoms with BridgeBot to see your best match.";
            }

            for (i = 0; i < doctors.length; i++) {
                doctor = doctors[i];

                if (selectedTab !== "all" && doctor.modes.indexOf(selectedTab) === -1) {
                    continue;
                }

                isMatch = selectedCondition !== null && doctor.specialist === selectedCondition.specialist;
                card = document.createElement("article");
                card.className = "dc";

                if (selectedCondition !== null && !isMatch) {
                    card.className += " dim";
                }

                if (isMatch) {
                    card.className += " best";
                }

                initials = doctor.name.split(" ")[1][0] + doctor.name.split(" ")[2][0];

                top = document.createElement("div");
                top.className = "top";

                avatar = document.createElement("div");
                avatar.className = "av";
                avatar.textContent = initials;
                avatar.style.background = doctorColors[i % doctorColors.length];

                details = document.createElement("div");
                details.innerHTML = "<h3>" + doctor.name + "</h3>" +
                    "<div class='mut'>" + doctor.specialist + "</div>" +
                    "<div class='mut'>" + doctor.experience + " years of experience, rated " + doctor.rating + " out of 5</div>";

                top.appendChild(avatar);
                top.appendChild(details);
                card.appendChild(top);

                if (isMatch) {
                    var badge = document.createElement("span");
                    badge.className = "badge";
                    badge.textContent = "Suggested doctor";
                    card.appendChild(badge);
                }

                card.innerHTML += "<p><b>Credentials</b><br>" + doctor.qualification + "</p>" +
                    "<p><b>Past experience</b><br>" + doctor.about + "</p>" +
                    "<p><b>Clinic hours</b><br>" + doctor.hours + "</p>";

                insurance = "";
                for (j = 0; j < doctor.insurance.length; j++) {
                    insurance += "<span class='pill'>" + doctor.insurance[j] + "</span>";
                }

                modes = "";
                for (j = 0; j < doctor.modes.length; j++) {
                    if (doctor.modes[j] === "online") {
                        modes += "<span class='pill v'>Online video</span>";
                    } else if (doctor.modes[j] === "home") {
                        modes += "<span class='pill v'>Doctor visits me</span>";
                    } else {
                        modes += "<span class='pill v'>At hospital</span>";
                    }
                }

                card.innerHTML += "<div>" + insurance + "</div><div>" + modes + "</div>";

                footer = document.createElement("div");
                footer.className = "foot";

                var fee = document.createElement("b");
                fee.textContent = "₹" + doctor.fee;

                button = document.createElement("button");
                button.className = "btn";
                button.textContent = "Book appointment";
                button.type = "button";
                button.onclick = (function (chosenDoctor) {
                    return function () {
                        openBooking(chosenDoctor);
                    };
                })(doctor);

                footer.appendChild(fee);
                footer.appendChild(button);
                card.appendChild(footer);
                list.appendChild(card);
            }
        }

        function getLocation() {
            if (!navigator.geolocation) {
                showNearbyHospitals();
                return;
            }

            navigator.geolocation.getCurrentPosition(
                function (position) {
                    userLocation.lat = position.coords.latitude;
                    userLocation.lon = position.coords.longitude;
                    userLocation.real = true;
                    showNearbyHospitals();
                },
                function () {
                    userLocation.real = false;
                    showNearbyHospitals();
                }
            );
        }

        function distance(lat1, lon1, lat2, lon2) {
            var earthRadius = 6371;
            var latDifference = (lat2 - lat1) * Math.PI / 180;
            var lonDifference = (lon2 - lon1) * Math.PI / 180;

            var a = Math.sin(latDifference / 2) * Math.sin(latDifference / 2) +
                Math.cos(lat1 * Math.PI / 180) * Math.cos(lat2 * Math.PI / 180) *
                Math.sin(lonDifference / 2) * Math.sin(lonDifference / 2);

            return earthRadius * 2 * Math.atan2(Math.sqrt(a), Math.sqrt(1 - a));
        }

        function showNearbyHospitals() {
            var list = gt_ele("hl");
            var message = gt_ele("ln");
            var i, hospital, lat, lon, km, card;

            list.innerHTML = "";

            if (userLocation.real) {
                message.textContent = "Showing hospitals closest to your current location.";
            } else {
                message.textContent = "Location access was not available, so distances use a demo position.";
            }

            for (i = 0; i < hospitals.length; i++) {
                hospital = hospitals[i];
                lat = userLocation.lat + hospital.latChange;
                lon = userLocation.lon + hospital.lonChange;
                km = distance(userLocation.lat, userLocation.lon, lat, lon);

                card = document.createElement("div");
                card.className = "dc";
                card.innerHTML = "<h3>" + hospital.name + "</h3>" +
                    "<div class='mut'>" + km.toFixed(1) + " km away</div>" +
                    "<div><span class='pill'>" + hospital.services.join("</span><span class='pill'>") + "</span></div>" +
                    "<a class='btn' target='_blank' rel='noopener' href='https://www.google.com/maps/dir/?api=1&destination=" + lat + "," + lon + "'>Get directions</a>";

                list.appendChild(card);
            }
        }

        function openBooking(doctor) {
            var modal = gt_ele("bk");
            var conditionName = "General consultation";
            var modeOptions = "";
            var i, modeText;

            if (selectedCondition !== null) {
                conditionName = selectedCondition.name;
            }

            for (i = 0; i < doctor.modes.length; i++) {
                modeText = "At hospital";

                if (doctor.modes[i] === "online") {
                    modeText = "Online video";
                } else if (doctor.modes[i] === "home") {
                    modeText = "Doctor visits me";
                }

                modeOptions += "<label class='opt'><input type='radio' name='meeting' value='" +
                    doctor.modes[i] + "' " + (i === 0 ? "checked" : "") + "> " + modeText + "</label>";
            }

            modal.innerHTML = "<div class='mc'>" +
                "<h3>Book " + doctor.name + "</h3>" +
                "<p class='mut'>" + doctor.specialist + ", " + doctor.hours + "</p>" +
                "<label>How would you like to meet?</label><div class='opts'>" + modeOptions + "</div>" +
                "<label>Pick a time</label><div class='opts'>" +
                "<label class='opt'><input type='radio' name='time' value='Today, 5:30 pm' checked> Today, 5:30 pm</label>" +
                "<label class='opt'><input type='radio' name='time' value='Tomorrow, 10:00 am'> Tomorrow, 10:00 am</label>" +
                "<label class='opt'><input type='radio' name='time' value='Tomorrow, 4:15 pm'> Tomorrow, 4:15 pm</label></div>" +
                "<label for='patientName'>Your name</label><input id='patientName' placeholder='Enter your name'>" +
                "<label for='patientSymptoms'>Your symptoms</label><textarea id='patientSymptoms' rows='2'>" + conditionName + "</textarea>" +
                "<div class='row'><button class='btn' id='confirmBooking'>Confirm appointment</button>" +
                "<button class='btn alt' id='cancelBooking'>Cancel</button></div><div id='out'></div></div>";

            modal.classList.add("on");
            gt_ele("cancelBooking").onclick = function () {
                modal.classList.remove("on");
            };
            gt_ele("confirmBooking").onclick = function () {
                confirmBooking(doctor);
            };
        }

        function confirmBooking(doctor) {
            var mode = document.querySelector("input[name='meeting']:checked").value;
            var time = document.querySelector("input[name='time']:checked").value;
            var name = gt_ele("patientName").value.trim();
            var message = "Your appointment is set for " + time + ".";

            if (name === "") {
                name = "Patient";
            }

            if (mode === "online") {
                message += " This is a demo video consultation.";
            } else if (mode === "home") {
                message += " This is a demo home visit.";
            } else {
                message += " You can visit a nearby demo hospital.";
            }

            gt_ele("out").innerHTML = "<p><b>Appointment for " + name + ".</b> " + message + "</p>" +
                "<button class='btn' id='afterConsult'>Preview after the consult</button>";

            gt_ele("afterConsult").onclick = function () {
                showMedicineList(doctor);
            };

            addMessage("Your demo appointment with " + doctor.name + " is set for " + time + ".");
        }

        function showMedicineList(doctor) {
            var list = gt_ele("mg");
            var progress = gt_ele("pb");
            var condition = selectedCondition;
            var medicines, i, item;

            gt_ele("bk").classList.remove("on");
            list.innerHTML = "";
            gt_ele("sg").innerHTML = "";
            completedMedicines = 0;
            progress.style.width = "0%";

            if (condition === null) {
                condition = conditions[0];
            }

            medicines = condition.medicines;
            gt_ele("mh").textContent = "Demo medicine checklist for your consultation with " + doctor.name +
                ". Follow only medicines prescribed by your real doctor.";

            if (medicines.length === 0) {
                list.textContent = "No medicine list is available for this condition.";
            }

            for (i = 0; i < medicines.length; i++) {
                item = document.createElement("label");
                item.className = "med";
                item.innerHTML = "<input type='checkbox'>" +
                    "<span><b>" + medicines[i][0] + "</b><br><span class='mut'>" + medicines[i][1] + "</span></span>" +
                    "<span class='pill v'>" + medicines[i][2] + "</span>";

                item.querySelector("input").onchange = function () {
                    if (this.checked) {
                        completedMedicines++;
                    } else {
                        completedMedicines--;
                    }

                    progress.style.width = (completedMedicines / medicines.length * 100) + "%";
                };

                list.appendChild(item);
            }

            addMessage("Your medicine checklist is ready. Follow your doctor's actual prescription.");
            gt_ele("meds").scrollIntoView({ behavior: "smooth" });
        }

        // Emergency information
        function showAmbulance() {
            var modal = gt_ele("am");

            modal.innerHTML = "<div class='mc'><h3>Ambulance request demo</h3>" +
                "<div class='road'><span class='amb'>🚑</span></div>" +
                "<p>This is only a demonstration. CareBridge does not dispatch an ambulance.</p>" +
                "<p>For a real emergency in India, call 112.</p>" +
                "<div class='row'><a class='btn sos' href='tel:112'>Call 112</a>" +
                "<button class='btn alt' id='closeEmergency'>Close</button></div></div>";

            modal.classList.add("on");
            gt_ele("closeEmergency").onclick = function () {
                modal.classList.remove("on");
            };
        }

        gt_ele("f").onsubmit = function (event) {
            event.preventDefault();
            sendMessage(gt_ele("q").value);
            gt_ele("q").value = "";
        };

        var suggestions = ["Fever and cough", "Chest pain", "Skin rash", "Stomach ache", "Knee pain", "Headache"];
        var chips = gt_ele("chips");

        for (var i = 0; i < suggestions.length; i++) {
            var chip = document.createElement("button");
            chip.className = "chip";
            chip.type = "button";
            chip.textContent = suggestions[i];

            chip.onclick = (function (suggestion) {
                return function () {
                    sendMessage(suggestion);
                };
            })(suggestions[i]);

            chips.appendChild(chip);
        }

        gt_ele("tabs").onclick = function (event) {
            var tab = event.target.getAttribute("data-t");

            if (tab === null) {
                return;
            }

            selectedTab = tab;

            var buttons = gt_ele("tabs").getElementsByTagName("button");
            for (var i = 0; i < buttons.length; i++) {
                buttons[i].classList.remove("on");

                if (buttons[i].getAttribute("data-t") === tab) {
                    buttons[i].classList.add("on");
                }
            }

            showDoctors();
        };

        gt_ele("sos").onclick = showAmbulance;
        gt_ele("find").onclick = getLocation;

        var modals = document.querySelectorAll(".modal");
        for (var i = 0; i < modals.length; i++) {
            modals[i].onclick = function (event) {
                if (event.target === this) {
                    this.classList.remove("on");
                }
            };
        }

        addMessage("Hello, I'm BridgeBot, the CareBridge assistant.");
        addMessage("How are you feeling today? Describe your symptoms and I will help you find the right care.");
        showDoctors();