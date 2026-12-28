// CSubPanel_OnPaint @ ram:00066736  (60 bytes)

/* Lines */

undefined4 CSubPanel_OnPaint(int param_1)

{
  Page_DrawPictures(param_1,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x14),
                    *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x18));
  Page_DrawLines(param_1,*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xc),
                 *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x10));
  return 1;
}


/* ---- disassembly ----
ram:00066736  add -0x8,sp
ram:00066738  st.w lp,0x4[sp]
ram:0006673c  st.w r29,0x0[sp]
ram:00066740  ld.w 0x7c[r6],r10
ram:00066744  ld.hu 0x18[r10],r8
ram:00066748  ld.w 0x14[r10],r7
ram:0006674c  mov r6,r29
ram:0006674e  jarl 0x0004fa68,lp
ram:00066752  ld.w 0x7c[r29],r10
ram:00066756  ld.hu 0x10[r10],r8
ram:0006675a  ld.w 0xc[r10],r7
ram:0006675e  mov r29,r6
ram:00066760  jarl 0x0004faec,lp
ram:00066764  ld.w 0x4[sp],lp
ram:00066768  ld.w 0x0[sp],r29
ram:0006676c  mov 0x1,r10
ram:0006676e  add 0x8,sp
ram:00066770  jmp [lp]
*/
