# Google Cloud AI Endpoint Listing (C++)

## 📌 Overview

This project is a C++ application that connects to the Google Cloud AI Platform and retrieves a list of deployed endpoints within a specified project and location.

It demonstrates how to integrate C++ applications with cloud-based APIs to interact with real-world infrastructure services.

---

## 🚀 Features

* Connects to Google Cloud AI Platform
* Lists all available AI endpoints
* Uses modern C++ and official Google Cloud client libraries
* Simple command-line interface

---

## 🛠️ Technologies Used

* C++
* Google Cloud AI Platform API
* Google Cloud C++ Client Library

---

## 📂 Project Structure

```
main.cpp   # Main source file containing program logic
```

---

## ⚙️ Requirements

Before running this project, ensure you have:

* A C++ compiler (g++, clang, etc.)
* Google Cloud C++ SDK installed
* A valid Google Cloud project

---

## ▶️ Usage

Compile the program:

```
g++ main.cpp -o program
```

Run the program:

```
./program <project-id> <location-id>
```

### Example:

```
./program my-project us-central1
```

---

## 📤 Output

The program returns a list of AI endpoints available in the specified project and location.

Each endpoint’s details are printed in a structured debug format.

### Example Output:

```
name: "projects/123456/locations/us-central1/endpoints/987654"
display_name: "sample-endpoint"
create_time: "2024-01-01T10:00:00Z"
...
```

If no endpoints are found, no output will be displayed.

If an error occurs, the program will return:

```
google::cloud::Status thrown: <error message>
```

---

## 📖 How It Works

The program:

1. Accepts project ID and location ID as input
2. Establishes a connection with Google Cloud AI Platform
3. Fetches a list of deployed endpoints
4. Displays endpoint details in the console

---

## ⚠️ Notes

* Make sure your Google Cloud credentials are properly configured
* Do NOT upload credentials or API keys to this repository
* Ensure required permissions are enabled in your Google Cloud project

---

## 🎯 Purpose

This project is created for learning and academic purposes, demonstrating:

* API integration in C++
* Cloud-based application development
* Practical implementation of programming fundamentals

---

## 👨‍💻 Author

Kashaf Khan

---
