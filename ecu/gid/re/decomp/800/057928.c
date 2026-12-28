// FUN_ram_00057928 @ ram:00057928  (62 bytes)

int FUN_ram_00057928(void)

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
ram:00057928  add -0xc,sp
ram:0005792a  st.w lp,0x8[sp]
ram:0005792e  st.w r29,0x4[sp]
ram:00057932  movea 0x32,r0,r17
ram:00057936  st.b r17,0x3[sp]
ram:0005793a  movea 0x1388,r0,r29
ram:0005793e  movea 0x80,r0,r6
ram:00057942  movea 0x3,sp,r7
ram:00057946  mov 0x1,r8
ram:00057948  jarl 0x0006aa30,lp
ram:0005794c  cmp r0,r10
ram:0005794e  be 0x00057958
ram:00057950  ld.bu 0x3[sp],r16
ram:00057954  mulhi 0x64,r16,r29
ram:00057958  LAB_ram_00057958: mov r29,r10
ram:0005795a  ld.w 0x4[sp],r29
ram:0005795e  ld.w 0x8[sp],lp
ram:00057962  add 0xc,sp
ram:00057964  jmp [lp]
*/
