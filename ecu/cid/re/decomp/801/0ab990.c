// LCD_L0_SetLUTEntry @ ram:000ab990  (52 bytes)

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
ram:000ab990  zxb r6
ram:000ab992  andi 0xff00,r7,r17
ram:000ab996  movhi 0xff,r0,r14
ram:000ab99a  and r7,r14
ram:000ab99c  shr 0x10,r14
ram:000ab99e  or r17,r14
ram:000ab9a0  shl 0x1,r6
ram:000ab9a2  addi 0x200,r6,r11
ram:000ab9a6  shl 0x1,r11
ram:000ab9a8  movhi 0x200,r11,r17
ram:000ab9ac  st.h r14,0x0[r17]
ram:000ab9b0  andi 0xff,r7,r15
ram:000ab9b4  addi 0x201,r6,r14
ram:000ab9b8  shl 0x1,r14
ram:000ab9ba  movhi 0x200,r14,r12
ram:000ab9be  st.h r15,0x0[r12]
ram:000ab9c2  jmp [lp]
*/
