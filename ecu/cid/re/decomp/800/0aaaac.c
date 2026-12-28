// fpga_set_colour @ ram:000aaaac  (52 bytes)

/* (index, colour) one entry of the FPGA palette; not called */

void fpga_set_colour(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (param_1 & 0xff) * 2;
  *(ushort *)((iVar1 + 0x200) * 2 + 0x2000000) =
       (ushort)((uint)param_2 >> 0x10) & 0xff | (ushort)param_2 & 0xff00;
  *(ushort *)((iVar1 + 0x201) * 2 + 0x2000000) = (ushort)param_2 & 0xff;
  return;
}


/* ---- disassembly ----
ram:000aaaac  zxb r6
ram:000aaaae  andi 0xff00,r7,r17
ram:000aaab2  movhi 0xff,r0,r14
ram:000aaab6  and r7,r14
ram:000aaab8  shr 0x10,r14
ram:000aaaba  or r17,r14
ram:000aaabc  shl 0x1,r6
ram:000aaabe  addi 0x200,r6,r11
ram:000aaac2  shl 0x1,r11
ram:000aaac4  movhi 0x200,r11,r17
ram:000aaac8  st.h r14,0x0[r17]
ram:000aaacc  andi 0xff,r7,r15
ram:000aaad0  addi 0x201,r6,r14
ram:000aaad4  shl 0x1,r14
ram:000aaad6  movhi 0x200,r14,r12
ram:000aaada  st.h r15,0x0[r12]
ram:000aaade  jmp [lp]
*/
