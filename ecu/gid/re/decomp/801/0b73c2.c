// FUN_ram_000b73c2 @ ram:000b73c2  (32 bytes)

void FUN_ram_000b73c2(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_ram_01045dcc;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  } while (puVar2 != &DAT_ram_01045e24);
  return;
}


/* ---- disassembly ----
ram:000b73c2  mov r6,r15
ram:000b73c4  movhi 0x104,r0,r16
ram:000b73c8  movea 0x5dcc,r16,r16
ram:000b73cc  addi 0x58,r16,r14
ram:000b73d0  LAB_ram_000b73d0: ld.w 0x0[r16],r13
ram:000b73d4  add 0x4,r16
ram:000b73d6  st.w r13,0x0[r15]
ram:000b73da  add 0x4,r15
ram:000b73dc  cmp r16,r14
ram:000b73de  bne 0x000b73d0
ram:000b73e0  jmp [lp]
*/
