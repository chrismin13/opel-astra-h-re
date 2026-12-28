// rtc_ram_sum @ ram:000a65e6  (36 bytes)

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
ram:000a65e6  mov 0x0,r11
ram:000a65e8  mov 0x0,r10
ram:000a65ea  LAB_ram_000a65ea: mov 0x3ffa064,r16
ram:000a65f0  mov r10,r17
ram:000a65f2  add r16,r17
ram:000a65f4  ld.bu 0x0[r17],r15
ram:000a65f8  add r15,r11
ram:000a65fa  add 0x1,r10
ram:000a65fc  zxb r10
ram:000a65fe  mov r10,r14
ram:000a6600  addi -0xe9,r14,r0
ram:000a6604  bnc 0x000a65ea
ram:000a6606  mov r11,r10
ram:000a6608  jmp [lp]
*/
