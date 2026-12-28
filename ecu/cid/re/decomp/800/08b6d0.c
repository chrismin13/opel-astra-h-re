// CWodList_SetAscii @ ram:0008b6d0  (162 bytes)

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
ram:0008b6d0  add -0x10,sp
ram:0008b6d2  st.w lp,0xc[sp]
ram:0008b6d6  st.w r27,0x8[sp]
ram:0008b6da  st.w r28,0x4[sp]
ram:0008b6de  st.w r29,0x0[sp]
ram:0008b6e2  mov r6,r28
ram:0008b6e4  mov r7,r29
ram:0008b6e6  zxb r29
ram:0008b6e8  zxb r8
ram:0008b6ea  mov r9,r27
ram:0008b6ec  mov r29,r17
ram:0008b6ee  addi -0x19,r17,r0
ram:0008b6f2  bc 0x0008b75c
ram:0008b6f4  mov r8,r16
ram:0008b6f6  cmp r0,r16
ram:0008b6f8  be 0x0008b72c
ram:0008b6fa  mulhi 0x110,r29,r15
ram:0008b6fe  movea 0x1ba4,r28,r13
ram:0008b702  mov r15,r14
ram:0008b704  add r13,r14
ram:0008b706  mov r14,r6
ram:0008b708  mov 0x0,r7
ram:0008b70a  mov 0x0,r8
ram:0008b70c  jarl 0x00089ca6,lp
ram:0008b710  mulhi 0x110,r29,r12
ram:0008b714  movea 0x1ba4,r28,r10
ram:0008b718  mov r12,r11
ram:0008b71a  add r10,r11
ram:0008b71c  mov r11,r6
ram:0008b71e  mov r27,r7
ram:0008b720  jarl 0x0008a058,lp
ram:0008b724  mov 0x1,r17
ram:0008b726  st.b r17,0x3663[r28]
ram:0008b72a  br 0x0008b75c
ram:0008b72c  LAB_ram_0008b72c: mulhi 0x110,r29,r16
ram:0008b730  movea 0x114,r28,r14
ram:0008b734  mov r16,r15
ram:0008b736  add r14,r15
ram:0008b738  mov r15,r6
ram:0008b73a  mov 0x0,r7
ram:0008b73c  mov 0x0,r8
ram:0008b73e  jarl 0x00089ca6,lp
ram:0008b742  mulhi 0x110,r29,r13
ram:0008b746  movea 0x114,r28,r11
ram:0008b74a  mov r13,r12
ram:0008b74c  add r11,r12
ram:0008b74e  mov r12,r6
ram:0008b750  mov r27,r7
ram:0008b752  jarl 0x0008a058,lp
ram:0008b756  mov 0x1,r10
ram:0008b758  st.b r10,0x3661[r28]
ram:0008b75c  LAB_ram_0008b75c: ld.w 0xc[sp],lp
ram:0008b760  ld.w 0x0[sp],r29
ram:0008b764  ld.w 0x4[sp],r28
ram:0008b768  ld.w 0x8[sp],r27
ram:0008b76c  addi 0x10,sp,sp
ram:0008b770  jmp [lp]
*/
