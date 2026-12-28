// FUN_ram_0006725e @ ram:0006725e  (68 bytes)

byte FUN_ram_0006725e(void)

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
ram:0006725e  add -0x8,sp
ram:00067260  st.w lp,0x4[sp]
ram:00067264  mov 0x1,r8
ram:00067266  st.b r8,0x3[sp]
ram:0006726a  movea 0x97,r0,r6
ram:0006726e  movea 0x3,sp,r7
ram:00067272  jarl 0x0006aab0,lp
ram:00067276  cmp r0,r10
ram:00067278  be 0x00067298
ram:0006727a  ld.bu 0x3[sp],r16
ram:0006727e  sar 0x4,r16
ram:00067280  st.b r16,0x3[sp]
ram:00067284  andi 0xff,r16,r14
ram:00067288  cmp 0x8,r14
ram:0006728a  bc 0x00067292
ram:0006728c  mov 0x1,r13
ram:0006728e  st.b r13,0x3[sp]
ram:00067292  LAB_ram_00067292: ld.bu 0x3[sp],r10
ram:00067296  br 0x0006729a
ram:00067298  LAB_ram_00067298: mov 0x1,r10
ram:0006729a  LAB_ram_0006729a: ld.w 0x4[sp],lp
ram:0006729e  add 0x8,sp
ram:000672a0  jmp [lp]
*/
