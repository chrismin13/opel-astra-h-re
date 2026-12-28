// FUN_ram_00058e1e @ ram:00058e1e  (56 bytes)

bool FUN_ram_00058e1e(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x82,&bStack_9,1);
  return iVar1 == 2 && (bStack_9 & 1) == 0;
}


/* ---- disassembly ----
ram:00058e1e  add -0xc,sp
ram:00058e20  st.w lp,0x8[sp]
ram:00058e24  st.w r29,0x4[sp]
ram:00058e28  mov 0x0,r29
ram:00058e2a  movea 0x82,r0,r6
ram:00058e2e  movea 0x3,sp,r7
ram:00058e32  mov 0x1,r8
ram:00058e34  jarl 0x0006aab0,lp
ram:00058e38  cmp 0x2,r10
ram:00058e3a  bne 0x00058e46
ram:00058e3c  ld.b 0x3[sp],r17
ram:00058e40  shr 0x1,r17
ram:00058e42  setfnc r29
ram:00058e46  LAB_ram_00058e46: andi 0xff,r29,r10
ram:00058e4a  ld.w 0x4[sp],r29
ram:00058e4e  ld.w 0x8[sp],lp
ram:00058e52  add 0xc,sp
ram:00058e54  jmp [lp]
*/
