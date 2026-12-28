// FUN_ram_000b73a2 @ ram:000b73a2  (32 bytes)

void FUN_ram_000b73a2(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)&DAT_ram_01045dcc;
  puVar2 = param_1 + 0x16;
  do {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (puVar2 != param_1);
  return;
}


/* ---- disassembly ----
ram:000b73a2  movhi 0x104,r0,r15
ram:000b73a6  movea 0x5dcc,r15,r15
ram:000b73aa  mov r6,r16
ram:000b73ac  addi 0x58,r16,r14
ram:000b73b0  LAB_ram_000b73b0: ld.w 0x0[r16],r13
ram:000b73b4  add 0x4,r16
ram:000b73b6  st.w r13,0x0[r15]
ram:000b73ba  add 0x4,r15
ram:000b73bc  cmp r16,r14
ram:000b73be  bne 0x000b73b0
ram:000b73c0  jmp [lp]
*/
