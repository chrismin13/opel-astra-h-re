// GUI_PID_GetState @ ram:000b51f0  (42 bytes)

/* Reads it */

bool GUI_PID_GetState(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = DAT_ram_010c1fdc;
  param_1[1] = DAT_ram_010c1fe0;
  uVar1 = DAT_ram_010c1fe4 & 0xff;
  param_1[2] = DAT_ram_010c1fe4;
  return uVar1 != 0;
}


/* ---- disassembly ----
ram:000b51f0  movhi 0x10c,r0,r17
ram:000b51f4  ld.w 0x1fdc[r17],r15
ram:000b51f8  movea 0x1fdc,r17,r17
ram:000b51fc  st.w r15,0x0[r6]
ram:000b5200  ld.w 0x4[r17],r14
ram:000b5204  st.w r14,0x4[r6]
ram:000b5208  ld.w 0x8[r17],r13
ram:000b520c  andi 0xff,r13,r12
ram:000b5210  st.w r13,0x8[r6]
ram:000b5214  setfne r10
ram:000b5218  jmp [lp]
*/
