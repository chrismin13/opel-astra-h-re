// FUN_ram_00058de4 @ ram:00058de4  (56 bytes)

bool FUN_ram_00058de4(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x82,&bStack_9,1);
  return iVar1 == 2 && (bStack_9 & 1) == 0;
}


/* ---- disassembly ----
ram:00058de4  add -0xc,sp
ram:00058de6  st.w lp,0x8[sp]
ram:00058dea  st.w r29,0x4[sp]
ram:00058dee  mov 0x0,r29
ram:00058df0  movea 0x82,r0,r6
ram:00058df4  movea 0x3,sp,r7
ram:00058df8  mov 0x1,r8
ram:00058dfa  jarl 0x0006aa30,lp
ram:00058dfe  cmp 0x2,r10
ram:00058e00  bne 0x00058e0c
ram:00058e02  ld.b 0x3[sp],r17
ram:00058e06  shr 0x1,r17
ram:00058e08  setfnc r29
ram:00058e0c  LAB_ram_00058e0c: andi 0xff,r29,r10
ram:00058e10  ld.w 0x4[sp],r29
ram:00058e14  ld.w 0x8[sp],lp
ram:00058e18  add 0xc,sp
ram:00058e1a  jmp [lp]
*/
