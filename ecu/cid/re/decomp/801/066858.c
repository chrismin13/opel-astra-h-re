// CSubPanel_OnPaint @ ram:00066858  (60 bytes)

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
ram:00066858  add -0x8,sp
ram:0006685a  st.w lp,0x4[sp]
ram:0006685e  st.w r29,0x0[sp]
ram:00066862  ld.w 0x7c[r6],r10
ram:00066866  ld.hu 0x18[r10],r8
ram:0006686a  ld.w 0x14[r10],r7
ram:0006686e  mov r6,r29
ram:00066870  jarl 0x0004fb72,lp
ram:00066874  ld.w 0x7c[r29],r10
ram:00066878  ld.hu 0x10[r10],r8
ram:0006687c  ld.w 0xc[r10],r7
ram:00066880  mov r29,r6
ram:00066882  jarl 0x0004fbf6,lp
ram:00066886  ld.w 0x4[sp],lp
ram:0006688a  ld.w 0x0[sp],r29
ram:0006688e  mov 0x1,r10
ram:00066890  add 0x8,sp
ram:00066892  jmp [lp]
*/
