// CPopupInfoStringPanel_OnPaint @ ram:00058c66  (98 bytes)

/* Pictures and lines of the info box */

undefined4 CPopupInfoStringPanel_OnPaint(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x184);
  if (iVar1 == 0) {
    GUI_ClearRect((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                  (uint)*(ushort *)(param_1 + 0x14) + (int)*(short *)(param_1 + 0x10) + -1,
                  (uint)*(ushort *)(param_1 + 0x16) + (int)*(short *)(param_1 + 0x12) + -1);
  }
  else {
    Page_DrawPictures(param_1,*(undefined4 *)(iVar1 + 0x1c),*(undefined2 *)(iVar1 + 0x20));
    Page_DrawLines(param_1,*(undefined4 *)(*(int *)(param_1 + 0x184) + 0x14),
                   *(undefined2 *)(*(int *)(param_1 + 0x184) + 0x18));
  }
  return 1;
}


/* ---- disassembly ----
ram:00058c66  add -0x8,sp
ram:00058c68  st.w lp,0x4[sp]
ram:00058c6c  st.w r29,0x0[sp]
ram:00058c70  mov r6,r29
ram:00058c72  ld.w 0x184[r29],r10
ram:00058c76  cmp r0,r10
ram:00058c78  be 0x00058c9a
ram:00058c7a  ld.hu 0x20[r10],r8
ram:00058c7e  ld.w 0x1c[r10],r7
ram:00058c82  jarl 0x0004fb72,lp
ram:00058c86  ld.w 0x184[r29],r10
ram:00058c8a  ld.hu 0x18[r10],r8
ram:00058c8e  ld.w 0x14[r10],r7
ram:00058c92  mov r29,r6
ram:00058c94  jarl 0x0004fbf6,lp
ram:00058c98  br 0x00058cba
ram:00058c9a  LAB_ram_00058c9a: ld.hu 0x14[r29],r15
ram:00058c9e  ld.h 0x10[r29],r6
ram:00058ca2  ld.h 0x12[r29],r7
ram:00058ca6  ld.hu 0x16[r29],r12
ram:00058caa  add r6,r15
ram:00058cac  addi -0x1,r15,r8
ram:00058cb0  add r7,r12
ram:00058cb2  addi -0x1,r12,r9
ram:00058cb6  jarl 0x000b2b20,lp
ram:00058cba  LAB_ram_00058cba: ld.w 0x4[sp],lp
ram:00058cbe  ld.w 0x0[sp],r29
ram:00058cc2  mov 0x1,r10
ram:00058cc4  add 0x8,sp
ram:00058cc6  jmp [lp]
*/
