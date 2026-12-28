// rtc_ram_sum @ ram:000a7498  (36 bytes)

/* Sum of the copy */

int rtc_ram_sum(void)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    iVar2 = iVar2 + (uint)(byte)(&rtc_ram_copy)[uVar1];
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0xe9);
  return iVar2;
}


/* ---- disassembly ----
ram:000a7498  mov 0x0,r11
ram:000a749a  mov 0x0,r10
ram:000a749c  LAB_ram_000a749c: mov 0x3ffa064,r16
ram:000a74a2  mov r10,r17
ram:000a74a4  add r16,r17
ram:000a74a6  ld.bu 0x0[r17],r15
ram:000a74aa  add r15,r11
ram:000a74ac  add 0x1,r10
ram:000a74ae  zxb r10
ram:000a74b0  mov r10,r14
ram:000a74b2  addi -0xe9,r14,r0
ram:000a74b6  bnc 0x000a749c
ram:000a74b8  mov r11,r10
ram:000a74ba  jmp [lp]
*/
