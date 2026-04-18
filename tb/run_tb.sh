verilator --cc -f filelist.f --exe sim_main_proc.cpp --top-module proc_tb --timing --trace --build -Wno-TIMESCALEMOD
./obj_dir/Vproc_tb