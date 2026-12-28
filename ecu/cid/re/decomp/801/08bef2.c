// CWodList_AppendAlign @ ram:0008bef2  (98 bytes)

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
ram:0008bef2  add -0x8,sp
ram:0008bef4  st.w lp,0x4[sp]
ram:0008bef8  st.w r29,0x0[sp]
ram:0008befc  mov r6,r29
ram:0008befe  mov r7,r10
ram:0008bf00  zxb r10
ram:0008bf02  zxb r8
ram:0008bf04  mov r10,r17
ram:0008bf06  addi -0x19,r17,r0
ram:0008bf0a  bc 0x0008bf48
ram:0008bf0c  mov r8,r16
ram:0008bf0e  cmp r0,r16
ram:0008bf10  be 0x0008bf2e
ram:0008bf12  mulhi 0x110,r10,r15
ram:0008bf16  movea 0x1ba4,r29,r13
ram:0008bf1a  mov r15,r14
ram:0008bf1c  add r13,r14
ram:0008bf1e  mov r14,r6
ram:0008bf20  mov r9,r7
ram:0008bf22  jarl 0x0008ae06,lp
ram:0008bf26  mov 0x1,r12
ram:0008bf28  st.b r12,0x3663[r29]
ram:0008bf2c  br 0x0008bf48
ram:0008bf2e  LAB_ram_0008bf2e: mulhi 0x110,r10,r11
ram:0008bf32  movea 0x114,r29,r17
ram:0008bf36  mov r11,r10
ram:0008bf38  add r17,r10
ram:0008bf3a  mov r10,r6
ram:0008bf3c  mov r9,r7
ram:0008bf3e  jarl 0x0008ae06,lp
ram:0008bf42  mov 0x1,r16
ram:0008bf44  st.b r16,0x3661[r29]
ram:0008bf48  LAB_ram_0008bf48: ld.w 0x4[sp],lp
ram:0008bf4c  ld.w 0x0[sp],r29
ram:0008bf50  add 0x8,sp
ram:0008bf52  jmp [lp]
*/
