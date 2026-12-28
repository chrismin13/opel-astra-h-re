// GUI_DrawPolygon @ ram:000b0740  (104 bytes)

/* Same with clipping loop */

void GUI_DrawPolygon(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_3 = DAT_ram_010d46f4 + param_3;
  param_4 = DAT_ram_010d46f8 + param_4;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    GL_DrawPolygon(param_1,param_2,param_3,param_4);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b0740  addi -0x14,sp,sp
ram:000b0744  st.w lp,0x10[sp]
ram:000b0748  st.w r29,0x0[sp]
ram:000b074c  movhi 0x10d,r0,r29
ram:000b0750  st.w r26,0xc[sp]
ram:000b0754  st.w r27,0x8[sp]
ram:000b0758  st.w r28,0x4[sp]
ram:000b075c  ld.w 0x46f4[r29],r29
ram:000b0760  mov r7,r26
ram:000b0762  movhi 0x10d,r0,r28
ram:000b0766  ld.w 0x46f8[r28],r28
ram:000b076a  add r8,r29
ram:000b076c  mov r6,r27
ram:000b076e  mov 0x0,r6
ram:000b0770  add r9,r28
ram:000b0772  jarl 0x000b3f30,lp
ram:000b0776  cmp r0,r10
ram:000b0778  be 0x000b078e
ram:000b077a  LAB_ram_000b077a: mov r27,r6
ram:000b077c  mov r26,r7
ram:000b077e  mov r29,r8
ram:000b0780  mov r28,r9
ram:000b0782  jarl 0x000b06ac,lp
ram:000b0786  jarl 0x000b3ed6,lp
ram:000b078a  cmp r0,r10
ram:000b078c  bne 0x000b077a
ram:000b078e  LAB_ram_000b078e: ld.w 0xc[sp],r26
ram:000b0792  ld.w 0x8[sp],r27
ram:000b0796  ld.w 0x4[sp],r28
ram:000b079a  ld.w 0x0[sp],r29
ram:000b079e  ld.w 0x10[sp],lp
ram:000b07a2  addi 0x14,sp,sp
ram:000b07a6  jmp [lp]
*/
