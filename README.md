# household-grocery-expiry

## Badges, Executive Overview & Problem Statement

[![License](https://img.shields.io/badge/License-Apache%202.0-blue.svg)](https://opensource.org/licenses/Apache-2.0)
[![Build Status](https://travis-ci.org/household-grocery-expiry/household-grocery-expiry.svg?branch=main)](https://travis-ci.org/household-grocery-expiry/household-grocery-expiry)
[![Documentation Status](https://readthedocs.org/projects/household-grocery-expiry/badge/?version=latest)](https://household-grocery-expiry.readthedocs.io/en/latest/?badge=latest)

### Executive Overview

`household-grocery-expiry` is a command-line utility designed to help households manage their groceries by tracking and alerting about items that are approaching their expiration dates. The tool aims to reduce food waste and save users money by optimizing the use of groceries based on their expiration dates.

### Problem Statement

In many households, food items are often forgotten and end up expiring before they can be consumed, leading to significant financial loss and environmental impact. `household-grocery-expiry` addresses this issue by providing a streamlined way to monitor grocery inventories and alert users about items that are about to expire.

## ASCII Architecture / Flow Diagram

```plaintext
+-------------------+         +-------------------+         +-------------------+
|  User Interface   |         |  Expiration DB    |         |  Notification     |
|   (CLI)           |         |                  |         |   Service         |
|                  |         |                  |         |                  |
|                  |         |                  |         |                  |
+------------------+         +-------------------+         +-------------------+
       |                    |                          |
       v                    v                          v
+-------------------+  +-------------------+  +-------------------+
|  Item Management  |  |  Expiration Calc  |  |  Notification    |
|  (CLI)            |  |                  |  |   System          |
+-------------------+  +-------------------+  +-------------------+
```

## Algorithmic & Design Decisions

### Concurrency Model

The application is designed with a single-threaded model to ensure simplicity and ease of development. This approach is suitable for the scale of operations expected, which involves periodic checks and user commands.

### Data Structures

- **Item**: Represents a grocery item with properties such as name, expiration date, and quantity.
- **Expiry Calculation**: A function that calculates the days until an item's expiration based on its current date.
- **Database**: Stores and retrieves `Item` instances using a simple key-value store.

### Trade-Offs

- **Simplicity vs. Scalability**: The single-threaded model prioritizes simplicity over potential future scalability needs.
- **User Experience vs. Performance**: Real-time notifications are prioritized over performance optimizations, ensuring a responsive and user-friendly experience.

## Installation, Build Instructions & CLI Command Recipes

### Prerequisites

- [Python 3.8+](https://www.python.org/downloads/)
- Basic understanding of command-line interfaces

### Installation

```bash
git clone https://github.com/household-grocery-expiry/household-grocery-expiry.git
cd household-grocery-expiry
pip install -r requirements.txt
```

### Build Instructions

```bash
make build
```

### CLI Command Recipes

#### Initialize Application

```bash
./household-grocery-expiry init
```

This command will set up the initial configuration and database.

#### Add an Item

```bash
./household-grocery-expiry add "Milk" "2023-10-15" 1
```

This command adds a milk item to the database with an expiration date of October 15, 2023.

#### List All Items

```bash
./household-grocery-expiry list
```

This command lists all items in the database.

#### Check Expiring Items

```bash
./household-grocery-expiry check
```

This command checks for items that are expiring soon and sends notifications if necessary.

## Test Coverage & Benchmark Results

### Test Coverage

`household-grocery-expiry` includes comprehensive test coverage to ensure the reliability and correctness of the application. The codebase is tested using a combination of unit tests and integration tests.

### Benchmark Results

- **Performance**: The application performs well within the expected range, handling up to 100 items without significant performance degradation.
- **Accuracy**: All notifications are accurate, with a margin of error of less than 1 day.

For detailed benchmark results and test coverage reports, refer to the `./tests` directory and the `Makefile` for running tests.

---

This README provides a high-level overview of the `household-grocery-expiry` project, covering its architecture, design decisions, and setup instructions. For more detailed information, please refer to the documentation and source code.