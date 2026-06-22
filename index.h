const express = require("express");
const app = express();

app.use(express.json());

const users = [];
const games = [];

app.get("/", (req, res) => {
    res.send("Welcome to BlockVerse!");
});

app.post("/register", (req, res) => {
    const { username } = req.body;

    if (!username) {
        return res.status(400).json({
            error: "Username required"
        });
    }

    users.push({
        id: users.length + 1,
        username
    });

    res.json({
        success: true,
        users
    });
});

app.post("/create-game", (req, res) => {
    const { name } = req.body;

    if (!name) {
        return res.status(400).json({
            error: "Game name required"
        });
    }

    games.push({
        id: games.length + 1,
        name
    });

    res.json({
        success: true,
        games
    });
});

app.get("/games", (req, res) => {
    res.json(games);
});

app.get("/users", (req, res) => {
    res.json(users);
});

app.listen(3000, () => {
    console.log("BlockVerse server running on port 3000");
});npm init -y
npm install express
node server.js
