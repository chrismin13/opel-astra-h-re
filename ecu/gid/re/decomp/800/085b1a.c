// FUN_ram_00085b1a @ ram:00085b1a  (84 bytes)

undefined4 FUN_ram_00085b1a(void)

{
  undefined4 uVar1;
  char cStack_a;
  byte bStack_9;
  
  uVar1 = 0;
  FUN_ram_00029e5a(&bStack_9,&cStack_a);
  if (((((bStack_9 & 4) == 0) && ((bStack_9 & 2) == 0)) && ((bStack_9 & 0x10) == 0)) &&
     (cStack_a == '\x01')) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085b1a  add -0xc,sp
ram:00085b1c  st.w lp,0x8[sp]
ram:00085b20  st.w r29,0x4[sp]
ram:00085b24  mov 0x0,r29
ram:00085b26  movea 0x3,sp,r6
ram:00085b2a  movea 0x2,sp,r7
ram:00085b2e  jarl 0x00029e5a,lp
ram:00085b32  movea 0x1,sp,r19
ram:00085b36  tst1 0x2,0x2[r19]
ram:00085b3a  bne 0x00085b5a
ram:00085b3c  movea 0x1,sp,r19
ram:00085b40  tst1 0x1,0x2[r19]
ram:00085b44  bne 0x00085b5a
ram:00085b46  movea 0x1,sp,r19
ram:00085b4a  tst1 0x4,0x2[r19]
ram:00085b4e  bne 0x00085b5a
ram:00085b50  ld.bu 0x2[sp],r17
ram:00085b54  cmp 0x1,r17
ram:00085b56  bne 0x00085b5a
ram:00085b58  mov 0x1,r29
ram:00085b5a  LAB_ram_00085b5a: mov r29,r16
ram:00085b5c  mov r16,r11
ram:00085b5e  zxb r11
ram:00085b60  mov r11,r10
ram:00085b62  ld.w 0x8[sp],lp
ram:00085b66  ld.w 0x4[sp],r29
ram:00085b6a  add 0xc,sp
ram:00085b6c  jmp [lp]
*/
