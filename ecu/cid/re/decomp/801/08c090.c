// CWodList_AppendAscii @ ram:0008c090  (98 bytes)

/* Text in a cell */

void CWodList_AppendAscii(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      CWodTextItem_AppendAscii(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      CWodTextItem_AppendAscii(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008c090  add -0x8,sp
ram:0008c092  st.w lp,0x4[sp]
ram:0008c096  st.w r29,0x0[sp]
ram:0008c09a  mov r6,r29
ram:0008c09c  mov r7,r10
ram:0008c09e  zxb r10
ram:0008c0a0  zxb r8
ram:0008c0a2  mov r10,r17
ram:0008c0a4  addi -0x19,r17,r0
ram:0008c0a8  bc 0x0008c0e6
ram:0008c0aa  mov r8,r16
ram:0008c0ac  cmp r0,r16
ram:0008c0ae  be 0x0008c0cc
ram:0008c0b0  mulhi 0x110,r10,r15
ram:0008c0b4  movea 0x1ba4,r29,r13
ram:0008c0b8  mov r15,r14
ram:0008c0ba  add r13,r14
ram:0008c0bc  mov r14,r6
ram:0008c0be  mov r9,r7
ram:0008c0c0  jarl 0x0008ab06,lp
ram:0008c0c4  mov 0x1,r12
ram:0008c0c6  st.b r12,0x3663[r29]
ram:0008c0ca  br 0x0008c0e6
ram:0008c0cc  LAB_ram_0008c0cc: mulhi 0x110,r10,r11
ram:0008c0d0  movea 0x114,r29,r17
ram:0008c0d4  mov r11,r10
ram:0008c0d6  add r17,r10
ram:0008c0d8  mov r10,r6
ram:0008c0da  mov r9,r7
ram:0008c0dc  jarl 0x0008ab06,lp
ram:0008c0e0  mov 0x1,r16
ram:0008c0e2  st.b r16,0x3661[r29]
ram:0008c0e6  LAB_ram_0008c0e6: ld.w 0x4[sp],lp
ram:0008c0ea  ld.w 0x0[sp],r29
ram:0008c0ee  add 0x8,sp
ram:0008c0f0  jmp [lp]
*/
