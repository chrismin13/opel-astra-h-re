// GUI_DrawLineRel @ ram:000b0668  (68 bytes)

/* Same with clipping loop */

void GUI_DrawLineRel(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    gl_draw_line_rel(param_1,param_2);
    iVar1 = WM_GetNextIVR();
  }
  GL_MoveRel(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b0668  add -0xc,sp
ram:000b066a  st.w lp,0x8[sp]
ram:000b066e  st.w r28,0x4[sp]
ram:000b0672  st.w r29,0x0[sp]
ram:000b0676  mov r6,r29
ram:000b0678  mov r7,r28
ram:000b067a  mov 0x0,r6
ram:000b067c  jarl 0x000b3f30,lp
ram:000b0680  cmp r0,r10
ram:000b0682  be 0x000b0694
ram:000b0684  LAB_ram_000b0684: mov r29,r6
ram:000b0686  mov r28,r7
ram:000b0688  jarl 0x000b064c,lp
ram:000b068c  jarl 0x000b3ed6,lp
ram:000b0690  cmp r0,r10
ram:000b0692  bne 0x000b0684
ram:000b0694  LAB_ram_000b0694: mov r29,r6
ram:000b0696  mov r28,r7
ram:000b0698  jarl 0x000b0208,lp
ram:000b069c  ld.w 0x4[sp],r28
ram:000b06a0  ld.w 0x0[sp],r29
ram:000b06a4  ld.w 0x8[sp],lp
ram:000b06a8  add 0xc,sp
ram:000b06aa  jmp [lp]
*/
