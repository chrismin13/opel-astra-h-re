// LCD_InitLUT @ ram:000b2374  (50 bytes)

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
ram:000b2374  add -0x8,sp
ram:000b2376  st.w lp,0x4[sp]
ram:000b237a  st.w r29,0x0[sp]
ram:000b237e  mov 0x0,r29
ram:000b2380  LAB_ram_000b2380: andi 0xff,r29,r6
ram:000b2384  jarl 0x000b1e0e,lp
ram:000b2388  andi 0xff,r29,r6
ram:000b238c  mov r10,r7
ram:000b238e  jarl 0x000aaae0,lp
ram:000b2392  add 0x1,r29
ram:000b2394  addi -0x100,r29,r0
ram:000b2398  blt 0x000b2380
ram:000b239a  ld.w 0x0[sp],r29
ram:000b239e  ld.w 0x4[sp],lp
ram:000b23a2  add 0x8,sp
ram:000b23a4  jmp [lp]
*/
