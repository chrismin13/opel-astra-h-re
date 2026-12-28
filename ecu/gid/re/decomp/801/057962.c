// FUN_ram_00057962 @ ram:00057962  (62 bytes)

int FUN_ram_00057962(void)

{
  int iVar1;
  int iVar2;
  byte bStack_9;
  
  bStack_9 = 0x32;
  iVar2 = 5000;
  iVar1 = eeprom_read(0x80,&bStack_9,1);
  if (iVar1 != 0) {
    iVar2 = (uint)bStack_9 * 100;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:00057962  add -0xc,sp
ram:00057964  st.w lp,0x8[sp]
ram:00057968  st.w r29,0x4[sp]
ram:0005796c  movea 0x32,r0,r17
ram:00057970  st.b r17,0x3[sp]
ram:00057974  movea 0x1388,r0,r29
ram:00057978  movea 0x80,r0,r6
ram:0005797c  movea 0x3,sp,r7
ram:00057980  mov 0x1,r8
ram:00057982  jarl 0x0006aab0,lp
ram:00057986  cmp r0,r10
ram:00057988  be 0x00057992
ram:0005798a  ld.bu 0x3[sp],r16
ram:0005798e  mulhi 0x64,r16,r29
ram:00057992  LAB_ram_00057992: mov r29,r10
ram:00057994  ld.w 0x4[sp],r29
ram:00057998  ld.w 0x8[sp],lp
ram:0005799c  add 0xc,sp
ram:0005799e  jmp [lp]
*/
