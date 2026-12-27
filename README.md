# pediatric-icu-drug-calculator

## Badges, Executive Overview & Problem Statement

![GitHub license](https://img.shields.io/github/license/alibaba/pediatric-icu-drug-calculator)
![GitHub release (latest by date)](https://img.shields.io/github/v/release/alibaba/pediatric-icu-drug-calculator)
![Codecov test coverage](https://img.shields.io/codecov/c/github/alibaba/pediatric-icu-drug-calculator)

### Executive Overview

The `pediatric-icu-drug-calculator` is a critical tool designed to assist medical professionals in calculating drug dosages for pediatric patients in Intensive Care Units (ICUs). It ensures accurate and safe medication administration by providing precise calculations based on patient weight, age, and other clinical parameters.

### Problem Statement

In ICUs, the proper dosage of medications must be accurately calculated to ensure that children receive the correct amount without risking adverse side effects. The complexity arises from the varying physiological differences among pediatric patients compared to adults. This project aims to address these challenges by providing a reliable tool for calculating drug dosages.

## ASCII Architecture / Flow Diagram

```plaintext
+---------------------+
|                     |
|  CLI Interface      |
|                     |
+---------+-----------+
          |
          v
+---------+-----------+
|                     |
| Drug Calculation    |                  +---------------+
| Algorithm           |                  |   Data        |
|                     |                  |   Structures  |
+---------+-----------+                  +---------------+
          |                                      ^
          v                                      |
+---------+-----------+                    +-------+--------+
|                     |                    |                |
| Concurrency         |                    |  Thread Pool   |
| Management           |-------------------->|  Management    |
|                     |                    +------------------+
+---------+-----------+
          |
          v
+---------+-----------+
|                     |
|  Logging & Metrics  |
|                     |
+---------+-----------+
          |
          v
+---------+-----------+
|                     |
| Error Handling      |
|                     |
+---------------------+
```

## Algorithmic & Design Decisions

### Concurrency Model

The `pediatric-icu-drug-calculator` employs a thread pool for managing concurrency. This ensures that multiple calculations can be performed simultaneously without overwhelming the system, thereby improving overall performance and responsiveness.

### Data Structures

- **Patient Data Structure**: Stores patient information such as weight, age, and vital signs.
- **Drug Information Structure**: Contains details about each drug, including its generic name, brand name, dosage forms, and standard administration guidelines.
- **Calculation Results Structure**: Holds the calculated dosages and other relevant data for reporting.

### Trade-offs

- The use of a thread pool simplifies concurrency management but introduces some overhead due to context switching. However, this trade-off is deemed acceptable given the critical nature of drug calculation tasks in an ICU setting.
- Choosing static data structures over dynamic ones minimizes memory usage and improves performance, which is crucial in resource-constrained environments like medical devices.

## Installation & Build Instructions

### Prerequisites

Before installing `pediatric-icu-drug-calculator`, ensure you have the following tools installed:

- C compiler (e.g., GCC)
- Make
- Python 3.x for running tests and generating documentation

### Cloning the Repository

```bash
git clone https://github.com/alibaba/pediatric-icu-drug-calculator.git
cd pediatric-icu-drug-calculator
```

### Building the Project

To build the project, run the following command:

```bash
make
```

This will compile and link all necessary C files into an executable.

## CLI Command Recipes

### Running the Application

Execute the application using the following command:

```bash
./pediatric-icu-drug-calculator --patient-weight 10 --drug-name paracetamol
```

### Example Input Parameters

```plaintext
Usage: ./pediatric-icu-drug-calculator [options]

Options:
  --patient-weight, -w <weight>       Weight of the patient in kg (required)
  --drug-name, -d <name>              Name of the drug to calculate dosage for (required)
```

### Additional CLI Commands

To see a list of available commands and options:

```bash
./pediatric-icu-drug-calculator --help
```

## Test Coverage & Benchmark Results

The project includes comprehensive unit tests using Google Test framework. The test coverage is automatically generated and can be viewed with the following command after running the `make` command.

### Generating Test Reports

```bash
make test
```

Test reports will be generated in the `test-reports` directory, providing detailed insights into code coverage.

### Benchmark Results

Benchmarking results are stored in the `benchmarks` directory. To run benchmark tests:

```bash
make bench
```

Results will provide performance metrics for various scenarios and help identify any bottlenecks or areas for optimization.

---

This README provides a comprehensive overview of the `pediatric-icu-drug-calculator` project, from its purpose to installation instructions and test coverage. We welcome contributions and feedback to enhance this tool further.