# 🏢 Campus Facility Booking & Billing System

A comprehensive, enterprise-grade management platform and controller engine built in C++. This system models real-world university resource administration, allowing Students and Faculty to dynamically request facility bookings (Labs, Halls, Grounds) while enabling Administrators to oversee active memory registries, review booking overlaps, and automate multi-tier billing invoicing.

---

## 🛠️ Core Engineering & Design Patterns Demonstrated

- **Pure Abstraction Boundaries:** Enforces architectural consistency via a root abstract base interface (`User` class) driving pure virtual function boundaries (`virtual void display() = 0`) to manage polymorphic console presentations across downstream actors.
- **Hierarchical Inheritance Trees:** Extends generic entities smoothly into explicit role models (`User` ➔ `Student` / `Faculty` / `Admin`) to inherit master parameters while housing localized operational metrics (e.g., student IDs, degree programs, administrative override levels).
- **Encapsulated Memory Matrices:** Employs protective data insulation by declaring class metrics fully private, forcing all runtime state mutations or reads to go through strictly validated accessor/mutator (getter/setter) pathways.
- **Composition & Cross-Entity Association:** Implements solid architectural dependencies where master classes (`Booking`, `Invoice`) explicitly compose individual structural objects (`Student`, `Faculty`, `Facility`) to compute derived metrics.
- **Persistent Flat-File Data Streams:** Features flat-file database persistence across 7 transactional file buffers (`Students.txt`, `Faculty.txt`, `Facilities.txt`, `Bookings.txt`, etc.) powered by robust `std::fstream` input/output parsing routines.

---

## 📂 System Architecture Breakdown

The unified codebase organizes hospital infrastructural operations across the following discrete boundaries:

```text
├── User Abstraction Matrix (Polymorphic Layers)
│   ├── User (Abstract Base Class)   # Base entity enforcing structural display interfaces
│   ├── ├── Student                  # Extends User; embeds degree tracks & student-specific file streams
│   │   └── Faculty                  # Extends User; maps departmental variables & faculty lookups
│   └── Admin                        # Extends User; holds administrative override tier permissions
├── Operational Assets & Logistics
│   ├── Facility                     # Standalone catalog mapping type definitions, capacity scopes, & pricing
│   ├── Booking                      # Composite object handling time overlap logic & reservation profiles
│   └── Invoice                      # Financial receipt engine computing totals, penalties, & transaction states
└── Management & Security Middlewares
    ├── CampusController / System    # Master orchestration engine managing pointer tracking arrays
    └── Authentication               # Insulates credentials using specific format & validation constraints
