// fpga_set_colour @ ram:000ab95c  (52 bytes)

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
ram:000ab95c  zxb r6
ram:000ab95e  andi 0xff00,r7,r17
ram:000ab962  movhi 0xff,r0,r14
ram:000ab966  and r7,r14
ram:000ab968  shr 0x10,r14
ram:000ab96a  or r17,r14
ram:000ab96c  shl 0x1,r6
ram:000ab96e  addi 0x200,r6,r11
ram:000ab972  shl 0x1,r11
ram:000ab974  movhi 0x200,r11,r17
ram:000ab978  st.h r14,0x0[r17]
ram:000ab97c  andi 0xff,r7,r15
ram:000ab980  addi 0x201,r6,r14
ram:000ab984  shl 0x1,r14
ram:000ab986  movhi 0x200,r14,r12
ram:000ab98a  st.h r15,0x0[r12]
ram:000ab98e  jmp [lp]
*/
