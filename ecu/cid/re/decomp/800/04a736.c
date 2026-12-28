// CCtrl_OnHide @ ram:0004a736  (72 bytes)

/* paints the background if hidden, then marks for repaint */

undefined4 CCtrl_OnHide(int param_1)

{
  if ((*(char *)(param_1 + 0x69) != '\0') && (*(char *)(param_1 + 0xc) != '\0')) {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  }
  CWnd_Invalidate(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004a736  add -0x8,sp
ram:0004a738  st.w lp,0x4[sp]
ram:0004a73c  st.w r29,0x0[sp]
ram:0004a740  mov r6,r29
ram:0004a742  ld.bu 0x69[r29],r17
ram:0004a746  cmp r0,r17
ram:0004a748  be 0x0004a76a
ram:0004a74a  ld.bu 0xc[r29],r16
ram:0004a74e  cmp r0,r16
ram:0004a750  be 0x0004a76a
ram:0004a752  ld.w 0x2c[r29],r10
ram:0004a756  ld.h 0x18[r10],r14
ram:0004a75a  ld.w 0x1c[r10],r13
ram:0004a75e  mov 0x4a76a,lp
ram:0004a764  mov r14,r6
ram:0004a766  add r29,r6
ram:0004a768  jmp [r13]
ram:0004a76a  LAB_ram_0004a76a: mov r29,r6
ram:0004a76c  jarl 0x00066e68,lp
ram:0004a770  ld.w 0x4[sp],lp
ram:0004a774  ld.w 0x0[sp],r29
ram:0004a778  mov 0x1,r10
ram:0004a77a  add 0x8,sp
ram:0004a77c  jmp [lp]
*/
