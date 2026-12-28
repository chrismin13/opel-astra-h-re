// FUN_ram_000b6502 @ ram:000b6502  (32 bytes)

void FUN_ram_000b6502(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_ram_010454a0;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  } while (puVar2 != &DAT_ram_010454f8);
  return;
}


/* ---- disassembly ----
ram:000b6502  mov r6,r15
ram:000b6504  movhi 0x104,r0,r16
ram:000b6508  movea 0x54a0,r16,r16
ram:000b650c  addi 0x58,r16,r14
ram:000b6510  LAB_ram_000b6510: ld.w 0x0[r16],r13
ram:000b6514  add 0x4,r16
ram:000b6516  st.w r13,0x0[r15]
ram:000b651a  add 0x4,r15
ram:000b651c  cmp r16,r14
ram:000b651e  bne 0x000b6510
ram:000b6520  jmp [lp]
*/
