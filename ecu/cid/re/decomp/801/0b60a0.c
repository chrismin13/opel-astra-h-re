// GUI_PID_GetState @ ram:000b60a0  (42 bytes)

/* Reads it */

bool GUI_PID_GetState(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = DAT_ram_010c2904;
  param_1[1] = DAT_ram_010c2908;
  uVar1 = DAT_ram_010c290c & 0xff;
  param_1[2] = DAT_ram_010c290c;
  return uVar1 != 0;
}


/* ---- disassembly ----
ram:000b60a0  movhi 0x10c,r0,r17
ram:000b60a4  ld.w 0x2904[r17],r15
ram:000b60a8  movea 0x2904,r17,r17
ram:000b60ac  st.w r15,0x0[r6]
ram:000b60b0  ld.w 0x4[r17],r14
ram:000b60b4  st.w r14,0x4[r6]
ram:000b60b8  ld.w 0x8[r17],r13
ram:000b60bc  andi 0xff,r13,r12
ram:000b60c0  st.w r13,0x8[r6]
ram:000b60c4  setfne r10
ram:000b60c8  jmp [lp]
*/
