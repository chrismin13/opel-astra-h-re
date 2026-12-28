// CWnd_DispatchKey @ ram:00066dc6  (102 bytes)

/* focus window first, then its parents */

void CWnd_DispatchKey(undefined1 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_ram_01080864;
  while ((iVar2 != 0 &&
         (iVar1 = (**(code **)(*(int *)(iVar2 + 0x2c) + 0x8c))
                            (*(short *)(*(int *)(iVar2 + 0x2c) + 0x88) + iVar2,param_1,(int)param_2)
         , iVar1 == 0))) {
    iVar2 = *(int *)(iVar2 + 8);
  }
  return;
}


/* ---- disassembly ----
ram:00066dc6  add -0x10,sp
ram:00066dc8  st.w lp,0xc[sp]
ram:00066dcc  st.w r28,0x4[sp]
ram:00066dd0  mov r6,r28
ram:00066dd2  zxb r28
ram:00066dd4  st.w r27,0x8[sp]
ram:00066dd8  mov r7,r27
ram:00066dda  sxb r27
ram:00066ddc  st.w r29,0x0[sp]
ram:00066de0  movhi 0x108,r0,r29
ram:00066de4  ld.w 0x864[r29],r29
ram:00066de8  br 0x00066e12
ram:00066dea  LAB_ram_00066dea: ld.w 0x2c[r29],r10
ram:00066dee  mov r28,r15
ram:00066df0  mov r15,r7
ram:00066df2  ld.h 0x88[r10],r16
ram:00066df6  ld.w 0x8c[r10],r13
ram:00066dfa  mov 0x66e0a,lp
ram:00066e00  mov r27,r14
ram:00066e02  mov r16,r6
ram:00066e04  add r29,r6
ram:00066e06  mov r14,r8
ram:00066e08  jmp [r13]
ram:00066e0a  cmp r0,r10
ram:00066e0c  bne 0x00066e16
ram:00066e0e  ld.w 0x8[r29],r29
ram:00066e12  LAB_ram_00066e12: cmp r0,r29
ram:00066e14  bne 0x00066dea
ram:00066e16  LAB_ram_00066e16: ld.w 0x8[sp],r27
ram:00066e1a  ld.w 0x4[sp],r28
ram:00066e1e  ld.w 0x0[sp],r29
ram:00066e22  ld.w 0xc[sp],lp
ram:00066e26  addi 0x10,sp,sp
ram:00066e2a  jmp [lp]
*/
