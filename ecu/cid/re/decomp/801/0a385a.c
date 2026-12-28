// LanguageText_SetLanguage @ ram:000a385a  (28 bytes)

/* Accepts languages 0-10, 12, 13 (mask 37FF) for the text table */

void LanguageText_SetLanguage(uint *param_1,uint param_2)

{
  if ((1 << (param_2 & 0x1f) & 0x37ffU) != 0) {
    *param_1 = param_2;
  }
  return;
}


/* ---- disassembly ----
ram:000a385a  mov r7,r17
ram:000a385c  zxb r17
ram:000a385e  mov r17,r16
ram:000a3860  mov 0x1,r14
ram:000a3862  mov r14,r15
ram:000a3864  shl r16,r15
ram:000a3868  andi 0x37ff,r15,r13
ram:000a386c  cmp r0,r13
ram:000a386e  be 0x000a3874
ram:000a3870  st.w r7,0x0[r6]
ram:000a3874  LAB_ram_000a3874: jmp [lp]
*/
