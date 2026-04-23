# 16-bit RISC-V Processor (SystemVerilog)

A custom 16-bit RISC-V–inspired processor designed and implemented in SystemVerilog, with a focus on clean microarchitecture, and synthesizability.

## Overview

This project implements a compact RISC-style CPU with a full instruction pipeline, hazard handling. The goal was to build a processor that is not just functional, but structurally sound and testable like a real design. Furthermore I am currently using this processor project as a DUT to practice formal verification and UVM.

## Key Features

* 16-bit datapath and instruction format (custom RISC-V subset)
* Pipelined architecture (IF / ID / EX / MEM / WB)
* Data hazard handling (forwarding + stall logic)
* Register file with dual-read, single-write ports
* ALU supporting arithmetic, logical, and branch operations
* Instruction and data memory interfaces
* Synthesizable RTL (tested with open-source tools)

## Verification

* UVM testbench in the works.

## Tools & Flow

* SystemVerilog (RTL + verification)
* Simulated with Verilator / VCS
* STA and Tested on Zybo-Z710

## Repository Structure

```
rtl/        -> Processor RTL
tb/         -> Testbench and sequences
```

## Highlights

* Designed full pipeline control logic from scratch (stall + forwarding)
* Debugged real timing and initialization issues in simulation
* Balanced clarity and modularity for scalability

## Future Work

* Add UVM Testbench for both constrained-random verification and directed tests.
* Create report detailing formal verification methodology.
* Replace the forwarding table with a more timing-friendly design.

---


