// FUN_ram_000b6758 @ ram:000b6758  (18 bytes)

void FUN_ram_000b6758(undefined2 param_1,undefined2 param_2)

{
  DAT_ram_01045df2 = param_1;
  DAT_ram_01045df4 = param_2;
  return;
}


/* ---- disassembly ----
ram:000b6758  movhi 0x104,r0,r1
ram:000b675c  st.h r6,0x5df2[r1]
ram:000b6760  movhi 0x104,r0,r1
ram:000b6764  st.h r7,0x5df4[r1]
ram:000b6768  jmp [lp]
*/
