// IC_GetInjectionRate @ ram:000745e4  (46 bytes)

/* Sum of the last 4 fuel samples x 5 = 10 uL per 10 s; shown as Inj-RC on the test page */

int IC_GetInjectionRate(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    iVar2 = iVar2 + *(int *)(uVar1 * 8 + param_1 + 0xd4);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return iVar2 * 5;
}


/* ---- disassembly ----
ram:000745e4  mov 0x0,r11
ram:000745e6  mov 0x0,r10
ram:000745e8  LAB_ram_000745e8: mov r10,r16
ram:000745ea  shl 0x3,r16
ram:000745ec  mov r16,r17
ram:000745ee  movea 0xd4,r6,r14
ram:000745f2  mov r17,r15
ram:000745f4  add r14,r15
ram:000745f6  ld.w 0x0[r15],r13
ram:000745fa  add r13,r11
ram:000745fc  add 0x1,r10
ram:000745fe  zxb r10
ram:00074600  mov r10,r12
ram:00074602  cmp 0x4,r12
ram:00074604  bc 0x000745e8
ram:00074606  mov r11,r10
ram:00074608  mulu 0x5,r10,r0
ram:0007460c  mov r10,r11
ram:0007460e  mov r11,r10
ram:00074610  jmp [lp]
*/
