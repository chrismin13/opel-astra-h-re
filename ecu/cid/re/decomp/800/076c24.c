// CAbsConsumption_In100uL @ ram:00076c24  (42 bytes)

/* Total in 0.1 ml */

uint CAbsConsumption_In100uL(int param_1)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(param_1 + 0xb0) / 10;
  for (cVar2 = *(char *)(param_1 + 0xac); cVar2 != '\0'; cVar2 = cVar2 + -1) {
    uVar1 = uVar1 + 0x19999999;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00076c24  ld.w 0xb0[r6],r17
ram:00076c28  mov r17,r10
ram:00076c2a  mov 0xa,r16
ram:00076c2c  divu r16,r10,r0
ram:00076c30  ld.bu 0xac[r6],r11
ram:00076c34  br 0x00076c42
ram:00076c36  LAB_ram_00076c36: mov 0x19999999,r15
ram:00076c3c  add r15,r10
ram:00076c3e  add -0x1,r11
ram:00076c40  zxb r11
ram:00076c42  LAB_ram_00076c42: mov r11,r14
ram:00076c44  cmp r0,r14
ram:00076c46  bh 0x00076c36
ram:00076c48  mov r10,r11
ram:00076c4a  mov r11,r10
ram:00076c4c  jmp [lp]
*/
