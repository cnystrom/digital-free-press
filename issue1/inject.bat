        echo off
        cls
        echo e cs:0100 b4 19 cd 21 b9 09 00 33 d2 cd 26 > ~~temp.~tp
        echo w >> ~~temp.~tp
        echo q >> ~~temp.~tp
        debug %1 < ~~temp.~tp > nul
        erase ~~temp.~tp > nul
