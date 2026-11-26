         echo off
         cls
         rename %2 ~~temp2.~tp > nul
         copy %1+~~temp2.~tp %2 /b > nul
         erase ~~temp2.~tp > nul
