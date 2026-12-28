// FUN_ram_00010afc @ ram:00010afc  (64 bytes)

void FUN_ram_00010afc(int param_1)

{
  if (((&DAT_ram_0104598e)[param_1] & 1) != 0) {
    (&DAT_ram_0104598e)[param_1] = (&DAT_ram_0104598e)[param_1] & 0xfe | 2;
  }
  return;
}


/* ---- disassembly ----
ram:00010afc  mov 0x104598e,r16
ram:00010b02  mov r6,r17
ram:00010b04  add r16,r17
ram:00010b06  ld.bu 0x0[r17],r14
ram:00010b0a  andi 0x1,r14,r15
ram:00010b0e  cmp r0,r15
ram:00010b10  be 0x00010b3a
ram:00010b12  mov 0x104598e,r12
ram:00010b18  mov r6,r13
ram:00010b1a  add r12,r13
ram:00010b1c  mov 0x104598e,r10
ram:00010b22  mov r6,r11
ram:00010b24  add r10,r11
ram:00010b26  ld.bu 0x0[r11],r17
ram:00010b2a  andi 0xfe,r17,r16
ram:00010b2e  ori 0x2,r16,r15
ram:00010b32  mov r15,r14
ram:00010b34  zxb r14
ram:00010b36  st.b r14,0x0[r13]
ram:00010b3a  LAB_ram_00010b3a: jmp [lp]
*/
