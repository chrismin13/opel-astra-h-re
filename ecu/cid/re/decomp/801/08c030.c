// CWodList_SetRowAttribute @ ram:0008c030  (96 bytes)

/* Attribute of a row */

void CWodList_SetRowAttribute(int param_1,uint param_2,char param_3,undefined2 param_4)

{
  if (param_3 == '\0') {
    CWodItem_SetAttribute((param_2 & 0xff) * 0x110 + param_1 + 0x114,param_4);
    *(undefined1 *)(param_1 + 0x3661) = 1;
  }
  else {
    CWodItem_SetAttribute((param_2 & 0xff) * 0x110 + param_1 + 0x1ba4,param_4);
    *(undefined1 *)(param_1 + 0x3663) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c030  add -0x8,sp
ram:0008c032  st.w lp,0x4[sp]
ram:0008c036  st.w r29,0x0[sp]
ram:0008c03a  mov r6,r29
ram:0008c03c  mov r7,r10
ram:0008c03e  zxb r10
ram:0008c040  zxb r8
ram:0008c042  zxh r9
ram:0008c044  mov r8,r17
ram:0008c046  cmp r0,r17
ram:0008c048  be 0x0008c068
ram:0008c04a  mulhi 0x110,r10,r16
ram:0008c04e  movea 0x1ba4,r29,r14
ram:0008c052  mov r16,r15
ram:0008c054  add r14,r15
ram:0008c056  mov r15,r6
ram:0008c058  mov r9,r13
ram:0008c05a  mov r13,r7
ram:0008c05c  jarl 0x0008a598,lp
ram:0008c060  mov 0x1,r12
ram:0008c062  st.b r12,0x3663[r29]
ram:0008c066  br 0x0008c084
ram:0008c068  LAB_ram_0008c068: mulhi 0x110,r10,r11
ram:0008c06c  movea 0x114,r29,r17
ram:0008c070  mov r11,r10
ram:0008c072  add r17,r10
ram:0008c074  mov r10,r6
ram:0008c076  mov r9,r16
ram:0008c078  mov r16,r7
ram:0008c07a  jarl 0x0008a598,lp
ram:0008c07e  mov 0x1,r15
ram:0008c080  st.b r15,0x3661[r29]
ram:0008c084  LAB_ram_0008c084: ld.w 0x4[sp],lp
ram:0008c088  ld.w 0x0[sp],r29
ram:0008c08c  add 0x8,sp
ram:0008c08e  jmp [lp]
*/
