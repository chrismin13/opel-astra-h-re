// FUN_ram_000144d2 @ ram:000144d2  (56 bytes)

void FUN_ram_000144d2(uint param_1)

{
  param_1 = param_1 & 0xffff;
  if ((&DAT_ram_000c1310)[param_1] == '\0') {
    FUN_ram_00013e8e(param_1);
  }
  else if ((&DAT_ram_000c1310)[param_1] == '\x01') {
    FUN_ram_0000d718(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000144d2  add -0x4,sp
ram:000144d4  st.w lp,0x0[sp]
ram:000144d8  mov r6,r10
ram:000144da  zxh r10
ram:000144dc  mov 0xc1310,r16
ram:000144e2  mov r10,r17
ram:000144e4  add r16,r17
ram:000144e6  ld.bu 0x0[r17],r11
ram:000144ea  cmp 0x1,r11
ram:000144ec  bc 0x000144fa
ram:000144ee  bne 0x00014502
ram:000144f0  mov r10,r15
ram:000144f2  mov r15,r6
ram:000144f4  jarl 0x0000d718,lp
ram:000144f8  br 0x00014502
ram:000144fa  LAB_ram_000144fa: mov r10,r14
ram:000144fc  mov r14,r6
ram:000144fe  jarl 0x00013e8e,lp
ram:00014502  LAB_ram_00014502: ld.w 0x0[sp],lp
ram:00014506  add 0x4,sp
ram:00014508  jmp [lp]
*/
