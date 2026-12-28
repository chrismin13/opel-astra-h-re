// CWodSlider_SetMin @ ram:0008b64a  (112 bytes)

/* 16-bit minimum; inferred: read in the code, not tried in the emulator */

void CWodSlider_SetMin(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CWodSlider_GetMin(param_1);
  if (iVar1 != (short)param_2) {
    *(char *)(param_1 + 0xe) = (char)((uint)param_2 >> 8);
    *(char *)(param_1 + 0xf) = (char)param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b64a  add -0xc,sp
ram:0008b64c  st.w lp,0x8[sp]
ram:0008b650  st.w r28,0x4[sp]
ram:0008b654  st.w r29,0x0[sp]
ram:0008b658  mov r6,r29
ram:0008b65a  mov r7,r28
ram:0008b65c  sxh r28
ram:0008b65e  mov r29,r6
ram:0008b660  jarl 0x0008b614,lp
ram:0008b664  mov r28,r11
ram:0008b666  cmp r11,r10
ram:0008b668  be 0x0008b6aa
ram:0008b66a  movea 0xc,r29,r16
ram:0008b66e  addi 0x2,r16,r17
ram:0008b672  mov r28,r15
ram:0008b674  zxh r15
ram:0008b676  mov r15,r14
ram:0008b678  mov r14,r13
ram:0008b67a  sar 0x8,r13
ram:0008b67c  andi 0xff,r13,r12
ram:0008b680  mov r12,r11
ram:0008b682  zxb r11
ram:0008b684  st.b r11,0x0[r17]
ram:0008b688  movea 0xc,r29,r17
ram:0008b68c  addi 0x3,r17,r10
ram:0008b690  mov r28,r16
ram:0008b692  andi 0xff,r16,r15
ram:0008b696  mov r15,r14
ram:0008b698  zxb r14
ram:0008b69a  st.b r14,0x0[r10]
ram:0008b69e  mov 0x4,r13
ram:0008b6a0  st.b r13,0x5[r29]
ram:0008b6a4  mov 0x1,r12
ram:0008b6a6  st.b r12,0x8[r29]
ram:0008b6aa  LAB_ram_0008b6aa: ld.w 0x8[sp],lp
ram:0008b6ae  ld.w 0x0[sp],r29
ram:0008b6b2  ld.w 0x4[sp],r28
ram:0008b6b6  add 0xc,sp
ram:0008b6b8  jmp [lp]
*/
