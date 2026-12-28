// CWodList_AppendUtf16 @ ram:0008b514  (110 bytes)

/* Text in a cell */

void CWodList_AppendUtf16
               (int param_1,uint param_2,char param_3,undefined4 param_4,undefined1 param_5)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      CWodTextItem_AppendUtf16(param_2 * 0x110 + param_1 + 0x114,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      CWodTextItem_AppendUtf16(param_2 * 0x110 + param_1 + 0x1ba4,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008b514  add -0x8,sp
ram:0008b516  st.w lp,0x4[sp]
ram:0008b51a  st.w r29,0x0[sp]
ram:0008b51e  mov r6,r29
ram:0008b520  mov r7,r10
ram:0008b522  zxb r10
ram:0008b524  zxb r8
ram:0008b526  ld.bu 0x8[sp],r11
ram:0008b52a  mov r10,r17
ram:0008b52c  addi -0x19,r17,r0
ram:0008b530  bc 0x0008b576
ram:0008b532  mov r8,r16
ram:0008b534  cmp r0,r16
ram:0008b536  be 0x0008b558
ram:0008b538  mulhi 0x110,r10,r15
ram:0008b53c  movea 0x1ba4,r29,r13
ram:0008b540  mov r15,r14
ram:0008b542  add r13,r14
ram:0008b544  mov r14,r6
ram:0008b546  mov r9,r7
ram:0008b548  mov r11,r12
ram:0008b54a  mov r12,r8
ram:0008b54c  jarl 0x00089ff2,lp
ram:0008b550  mov 0x1,r11
ram:0008b552  st.b r11,0x3663[r29]
ram:0008b556  br 0x0008b576
ram:0008b558  LAB_ram_0008b558: mulhi 0x110,r10,r10
ram:0008b55c  movea 0x114,r29,r16
ram:0008b560  mov r10,r17
ram:0008b562  add r16,r17
ram:0008b564  mov r17,r6
ram:0008b566  mov r9,r7
ram:0008b568  mov r11,r15
ram:0008b56a  mov r15,r8
ram:0008b56c  jarl 0x00089ff2,lp
ram:0008b570  mov 0x1,r14
ram:0008b572  st.b r14,0x3661[r29]
ram:0008b576  LAB_ram_0008b576: ld.w 0x4[sp],lp
ram:0008b57a  ld.w 0x0[sp],r29
ram:0008b57e  add 0x8,sp
ram:0008b580  jmp [lp]
*/
