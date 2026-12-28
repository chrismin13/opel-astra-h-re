// LCD_L0_SetLUTEntry @ ram:000aaae0  (52 bytes)

/* (index, colour) one entry of the FPGA palette */

void LCD_L0_SetLUTEntry(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (param_1 & 0xff) * 2;
  *(ushort *)((iVar1 + 0x200) * 2 + 0x2000000) =
       (ushort)((uint)param_2 >> 0x10) & 0xff | (ushort)param_2 & 0xff00;
  *(ushort *)((iVar1 + 0x201) * 2 + 0x2000000) = (ushort)param_2 & 0xff;
  return;
}


/* ---- disassembly ----
ram:000aaae0  zxb r6
ram:000aaae2  andi 0xff00,r7,r17
ram:000aaae6  movhi 0xff,r0,r14
ram:000aaaea  and r7,r14
ram:000aaaec  shr 0x10,r14
ram:000aaaee  or r17,r14
ram:000aaaf0  shl 0x1,r6
ram:000aaaf2  addi 0x200,r6,r11
ram:000aaaf6  shl 0x1,r11
ram:000aaaf8  movhi 0x200,r11,r17
ram:000aaafc  st.h r14,0x0[r17]
ram:000aab00  andi 0xff,r7,r15
ram:000aab04  addi 0x201,r6,r14
ram:000aab08  shl 0x1,r14
ram:000aab0a  movhi 0x200,r14,r12
ram:000aab0e  st.h r15,0x0[r12]
ram:000aab12  jmp [lp]
*/
