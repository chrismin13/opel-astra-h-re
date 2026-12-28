// FUN_ram_00055a7e @ ram:00055a7e  (72 bytes)

int FUN_ram_00055a7e(void)

{
  int iVar1;
  uint uVar2;
  byte bStack_5;
  
  bStack_5 = 0x32;
  iVar1 = eeprom_read(0x7f,&bStack_5,1);
  if (iVar1 == 0) {
    iVar1 = 5000;
  }
  else {
    uVar2 = 1;
    if (bStack_5 != 0) {
      uVar2 = (uint)bStack_5;
    }
    iVar1 = uVar2 * 100;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00055a7e  add -0x8,sp
ram:00055a80  st.w lp,0x4[sp]
ram:00055a84  movea 0x32,r0,r17
ram:00055a88  st.b r17,0x3[sp]
ram:00055a8c  movea 0x7f,r0,r6
ram:00055a90  movea 0x3,sp,r7
ram:00055a94  mov 0x1,r8
ram:00055a96  jarl 0x0006aab0,lp
ram:00055a9a  cmp r0,r10
ram:00055a9c  be 0x00055aba
ram:00055a9e  ld.bu 0x3[sp],r10
ram:00055aa2  mov 0x1,r15
ram:00055aa4  cmp r0,r10
ram:00055aa6  be 0x00055aac
ram:00055aa8  mov r10,r15
ram:00055aaa  zxb r15
ram:00055aac  LAB_ram_00055aac: st.b r15,0x3[sp]
ram:00055ab0  andi 0xff,r15,r10
ram:00055ab4  mulhi 0x64,r10,r10
ram:00055ab8  br 0x00055abe
ram:00055aba  LAB_ram_00055aba: movea 0x1388,r0,r10
ram:00055abe  LAB_ram_00055abe: ld.w 0x4[sp],lp
ram:00055ac2  add 0x8,sp
ram:00055ac4  jmp [lp]
*/
