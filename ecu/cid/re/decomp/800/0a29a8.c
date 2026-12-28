// LanguageText_SetLanguage @ ram:000a29a8  (28 bytes)

/* Accepts languages 0-10, 12, 13 (mask 37FF) for the text table */

void LanguageText_SetLanguage(uint *param_1,uint param_2)

{
  if ((1 << (param_2 & 0x1f) & 0x37ffU) != 0) {
    *param_1 = param_2;
  }
  return;
}


/* ---- disassembly ----
ram:000a29a8  mov r7,r17
ram:000a29aa  zxb r17
ram:000a29ac  mov r17,r16
ram:000a29ae  mov 0x1,r14
ram:000a29b0  mov r14,r15
ram:000a29b2  shl r16,r15
ram:000a29b6  andi 0x37ff,r15,r13
ram:000a29ba  cmp r0,r13
ram:000a29bc  be 0x000a29c2
ram:000a29be  st.w r7,0x0[r6]
ram:000a29c2  LAB_ram_000a29c2: jmp [lp]
*/
