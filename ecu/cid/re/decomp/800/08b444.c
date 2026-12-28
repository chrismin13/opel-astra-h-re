// CWodList_AppendAlign @ ram:0008b444  (98 bytes)

/* Alignment in a cell */

void CWodList_AppendAlign(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      CWodTextItem_AppendAlign(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      CWodTextItem_AppendAlign(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008b444  add -0x8,sp
ram:0008b446  st.w lp,0x4[sp]
ram:0008b44a  st.w r29,0x0[sp]
ram:0008b44e  mov r6,r29
ram:0008b450  mov r7,r10
ram:0008b452  zxb r10
ram:0008b454  zxb r8
ram:0008b456  mov r10,r17
ram:0008b458  addi -0x19,r17,r0
ram:0008b45c  bc 0x0008b49a
ram:0008b45e  mov r8,r16
ram:0008b460  cmp r0,r16
ram:0008b462  be 0x0008b480
ram:0008b464  mulhi 0x110,r10,r15
ram:0008b468  movea 0x1ba4,r29,r13
ram:0008b46c  mov r15,r14
ram:0008b46e  add r13,r14
ram:0008b470  mov r14,r6
ram:0008b472  mov r9,r7
ram:0008b474  jarl 0x0008a358,lp
ram:0008b478  mov 0x1,r12
ram:0008b47a  st.b r12,0x3663[r29]
ram:0008b47e  br 0x0008b49a
ram:0008b480  LAB_ram_0008b480: mulhi 0x110,r10,r11
ram:0008b484  movea 0x114,r29,r17
ram:0008b488  mov r11,r10
ram:0008b48a  add r17,r10
ram:0008b48c  mov r10,r6
ram:0008b48e  mov r9,r7
ram:0008b490  jarl 0x0008a358,lp
ram:0008b494  mov 0x1,r16
ram:0008b496  st.b r16,0x3661[r29]
ram:0008b49a  LAB_ram_0008b49a: ld.w 0x4[sp],lp
ram:0008b49e  ld.w 0x0[sp],r29
ram:0008b4a2  add 0x8,sp
ram:0008b4a4  jmp [lp]
*/
