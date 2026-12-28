// FUN_ram_00023374 @ ram:00023374  (58 bytes)

uint FUN_ram_00023374(int param_1)

{
  uint uVar1;
  
  if (param_1 < 7) {
    uVar1 = ((&DAT_ram_0100351c)[param_1] + 500) / 1000 & 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00023374  mov 0x0,r10
ram:00023376  cmp 0x7,r6
ram:00023378  blt 0x0002337e
ram:0002337a  mov 0x0,r10
ram:0002337c  br 0x000233a4
ram:0002337e  LAB_ram_0002337e: mov r6,r15
ram:00023380  shl 0x2,r15
ram:00023382  mov r15,r16
ram:00023384  mov 0x100351c,r13
ram:0002338a  mov r16,r14
ram:0002338c  add r13,r14
ram:0002338e  ld.w 0x0[r14],r17
ram:00023392  addi 0x1f4,r17,r17
ram:00023396  mov r17,r12
ram:00023398  movea 0x3e8,r0,r11
ram:0002339c  divu r11,r12,r0
ram:000233a0  mov r12,r10
ram:000233a2  zxh r10
ram:000233a4  LAB_ram_000233a4: mov r10,r17
ram:000233a6  mov r17,r11
ram:000233a8  zxh r11
ram:000233aa  mov r11,r10
ram:000233ac  jmp [lp]
*/
