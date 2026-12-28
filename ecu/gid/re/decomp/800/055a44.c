// FUN_ram_00055a44 @ ram:00055a44  (72 bytes)

int FUN_ram_00055a44(void)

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
ram:00055a44  add -0x8,sp
ram:00055a46  st.w lp,0x4[sp]
ram:00055a4a  movea 0x32,r0,r17
ram:00055a4e  st.b r17,0x3[sp]
ram:00055a52  movea 0x7f,r0,r6
ram:00055a56  movea 0x3,sp,r7
ram:00055a5a  mov 0x1,r8
ram:00055a5c  jarl 0x0006aa30,lp
ram:00055a60  cmp r0,r10
ram:00055a62  be 0x00055a80
ram:00055a64  ld.bu 0x3[sp],r10
ram:00055a68  mov 0x1,r15
ram:00055a6a  cmp r0,r10
ram:00055a6c  be 0x00055a72
ram:00055a6e  mov r10,r15
ram:00055a70  zxb r15
ram:00055a72  LAB_ram_00055a72: st.b r15,0x3[sp]
ram:00055a76  andi 0xff,r15,r10
ram:00055a7a  mulhi 0x64,r10,r10
ram:00055a7e  br 0x00055a84
ram:00055a80  LAB_ram_00055a80: movea 0x1388,r0,r10
ram:00055a84  LAB_ram_00055a84: ld.w 0x4[sp],lp
ram:00055a88  add 0x8,sp
ram:00055a8a  jmp [lp]
*/
