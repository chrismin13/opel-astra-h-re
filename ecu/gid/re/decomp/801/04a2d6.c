// FUN_ram_0004a2d6 @ ram:0004a2d6  (42 bytes)

uint FUN_ram_0004a2d6(int param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (*(short *)(uVar2 * 2 + param_1) == 0) {
      return uVar2;
    }
    iVar1 = uVar2 * 2;
    uVar2 = uVar2 + 1 & 0xffff;
  } while (*(short *)(iVar1 + param_1) != param_2);
  return uVar2;
}


/* ---- disassembly ----
ram:0004a2d6  zxh r7
ram:0004a2d8  mov 0x0,r16
ram:0004a2da  LAB_ram_0004a2da: mov r16,r17
ram:0004a2dc  shl 0x1,r17
ram:0004a2de  add r6,r17
ram:0004a2e0  ld.hu 0x0[r17],r14
ram:0004a2e4  cmp r0,r14
ram:0004a2e6  be 0x0004a2fa
ram:0004a2e8  mov r16,r13
ram:0004a2ea  shl 0x1,r13
ram:0004a2ec  add r6,r13
ram:0004a2ee  ld.hu 0x0[r13],r10
ram:0004a2f2  add 0x1,r16
ram:0004a2f4  zxh r16
ram:0004a2f6  cmp r7,r10
ram:0004a2f8  bne 0x0004a2da
ram:0004a2fa  LAB_ram_0004a2fa: mov r16,r10
ram:0004a2fc  zxh r10
ram:0004a2fe  jmp [lp]
*/
