// CWodList_SetAscii @ ram:0008c17e  (162 bytes)

/* Replaces the text of a cell */

void CWodList_SetAscii(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      CWodTextItem_SetText(param_2 * 0x110 + param_1 + 0x114,0,0);
      CWodTextItem_AppendAscii(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      CWodTextItem_SetText(param_2 * 0x110 + param_1 + 0x1ba4,0,0);
      CWodTextItem_AppendAscii(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008c17e  add -0x10,sp
ram:0008c180  st.w lp,0xc[sp]
ram:0008c184  st.w r27,0x8[sp]
ram:0008c188  st.w r28,0x4[sp]
ram:0008c18c  st.w r29,0x0[sp]
ram:0008c190  mov r6,r28
ram:0008c192  mov r7,r29
ram:0008c194  zxb r29
ram:0008c196  zxb r8
ram:0008c198  mov r9,r27
ram:0008c19a  mov r29,r17
ram:0008c19c  addi -0x19,r17,r0
ram:0008c1a0  bc 0x0008c20a
ram:0008c1a2  mov r8,r16
ram:0008c1a4  cmp r0,r16
ram:0008c1a6  be 0x0008c1da
ram:0008c1a8  mulhi 0x110,r29,r15
ram:0008c1ac  movea 0x1ba4,r28,r13
ram:0008c1b0  mov r15,r14
ram:0008c1b2  add r13,r14
ram:0008c1b4  mov r14,r6
ram:0008c1b6  mov 0x0,r7
ram:0008c1b8  mov 0x0,r8
ram:0008c1ba  jarl 0x0008a754,lp
ram:0008c1be  mulhi 0x110,r29,r12
ram:0008c1c2  movea 0x1ba4,r28,r10
ram:0008c1c6  mov r12,r11
ram:0008c1c8  add r10,r11
ram:0008c1ca  mov r11,r6
ram:0008c1cc  mov r27,r7
ram:0008c1ce  jarl 0x0008ab06,lp
ram:0008c1d2  mov 0x1,r17
ram:0008c1d4  st.b r17,0x3663[r28]
ram:0008c1d8  br 0x0008c20a
ram:0008c1da  LAB_ram_0008c1da: mulhi 0x110,r29,r16
ram:0008c1de  movea 0x114,r28,r14
ram:0008c1e2  mov r16,r15
ram:0008c1e4  add r14,r15
ram:0008c1e6  mov r15,r6
ram:0008c1e8  mov 0x0,r7
ram:0008c1ea  mov 0x0,r8
ram:0008c1ec  jarl 0x0008a754,lp
ram:0008c1f0  mulhi 0x110,r29,r13
ram:0008c1f4  movea 0x114,r28,r11
ram:0008c1f8  mov r13,r12
ram:0008c1fa  add r11,r12
ram:0008c1fc  mov r12,r6
ram:0008c1fe  mov r27,r7
ram:0008c200  jarl 0x0008ab06,lp
ram:0008c204  mov 0x1,r10
ram:0008c206  st.b r10,0x3661[r28]
ram:0008c20a  LAB_ram_0008c20a: ld.w 0xc[sp],lp
ram:0008c20e  ld.w 0x0[sp],r29
ram:0008c212  ld.w 0x4[sp],r28
ram:0008c216  ld.w 0x8[sp],r27
ram:0008c21a  addi 0x10,sp,sp
ram:0008c21e  jmp [lp]
*/
