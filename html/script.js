function login(){

    var username = document.getElementById("username").value;
    var password = document.getElementById("password").value;

    if(username == "admin" && password == "12345")
    {
        window.location.href = "home.html";
    }
    else
    {
        document.getElementById("message").innerHTML = "Invalid Username or Password";
    }

}