// CCtrl_OnHide @ ram:0004a840  (72 bytes)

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
ram:0004a840  add -0x8,sp
ram:0004a842  st.w lp,0x4[sp]
ram:0004a846  st.w r29,0x0[sp]
ram:0004a84a  mov r6,r29
ram:0004a84c  ld.bu 0x69[r29],r17
ram:0004a850  cmp r0,r17
ram:0004a852  be 0x0004a874
ram:0004a854  ld.bu 0xc[r29],r16
ram:0004a858  cmp r0,r16
ram:0004a85a  be 0x0004a874
ram:0004a85c  ld.w 0x2c[r29],r10
ram:0004a860  ld.h 0x18[r10],r14
ram:0004a864  ld.w 0x1c[r10],r13
ram:0004a868  mov 0x4a874,lp
ram:0004a86e  mov r14,r6
ram:0004a870  add r29,r6
ram:0004a872  jmp [r13]
ram:0004a874  LAB_ram_0004a874: mov r29,r6
ram:0004a876  jarl 0x00066f8a,lp
ram:0004a87a  ld.w 0x4[sp],lp
ram:0004a87e  ld.w 0x0[sp],r29
ram:0004a882  mov 0x1,r10
ram:0004a884  add 0x8,sp
ram:0004a886  jmp [lp]
*/
