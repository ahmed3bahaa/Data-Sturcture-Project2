<a id="readme-top"></a>

[![Contributors][contributors-shield]][contributors-url]
[![Forks][forks-shield]][forks-url]
[![Stargazers][stars-shield]][stars-url]
[![Issues][issues-shield]][issues-url]

<br />
<div align="center">

  <h3 align="center">Data Structure Project 2</h3>

  <p align="center">
    C data structures habitat simulation that maps numeric grid values to organisms and runs rule-based battles until a final winner remains.
    <br />
    <a href="docs/GITHUB_DESCRIPTION.md"><strong>Explore the docs</strong></a>
    <br />
    <br />
    <a href="#usage">View Usage</a>
    &middot;
    <a href="https://github.com/ahmed3bahaa/Data-Sturcture-Project2/issues/new">Report Bug</a>
    &middot;
    <a href="https://github.com/ahmed3bahaa/Data-Sturcture-Project2/issues/new">Request Feature</a>
  </p>
</div>

<details>
  <summary>Table of Contents</summary>
  <ol>
    <li><a href="#about-the-project">About The Project</a><ul><li><a href="#built-with">Built With</a></li></ul></li>
    <li><a href="#getting-started">Getting Started</a><ul><li><a href="#prerequisites">Prerequisites</a></li><li><a href="#installation">Installation</a></li></ul></li>
    <li><a href="#usage">Usage</a></li>
    <li><a href="#how-it-works">How It Works</a></li>
    <li><a href="#project-structure">Project Structure</a></li>
    <li><a href="#validation">Validation</a></li>
    <li><a href="#roadmap">Roadmap</a></li>
    <li><a href="#contributing">Contributing</a></li>
    <li><a href="#license">License</a></li>
    <li><a href="#contact">Contact</a></li>
    <li><a href="#acknowledgments">Acknowledgments</a></li>
  </ol>
</details>

## About The Project

<p align="center">
  <img src="docs/images/Initial_State.png" alt="Initial tree list state" width="86%">
</p>

C data structures habitat simulation that maps numeric grid values to organisms and runs rule-based battles until a final winner remains.

The repository currently offers:

- Reads habitat data from data.txt
- Maps number ranges to Plant, Insect, Fly, and Flea entities
- Uses structs and function pointers for object-like behavior
- Stores symbols, coordinates, and values in 2D arrays
- Simulates rule-based organism battles
- Reports winner and coordinates
- Measures battle execution time


<p align="right">(<a href="#readme-top">back to top</a>)</p>

### Built With

- C
- GCC
- Make

<p align="right">(<a href="#readme-top">back to top</a>)</p>

## Getting Started

Follow these steps to clone the repository and run the project locally.

### Prerequisites

- GCC
- GNU Make

### Installation

~~~bash
git clone https://github.com/ahmed3bahaa/Data-Sturcture-Project2.git
cd Data-Sturcture-Project2
make compile
~~~

<p align="right">(<a href="#readme-top">back to top</a>)</p>

## Usage

Useful commands and entry points:

~~~bash
make run
~~~

~~~bash
./bin/test
~~~

~~~bash
.\bin\test.exe
~~~

### Example Output

The screenshots show the initial list state and a sample program output after running the tree operations from the console.

<p align="center">
  <img src="docs/images/Initial_State.png" alt="Initial tree list state" width="48%">
  <img src="docs/images/Output.png" alt="Tree operation output" width="48%">
</p>

<p align="right">(<a href="#readme-top">back to top</a>)</p>

## How It Works

```text
data.txt numeric grid -> organism mapping -> habitat display -> battle simulation -> winner report
```

<p align="right">(<a href="#readme-top">back to top</a>)</p>

## Project Structure

- include/ - organism and habitat headers
- src/ - C implementations
- data.txt - sample habitat input
- bin/ and lib/ - build output folders
- doc/ - assignment report
- docs/ - algorithm and build notes

<p align="right">(<a href="#readme-top">back to top</a>)</p>

## Validation

Run the most relevant checks for this repository:

~~~bash
make compile
~~~

~~~bash
make run
~~~

Live checks need the matching local services, datasets, credentials, or lab tools installed first.

<p align="right">(<a href="#readme-top">back to top</a>)</p>

## Roadmap

- Add more sample `agaclar.txt` inputs to make edge cases easier to test.
- Document the tree scoring and mirror operations beside the console controls.
- Add small automated tests for insertion, deletion, traversal, and linked-list navigation.
- Keep the Windows and MinGW build instructions close to the makefile behavior.

<p align="right">(<a href="#readme-top">back to top</a>)</p>

## Contributing

Contributions are welcome for documentation, examples, tests, and implementation improvements.

1. Fork the project.
2. Create your feature branch:

   ~~~bash
   git checkout -b feature/AmazingFeature
   ~~~

3. Commit your changes:

   ~~~bash
   git commit -m "Add some AmazingFeature"
   ~~~

4. Push to the branch:

   ~~~bash
   git push origin feature/AmazingFeature
   ~~~

5. Open a pull request.

<p align="right">(<a href="#readme-top">back to top</a>)</p>

### Top Contributors

<a href="https://github.com/ahmed3bahaa/Data-Sturcture-Project2/graphs/contributors">
  <img src="https://contrib.rocks/image?repo=ahmed3bahaa/Data-Sturcture-Project2" alt="Top contributors for Data Structure Project 2" />
</a>

## License

This repository does not include a root license yet. Add one before reusing or distributing the project outside its original coursework, lab, or prototype context.

<p align="right">(<a href="#readme-top">back to top</a>)</p>

## Contact

Project owner: [@ahmed3bahaa](https://github.com/ahmed3bahaa)

Project Link: [https://github.com/ahmed3bahaa/Data-Sturcture-Project2](https://github.com/ahmed3bahaa/Data-Sturcture-Project2)

<p align="right">(<a href="#readme-top">back to top</a>)</p>

## Acknowledgments

- README structure adapted from [ahmed3bahaa/readme-template](https://github.com/ahmed3bahaa/readme-template).
- Project files, reports, fixtures, and documentation included in this repository.

<p align="right">(<a href="#readme-top">back to top</a>)</p>

[contributors-shield]: https://img.shields.io/github/contributors/ahmed3bahaa/Data-Sturcture-Project2.svg?style=for-the-badge
[contributors-url]: https://github.com/ahmed3bahaa/Data-Sturcture-Project2/graphs/contributors
[forks-shield]: https://img.shields.io/github/forks/ahmed3bahaa/Data-Sturcture-Project2.svg?style=for-the-badge
[forks-url]: https://github.com/ahmed3bahaa/Data-Sturcture-Project2/network/members
[stars-shield]: https://img.shields.io/github/stars/ahmed3bahaa/Data-Sturcture-Project2.svg?style=for-the-badge
[stars-url]: https://github.com/ahmed3bahaa/Data-Sturcture-Project2/stargazers
[issues-shield]: https://img.shields.io/github/issues/ahmed3bahaa/Data-Sturcture-Project2.svg?style=for-the-badge
[issues-url]: https://github.com/ahmed3bahaa/Data-Sturcture-Project2/issues
