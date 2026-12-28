// LCD_InitLUT @ ram:000b3224  (50 bytes)

/* Loads all 256 colours into the FPGA */

void LCD_InitLUT(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = LCD_Index2Color(uVar2 & 0xff);
    LCD_L0_SetLUTEntry(uVar2 & 0xff,uVar1);
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x100);
  return;
}


/* ---- disassembly ----
ram:000b3224  add -0x8,sp
ram:000b3226  st.w lp,0x4[sp]
ram:000b322a  st.w r29,0x0[sp]
ram:000b322e  mov 0x0,r29
ram:000b3230  LAB_ram_000b3230: andi 0xff,r29,r6
ram:000b3234  jarl 0x000b2cbe,lp
ram:000b3238  andi 0xff,r29,r6
ram:000b323c  mov r10,r7
ram:000b323e  jarl 0x000ab990,lp
ram:000b3242  add 0x1,r29
ram:000b3244  addi -0x100,r29,r0
ram:000b3248  blt 0x000b3230
ram:000b324a  ld.w 0x0[sp],r29
ram:000b324e  ld.w 0x4[sp],lp
ram:000b3252  add 0x8,sp
ram:000b3254  jmp [lp]
*/
