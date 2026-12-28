// FUN_ram_00067224 @ ram:00067224  (68 bytes)

byte FUN_ram_00067224(void)

{
  int iVar1;
  uint uVar2;
  byte bStack_5;
  
  bStack_5 = 1;
  iVar1 = eeprom_read(0x97,&bStack_5);
  if (iVar1 == 0) {
    bStack_5 = 1;
  }
  else {
    uVar2 = (uint)bStack_5;
    bStack_5 = (byte)((int)uVar2 >> 4);
    if (7 < (uint)((int)uVar2 >> 4)) {
      bStack_5 = 1;
    }
  }
  return bStack_5;
}


/* ---- disassembly ----
ram:00067224  add -0x8,sp
ram:00067226  st.w lp,0x4[sp]
ram:0006722a  mov 0x1,r8
ram:0006722c  st.b r8,0x3[sp]
ram:00067230  movea 0x97,r0,r6
ram:00067234  movea 0x3,sp,r7
ram:00067238  jarl 0x0006aa30,lp
ram:0006723c  cmp r0,r10
ram:0006723e  be 0x0006725e
ram:00067240  ld.bu 0x3[sp],r16
ram:00067244  sar 0x4,r16
ram:00067246  st.b r16,0x3[sp]
ram:0006724a  andi 0xff,r16,r14
ram:0006724e  cmp 0x8,r14
ram:00067250  bc 0x00067258
ram:00067252  mov 0x1,r13
ram:00067254  st.b r13,0x3[sp]
ram:00067258  LAB_ram_00067258: ld.bu 0x3[sp],r10
ram:0006725c  br 0x00067260
ram:0006725e  LAB_ram_0006725e: mov 0x1,r10
ram:00067260  LAB_ram_00067260: ld.w 0x4[sp],lp
ram:00067264  add 0x8,sp
ram:00067266  jmp [lp]
*/
