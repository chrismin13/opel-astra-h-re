// GUI_FillCircle @ ram:000b27be  (90 bytes)

/* Clipping loop around it */

void GUI_FillCircle(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  param_2 = DAT_ram_010d5020 + param_2;
  param_1 = DAT_ram_010d501c + param_1;
  iVar1 = WM_InitIVRSearch(0);
  while (iVar1 != 0) {
    GL_FillCircle(param_1,param_2,param_3);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b27be  add -0x10,sp
ram:000b27c0  st.w lp,0xc[sp]
ram:000b27c4  st.w r28,0x4[sp]
ram:000b27c8  movhi 0x10d,r0,r28
ram:000b27cc  st.w r27,0x8[sp]
ram:000b27d0  st.w r29,0x0[sp]
ram:000b27d4  ld.w 0x5020[r28],r28
ram:000b27d8  movhi 0x10d,r0,r29
ram:000b27dc  ld.w 0x501c[r29],r29
ram:000b27e0  add r7,r28
ram:000b27e2  mov r8,r27
ram:000b27e4  add r6,r29
ram:000b27e6  mov 0x0,r6
ram:000b27e8  jarl 0x000b4de0,lp
ram:000b27ec  cmp r0,r10
ram:000b27ee  be 0x000b2802
ram:000b27f0  LAB_ram_000b27f0: mov r29,r6
ram:000b27f2  mov r28,r7
ram:000b27f4  mov r27,r8
ram:000b27f6  jarl 0x000b2678,lp
ram:000b27fa  jarl 0x000b4d86,lp
ram:000b27fe  cmp r0,r10
ram:000b2800  bne 0x000b27f0
ram:000b2802  LAB_ram_000b2802: ld.w 0x8[sp],r27
ram:000b2806  ld.w 0x4[sp],r28
ram:000b280a  ld.w 0x0[sp],r29
ram:000b280e  ld.w 0xc[sp],lp
ram:000b2812  addi 0x10,sp,sp
ram:000b2816  jmp [lp]
*/
