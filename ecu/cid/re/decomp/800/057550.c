// CNaviPictogramBase_RemoveChild @ ram:00057550  (110 bytes)

/* method RemoveChild of the class */

void CNaviPictogramBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_g(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00057550  add -0x10,sp
ram:00057552  st.w lp,0xc[sp]
ram:00057556  st.w r27,0x8[sp]
ram:0005755a  st.w r28,0x4[sp]
ram:0005755e  st.w r29,0x0[sp]
ram:00057562  mov r6,r28
ram:00057564  mov r7,r27
ram:00057566  mov 0x0,r29
ram:00057568  br 0x000575a0
ram:0005756a  LAB_ram_0005756a: mov r29,r10
ram:0005756c  shl 0x2,r10
ram:0005756e  mov r10,r16
ram:00057570  add r28,r16
ram:00057572  ld.w 0x30[r16],r14
ram:00057576  cmp r14,r27
ram:00057578  bne 0x0005759c
ram:0005757a  movea 0x30,r28,r13
ram:0005757e  add r13,r10
ram:00057580  mov r10,r6
ram:00057582  addi 0x4,r10,r7
ram:00057586  sub r29,r12
ram:00057588  addi -0x1,r12,r8
ram:0005758c  shl 0x2,r8
ram:0005758e  jarl 0x0005750c,lp
ram:00057592  ld.hu 0x64[r28],r14
ram:00057596  add -0x1,r14
ram:00057598  st.h r14,0x64[r28]
ram:0005759c  LAB_ram_0005759c: add 0x1,r29
ram:0005759e  sxh r29
ram:000575a0  LAB_ram_000575a0: ld.hu 0x64[r28],r12
ram:000575a4  cmp r12,r29
ram:000575a6  blt 0x0005756a
ram:000575a8  ld.w 0x8[sp],r27
ram:000575ac  ld.w 0x4[sp],r28
ram:000575b0  ld.w 0x0[sp],r29
ram:000575b4  ld.w 0xc[sp],lp
ram:000575b8  addi 0x10,sp,sp
ram:000575bc  jmp [lp]
*/
