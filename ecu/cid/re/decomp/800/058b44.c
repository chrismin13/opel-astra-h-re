// CPopupInfoStringPanel_OnPaint @ ram:00058b44  (98 bytes)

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
ram:00058b44  add -0x8,sp
ram:00058b46  st.w lp,0x4[sp]
ram:00058b4a  st.w r29,0x0[sp]
ram:00058b4e  mov r6,r29
ram:00058b50  ld.w 0x184[r29],r10
ram:00058b54  cmp r0,r10
ram:00058b56  be 0x00058b78
ram:00058b58  ld.hu 0x20[r10],r8
ram:00058b5c  ld.w 0x1c[r10],r7
ram:00058b60  jarl 0x0004fa68,lp
ram:00058b64  ld.w 0x184[r29],r10
ram:00058b68  ld.hu 0x18[r10],r8
ram:00058b6c  ld.w 0x14[r10],r7
ram:00058b70  mov r29,r6
ram:00058b72  jarl 0x0004faec,lp
ram:00058b76  br 0x00058b98
ram:00058b78  LAB_ram_00058b78: ld.hu 0x14[r29],r15
ram:00058b7c  ld.h 0x10[r29],r6
ram:00058b80  ld.h 0x12[r29],r7
ram:00058b84  ld.hu 0x16[r29],r12
ram:00058b88  add r6,r15
ram:00058b8a  addi -0x1,r15,r8
ram:00058b8e  add r7,r12
ram:00058b90  addi -0x1,r12,r9
ram:00058b94  jarl 0x000b1c70,lp
ram:00058b98  LAB_ram_00058b98: ld.w 0x4[sp],lp
ram:00058b9c  ld.w 0x0[sp],r29
ram:00058ba0  mov 0x1,r10
ram:00058ba2  add 0x8,sp
ram:00058ba4  jmp [lp]
*/
