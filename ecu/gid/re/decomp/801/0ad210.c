// FUN_ram_000ad210 @ ram:000ad210  (80 bytes)

void FUN_ram_000ad210(undefined4 param_1,undefined4 param_2)

{
  __disable_irq();
  *(BADSPACEBASE **)param_2 = register0x0000000c;
  __enable_irq();
  return;
}


/* ---- disassembly ----
ram:000ad210  di
ram:000ad214  st.w sp,0x0[r7]
ram:000ad218  st.w r22,-0x4[sp]
ram:000ad21c  st.w r23,-0x8[sp]
ram:000ad220  st.w r24,-0xc[sp]
ram:000ad224  st.w r25,-0x10[sp]
ram:000ad228  st.w r26,-0x14[sp]
ram:000ad22c  st.w r27,-0x18[sp]
ram:000ad230  st.w r28,-0x1c[sp]
ram:000ad234  st.w r29,-0x20[sp]
ram:000ad238  mov r6,sp
ram:000ad23a  ld.w -0x4[sp],r22
ram:000ad23e  ld.w -0x8[sp],r23
ram:000ad242  ld.w -0xc[sp],r24
ram:000ad246  ld.w -0x10[sp],r25
ram:000ad24a  ld.w -0x14[sp],r26
ram:000ad24e  ld.w -0x18[sp],r27
ram:000ad252  ld.w -0x1c[sp],r28
ram:000ad256  ld.w -0x20[sp],r29
ram:000ad25a  ei
ram:000ad25e  jmp [lp]
*/
