<!DOCTYPE html>
<html lang="fr">
<head>
<meta charset="UTF-8">
<title>Waifu Escape</title>
<style>
    html, body {
        height: 100%;
        margin: 0;
        padding: 0;
    }

    body {
        background-image: url("fond.png");
        background-repeat: no-repeat;
        background-position: center;
        background-size: cover;
        font-family: sans-serif;
    }

    h1 {
        text-align: center;
        color: white;
        padding-top: 20px;
        text-shadow: 2px 2px 10px black;
    }

    .characters {
        display: flex;
        justify-content: space-around;
        margin-top: 50px;
    }

    .card {
        text-align: center;
        background: rgba(255, 255, 255, 0.9);
        padding: 15px;
        border-radius: 15px;
        width: 220px;
        box-shadow: 0 0 20px rgba(0,0,0,0.4);
    }

    .card img {
        width: 100%;
        border-radius: 10px;
        height: 300px; 
        object-fit: cover;
    }

    button {
        margin-top: 10px;
        padding: 10px;
        border: none;
        background: pink;
        cursor: pointer;
        width: 100%;
        font-weight: bold;
        border-radius: 5px;
        transition: 0.3s;
    }

    button:hover {
        background: #ffb6c1;
        transform: scale(1.02);
    }

    canvas {
        position: fixed;
        top: 0;
        left: 0;
        z-index: -1;
    }
</style>
</head>
<body>

<h1>JalelFoidSlayer77 vs Da Girls 💀</h1>

<audio autoplay loop>
    <source src="1-01. Doki Doki Literature Club!.mp3" type="audio/mpeg">
</audio>

<div class="characters">
    <div class="card">
        <img src="zaffi.jpg">
        <h3>BigZaffi</h3>
        <button onclick="zaffar('Zafi')">Say hi</button>
        <button onclick="india()">U wanna hang with a Mushtak</button>
    </div>

    <div class="card">
        <img src="kleoni.jpg">
        <h3>HolyKleoni</h3>
        <button onclick="kleon('Kleoni')">LOOK AT ME LOOK AT ME</button>
		<button onclick="cooking()">Cooking with shawty</button>
    </div>

    <div class="card">
        <img src="kirk.png">
        <h3>BaddieKirk</h3>
        <button onclick="escape('Kirk')">Talk</button>
        <button onclick="GotoArbys()">Go to Arby's with BaddieKirk</button>

    </div>
</div>

<canvas id="particles"></canvas>

<script>
function escape(name) {
    alert("Hiiiii<<3 My name is " + name);
    alert("We can hangout at Arby's if you want");
    alert("aww ur bussy...");
    alert(name + " refuses to leave... she is getting closer 😨");
}

function kleon(name) {
    alert("Cece teve OMGGGGG");
    alert("WTF bvru ur so cring ... I mean PERIOD");
    alert("So do u wanna hang hout-i MEAN  look at me I Slayyy");
    alert(name + " refuses to leave... she is getting closer 😨");
}

function zaffar(name) {
    alert("H-hello- JalelFoidSlayer77 sama... ");
    alert("-WHAT how do I now ur name!! S-soka I MEAN  uhmmm...");
    alert("I was looking  at u a littel bit... ");
    alert("-Awwwww ur so freakyyyyy");
    alert(name + " refuses to leave... she is getting closer 😨");
}

function GotoArbys() {
    window.location.href = "date_arbys/arbys.html.html";
}
function cooking() {
    window.location.href = "cooking/cooking.html.html";
}
function india() {
    window.location.href = "zafar/uwannahangwithamushtaq.html";
}
</script>
</body>
</html>