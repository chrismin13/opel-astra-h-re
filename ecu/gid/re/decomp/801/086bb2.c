// FUN_ram_00086bb2 @ ram:00086bb2  (106 bytes)

void FUN_ram_00086bb2(int param_1,short param_2)

{
  (&DAT_ram_010350fb)[param_2 * 0xc] = *(undefined1 *)(param_1 + 3);
  (&DAT_ram_010350fa)[param_2 * 0xc] = *(undefined1 *)(param_1 + 2);
  *(undefined4 *)(&DAT_ram_010350fc + param_2 * 0xc) = *(undefined4 *)(param_1 + 4);
  (&DAT_ram_01035100)[param_2 * 0xc] = *(undefined1 *)(param_1 + 8);
  return;
}


/* ---- disassembly ----
ram:00086bb2  mov r7,r17
ram:00086bb4  sxh r17
ram:00086bb6  mulhi 0xc,r17,r16
ram:00086bba  mov 0x10350f8,r14
ram:00086bc0  mov r16,r15
ram:00086bc2  add r14,r15
ram:00086bc4  ld.bu 0x3[r6],r13
ram:00086bc8  st.b r13,0x3[r15]
ram:00086bcc  mov r7,r12
ram:00086bce  sxh r12
ram:00086bd0  mulhi 0xc,r12,r11
ram:00086bd4  mov 0x10350f8,r17
ram:00086bda  mov r11,r10
ram:00086bdc  add r17,r10
ram:00086bde  ld.bu 0x2[r6],r16
ram:00086be2  st.b r16,0x2[r10]
ram:00086be6  mov r7,r15
ram:00086be8  sxh r15
ram:00086bea  mulhi 0xc,r15,r14
ram:00086bee  mov 0x10350f8,r12
ram:00086bf4  mov r14,r13
ram:00086bf6  add r12,r13
ram:00086bf8  ld.w 0x4[r6],r11
ram:00086bfc  st.w r11,0x4[r13]
ram:00086c00  mov r7,r10
ram:00086c02  sxh r10
ram:00086c04  mulhi 0xc,r10,r17
ram:00086c08  mov 0x10350f8,r15
ram:00086c0e  mov r17,r16
ram:00086c10  add r15,r16
ram:00086c12  ld.bu 0x8[r6],r14
ram:00086c16  st.b r14,0x8[r16]
ram:00086c1a  jmp [lp]
*/
