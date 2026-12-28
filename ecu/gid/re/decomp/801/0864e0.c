// FUN_ram_000864e0 @ ram:000864e0  (84 bytes)

undefined4 FUN_ram_000864e0(void)

{
  undefined4 uVar1;
  char cStack_a;
  byte bStack_9;
  
  uVar1 = 0;
  FUN_ram_00029e92(&bStack_9,&cStack_a);
  if (((((bStack_9 & 4) == 0) && ((bStack_9 & 2) == 0)) && ((bStack_9 & 0x10) == 0)) &&
     (cStack_a == '\x01')) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000864e0  add -0xc,sp
ram:000864e2  st.w lp,0x8[sp]
ram:000864e6  st.w r29,0x4[sp]
ram:000864ea  mov 0x0,r29
ram:000864ec  movea 0x3,sp,r6
ram:000864f0  movea 0x2,sp,r7
ram:000864f4  jarl 0x00029e92,lp
ram:000864f8  movea 0x1,sp,r19
ram:000864fc  tst1 0x2,0x2[r19]
ram:00086500  bne 0x00086520
ram:00086502  movea 0x1,sp,r19
ram:00086506  tst1 0x1,0x2[r19]
ram:0008650a  bne 0x00086520
ram:0008650c  movea 0x1,sp,r19
ram:00086510  tst1 0x4,0x2[r19]
ram:00086514  bne 0x00086520
ram:00086516  ld.bu 0x2[sp],r17
ram:0008651a  cmp 0x1,r17
ram:0008651c  bne 0x00086520
ram:0008651e  mov 0x1,r29
ram:00086520  LAB_ram_00086520: mov r29,r16
ram:00086522  mov r16,r11
ram:00086524  zxb r11
ram:00086526  mov r11,r10
ram:00086528  ld.w 0x8[sp],lp
ram:0008652c  ld.w 0x4[sp],r29
ram:00086530  add 0xc,sp
ram:00086532  jmp [lp]
*/
