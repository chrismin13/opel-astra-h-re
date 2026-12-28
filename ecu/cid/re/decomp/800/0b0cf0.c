// GUI_FillPolygon @ ram:000b0cf0  (104 bytes)

/* Same with clipping loop */

void GUI_FillPolygon(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_3 = DAT_ram_010d46f4 + param_3;
  param_4 = DAT_ram_010d46f8 + param_4;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    GL_FillPolygon(param_1,param_2,param_3,param_4);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b0cf0  addi -0x14,sp,sp
ram:000b0cf4  st.w lp,0x10[sp]
ram:000b0cf8  st.w r29,0x0[sp]
ram:000b0cfc  movhi 0x10d,r0,r29
ram:000b0d00  st.w r26,0xc[sp]
ram:000b0d04  st.w r27,0x8[sp]
ram:000b0d08  st.w r28,0x4[sp]
ram:000b0d0c  ld.w 0x46f4[r29],r29
ram:000b0d10  mov r7,r26
ram:000b0d12  movhi 0x10d,r0,r28
ram:000b0d16  ld.w 0x46f8[r28],r28
ram:000b0d1a  add r8,r29
ram:000b0d1c  mov r6,r27
ram:000b0d1e  mov 0x0,r6
ram:000b0d20  add r9,r28
ram:000b0d22  jarl 0x000b3f30,lp
ram:000b0d26  cmp r0,r10
ram:000b0d28  be 0x000b0d3e
ram:000b0d2a  LAB_ram_000b0d2a: mov r27,r6
ram:000b0d2c  mov r26,r7
ram:000b0d2e  mov r29,r8
ram:000b0d30  mov r28,r9
ram:000b0d32  jarl 0x000b0b8a,lp
ram:000b0d36  jarl 0x000b3ed6,lp
ram:000b0d3a  cmp r0,r10
ram:000b0d3c  bne 0x000b0d2a
ram:000b0d3e  LAB_ram_000b0d3e: ld.w 0xc[sp],r26
ram:000b0d42  ld.w 0x8[sp],r27
ram:000b0d46  ld.w 0x4[sp],r28
ram:000b0d4a  ld.w 0x0[sp],r29
ram:000b0d4e  ld.w 0x10[sp],lp
ram:000b0d52  addi 0x14,sp,sp
ram:000b0d56  jmp [lp]
*/
