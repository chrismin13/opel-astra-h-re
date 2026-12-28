// CWodList_AppendUtf16Z @ ram:0008c0f2  (140 bytes)

/* Text in a cell */

void CWodList_AppendUtf16Z(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      CWodItem_SetAttribute(param_2 * 0x110 + param_1 + 0x114,0x8000);
      CWodTextItem_AppendUtf16Z(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      CWodTextItem_AppendUtf16Z(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008c0f2  add -0x10,sp
ram:0008c0f4  st.w lp,0xc[sp]
ram:0008c0f8  st.w r27,0x8[sp]
ram:0008c0fc  st.w r28,0x4[sp]
ram:0008c100  st.w r29,0x0[sp]
ram:0008c104  mov r6,r28
ram:0008c106  mov r7,r29
ram:0008c108  zxb r29
ram:0008c10a  zxb r8
ram:0008c10c  mov r9,r27
ram:0008c10e  mov r29,r17
ram:0008c110  addi -0x19,r17,r0
ram:0008c114  bc 0x0008c168
ram:0008c116  mov r8,r16
ram:0008c118  cmp r0,r16
ram:0008c11a  be 0x0008c138
ram:0008c11c  mulhi 0x110,r29,r15
ram:0008c120  movea 0x1ba4,r28,r13
ram:0008c124  mov r15,r14
ram:0008c126  add r13,r14
ram:0008c128  mov r14,r6
ram:0008c12a  mov r27,r7
ram:0008c12c  jarl 0x0008ab7c,lp
ram:0008c130  mov 0x1,r12
ram:0008c132  st.b r12,0x3663[r28]
ram:0008c136  br 0x0008c168
ram:0008c138  LAB_ram_0008c138: mulhi 0x110,r29,r11
ram:0008c13c  movea 0x114,r28,r17
ram:0008c140  mov r11,r10
ram:0008c142  add r17,r10
ram:0008c144  mov r10,r6
ram:0008c146  ori 0x8000,r0,r7
ram:0008c14a  jarl 0x0008a598,lp
ram:0008c14e  mulhi 0x110,r29,r16
ram:0008c152  movea 0x114,r28,r14
ram:0008c156  mov r16,r15
ram:0008c158  add r14,r15
ram:0008c15a  mov r15,r6
ram:0008c15c  mov r27,r7
ram:0008c15e  jarl 0x0008ab7c,lp
ram:0008c162  mov 0x1,r13
ram:0008c164  st.b r13,0x3661[r28]
ram:0008c168  LAB_ram_0008c168: ld.w 0xc[sp],lp
ram:0008c16c  ld.w 0x0[sp],r29
ram:0008c170  ld.w 0x4[sp],r28
ram:0008c174  ld.w 0x8[sp],r27
ram:0008c178  addi 0x10,sp,sp
ram:0008c17c  jmp [lp]
*/
