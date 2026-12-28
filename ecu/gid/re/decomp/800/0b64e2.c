// FUN_ram_000b64e2 @ ram:000b64e2  (32 bytes)

void FUN_ram_000b64e2(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_ram_010454a0;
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
ram:000b64e2  movhi 0x104,r0,r15
ram:000b64e6  movea 0x54a0,r15,r15
ram:000b64ea  mov r6,r16
ram:000b64ec  addi 0x58,r16,r14
ram:000b64f0  LAB_ram_000b64f0: ld.w 0x0[r16],r13
ram:000b64f4  add 0x4,r16
ram:000b64f6  st.w r13,0x0[r15]
ram:000b64fa  add 0x4,r15
ram:000b64fc  cmp r16,r14
ram:000b64fe  bne 0x000b64f0
ram:000b6500  jmp [lp]
*/
