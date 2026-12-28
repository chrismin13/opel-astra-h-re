// CWodList_AppendSpacing @ ram:0008b4a6  (110 bytes)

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
ram:0008b4a6  add -0x8,sp
ram:0008b4a8  st.w lp,0x4[sp]
ram:0008b4ac  st.w r29,0x0[sp]
ram:0008b4b0  mov r6,r29
ram:0008b4b2  mov r7,r10
ram:0008b4b4  zxb r10
ram:0008b4b6  zxb r8
ram:0008b4b8  ld.bu 0x8[sp],r11
ram:0008b4bc  mov r10,r17
ram:0008b4be  addi -0x19,r17,r0
ram:0008b4c2  bc 0x0008b508
ram:0008b4c4  mov r8,r16
ram:0008b4c6  cmp r0,r16
ram:0008b4c8  be 0x0008b4ea
ram:0008b4ca  mulhi 0x110,r10,r15
ram:0008b4ce  movea 0x1ba4,r29,r13
ram:0008b4d2  mov r15,r14
ram:0008b4d4  add r13,r14
ram:0008b4d6  mov r14,r6
ram:0008b4d8  mov r9,r7
ram:0008b4da  mov r11,r12
ram:0008b4dc  mov r12,r8
ram:0008b4de  jarl 0x0008a1ac,lp
ram:0008b4e2  mov 0x1,r11
ram:0008b4e4  st.b r11,0x3663[r29]
ram:0008b4e8  br 0x0008b508
ram:0008b4ea  LAB_ram_0008b4ea: mulhi 0x110,r10,r10
ram:0008b4ee  movea 0x114,r29,r16
ram:0008b4f2  mov r10,r17
ram:0008b4f4  add r16,r17
ram:0008b4f6  mov r17,r6
ram:0008b4f8  mov r9,r7
ram:0008b4fa  mov r11,r15
ram:0008b4fc  mov r15,r8
ram:0008b4fe  jarl 0x0008a1ac,lp
ram:0008b502  mov 0x1,r14
ram:0008b504  st.b r14,0x3661[r29]
ram:0008b508  LAB_ram_0008b508: ld.w 0x4[sp],lp
ram:0008b50c  ld.w 0x0[sp],r29
ram:0008b510  add 0x8,sp
ram:0008b512  jmp [lp]
*/
