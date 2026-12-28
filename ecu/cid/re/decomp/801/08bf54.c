// CWodList_AppendSpacing @ ram:0008bf54  (110 bytes)

/* Spacing in a cell */

void CWodList_AppendSpacing
               (int param_1,uint param_2,char param_3,undefined4 param_4,undefined1 param_5)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      CWodTextItem_AppendSpacing(param_2 * 0x110 + param_1 + 0x114,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      CWodTextItem_AppendSpacing(param_2 * 0x110 + param_1 + 0x1ba4,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008bf54  add -0x8,sp
ram:0008bf56  st.w lp,0x4[sp]
ram:0008bf5a  st.w r29,0x0[sp]
ram:0008bf5e  mov r6,r29
ram:0008bf60  mov r7,r10
ram:0008bf62  zxb r10
ram:0008bf64  zxb r8
ram:0008bf66  ld.bu 0x8[sp],r11
ram:0008bf6a  mov r10,r17
ram:0008bf6c  addi -0x19,r17,r0
ram:0008bf70  bc 0x0008bfb6
ram:0008bf72  mov r8,r16
ram:0008bf74  cmp r0,r16
ram:0008bf76  be 0x0008bf98
ram:0008bf78  mulhi 0x110,r10,r15
ram:0008bf7c  movea 0x1ba4,r29,r13
ram:0008bf80  mov r15,r14
ram:0008bf82  add r13,r14
ram:0008bf84  mov r14,r6
ram:0008bf86  mov r9,r7
ram:0008bf88  mov r11,r12
ram:0008bf8a  mov r12,r8
ram:0008bf8c  jarl 0x0008ac5a,lp
ram:0008bf90  mov 0x1,r11
ram:0008bf92  st.b r11,0x3663[r29]
ram:0008bf96  br 0x0008bfb6
ram:0008bf98  LAB_ram_0008bf98: mulhi 0x110,r10,r10
ram:0008bf9c  movea 0x114,r29,r16
ram:0008bfa0  mov r10,r17
ram:0008bfa2  add r16,r17
ram:0008bfa4  mov r17,r6
ram:0008bfa6  mov r9,r7
ram:0008bfa8  mov r11,r15
ram:0008bfaa  mov r15,r8
ram:0008bfac  jarl 0x0008ac5a,lp
ram:0008bfb0  mov 0x1,r14
ram:0008bfb2  st.b r14,0x3661[r29]
ram:0008bfb6  LAB_ram_0008bfb6: ld.w 0x4[sp],lp
ram:0008bfba  ld.w 0x0[sp],r29
ram:0008bfbe  add 0x8,sp
ram:0008bfc0  jmp [lp]
*/
