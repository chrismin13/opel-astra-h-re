// CWodList_AppendAscii @ ram:0008b5e2  (98 bytes)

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
ram:0008b5e2  add -0x8,sp
ram:0008b5e4  st.w lp,0x4[sp]
ram:0008b5e8  st.w r29,0x0[sp]
ram:0008b5ec  mov r6,r29
ram:0008b5ee  mov r7,r10
ram:0008b5f0  zxb r10
ram:0008b5f2  zxb r8
ram:0008b5f4  mov r10,r17
ram:0008b5f6  addi -0x19,r17,r0
ram:0008b5fa  bc 0x0008b638
ram:0008b5fc  mov r8,r16
ram:0008b5fe  cmp r0,r16
ram:0008b600  be 0x0008b61e
ram:0008b602  mulhi 0x110,r10,r15
ram:0008b606  movea 0x1ba4,r29,r13
ram:0008b60a  mov r15,r14
ram:0008b60c  add r13,r14
ram:0008b60e  mov r14,r6
ram:0008b610  mov r9,r7
ram:0008b612  jarl 0x0008a058,lp
ram:0008b616  mov 0x1,r12
ram:0008b618  st.b r12,0x3663[r29]
ram:0008b61c  br 0x0008b638
ram:0008b61e  LAB_ram_0008b61e: mulhi 0x110,r10,r11
ram:0008b622  movea 0x114,r29,r17
ram:0008b626  mov r11,r10
ram:0008b628  add r17,r10
ram:0008b62a  mov r10,r6
ram:0008b62c  mov r9,r7
ram:0008b62e  jarl 0x0008a058,lp
ram:0008b632  mov 0x1,r16
ram:0008b634  st.b r16,0x3661[r29]
ram:0008b638  LAB_ram_0008b638: ld.w 0x4[sp],lp
ram:0008b63c  ld.w 0x0[sp],r29
ram:0008b640  add 0x8,sp
ram:0008b642  jmp [lp]
*/
