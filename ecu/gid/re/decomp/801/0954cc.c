// FUN_ram_000954cc @ ram:000954cc  (44 bytes)

undefined4 FUN_ram_000954cc(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  param_2 = param_2 & 0xff;
  uVar1 = 0;
  if ((param_2 < 5) && (param_2 != 0)) {
    uVar1 = *(undefined4 *)(param_2 * 4 + param_1 + 0x20fc);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000954cc  zxb r7
ram:000954ce  mov 0x0,r10
ram:000954d0  mov r7,r17
ram:000954d2  cmp 0x4,r17
ram:000954d4  bh 0x000954f2
ram:000954d6  mov r7,r16
ram:000954d8  cmp r0,r16
ram:000954da  be 0x000954f2
ram:000954dc  movea 0x2100,r6,r14
ram:000954e0  addi -0x4,r14,r15
ram:000954e4  mov r7,r12
ram:000954e6  shl 0x2,r12
ram:000954e8  mov r12,r13
ram:000954ea  mov r13,r11
ram:000954ec  add r15,r11
ram:000954ee  ld.w 0x0[r11],r10
ram:000954f2  LAB_ram_000954f2: mov r10,r11
ram:000954f4  mov r11,r10
ram:000954f6  jmp [lp]
*/
