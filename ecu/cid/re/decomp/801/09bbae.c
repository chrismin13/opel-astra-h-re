// CSetIgnitionPage_SetTexts @ ram:0009bbae  (224 bytes)

/* Off: texts 125-127; on: texts 121-124 */

void CSetIgnitionPage_SetTexts(int param_1,char param_2)

{
  CWodTextItem_SetText(param_1 + 0xcc,0,0);
  CWodTextItem_SetText(param_1 + 0x1dc,0,0);
  CWodTextItem_SetText(param_1 + 0x2ec,0,0);
  CWodTextItem_SetText(param_1 + 0x3fc,0,0);
  CWodTextItem_AppendSpacing(param_1 + 0xcc,1,0xb);
  CWodTextItem_AppendSpacing(param_1 + 0x1dc,1,0xb);
  CWodTextItem_AppendSpacing(param_1 + 0x2ec,1,0xb);
  CWodTextItem_AppendSpacing(param_1 + 0x3fc,1,0xb);
  if (param_2 == '\0') {
    CWodTextItem_AppendTextId(param_1 + 0xcc,0x7d);
    CWodTextItem_AppendTextId(param_1 + 0x1dc,0x7e);
    CWodTextItem_AppendTextId(param_1 + 0x2ec,0x7f);
  }
  else {
    CWodTextItem_AppendTextId(param_1 + 0xcc,0x79);
    CWodTextItem_AppendTextId(param_1 + 0x1dc,0x7a);
    CWodTextItem_AppendTextId(param_1 + 0x2ec,0x7b);
    CWodTextItem_AppendTextId(param_1 + 0x3fc,0x7c);
  }
  return;
}


/* ---- disassembly ----
ram:0009bbae  add -0xc,sp
ram:0009bbb0  st.w lp,0x8[sp]
ram:0009bbb4  st.w r28,0x4[sp]
ram:0009bbb8  st.w r29,0x0[sp]
ram:0009bbbc  mov r6,r29
ram:0009bbbe  mov r7,r28
ram:0009bbc0  zxb r28
ram:0009bbc2  movea 0xcc,r29,r6
ram:0009bbc6  mov 0x0,r7
ram:0009bbc8  mov 0x0,r8
ram:0009bbca  jarl 0x0008a754,lp
ram:0009bbce  movea 0x1dc,r29,r6
ram:0009bbd2  mov 0x0,r7
ram:0009bbd4  mov 0x0,r8
ram:0009bbd6  jarl 0x0008a754,lp
ram:0009bbda  movea 0x2ec,r29,r6
ram:0009bbde  mov 0x0,r7
ram:0009bbe0  mov 0x0,r8
ram:0009bbe2  jarl 0x0008a754,lp
ram:0009bbe6  movea 0x3fc,r29,r6
ram:0009bbea  mov 0x0,r7
ram:0009bbec  mov 0x0,r8
ram:0009bbee  jarl 0x0008a754,lp
ram:0009bbf2  movea 0xcc,r29,r6
ram:0009bbf6  mov 0x1,r7
ram:0009bbf8  mov 0xb,r8
ram:0009bbfa  jarl 0x0008ac5a,lp
ram:0009bbfe  movea 0x1dc,r29,r6
ram:0009bc02  mov 0x1,r7
ram:0009bc04  mov 0xb,r8
ram:0009bc06  jarl 0x0008ac5a,lp
ram:0009bc0a  movea 0x2ec,r29,r6
ram:0009bc0e  mov 0x1,r7
ram:0009bc10  mov 0xb,r8
ram:0009bc12  jarl 0x0008ac5a,lp
ram:0009bc16  movea 0x3fc,r29,r6
ram:0009bc1a  mov 0x1,r7
ram:0009bc1c  mov 0xb,r8
ram:0009bc1e  jarl 0x0008ac5a,lp
ram:0009bc22  mov r28,r17
ram:0009bc24  cmp r0,r17
ram:0009bc26  be 0x0009bc5a
ram:0009bc28  movea 0xcc,r29,r6
ram:0009bc2c  movea 0x79,r0,r7
ram:0009bc30  jarl 0x0008a850,lp
ram:0009bc34  movea 0x1dc,r29,r6
ram:0009bc38  movea 0x7a,r0,r7
ram:0009bc3c  jarl 0x0008a850,lp
ram:0009bc40  movea 0x2ec,r29,r6
ram:0009bc44  movea 0x7b,r0,r7
ram:0009bc48  jarl 0x0008a850,lp
ram:0009bc4c  movea 0x3fc,r29,r6
ram:0009bc50  movea 0x7c,r0,r7
ram:0009bc54  jarl 0x0008a850,lp
ram:0009bc58  br 0x0009bc7e
ram:0009bc5a  LAB_ram_0009bc5a: movea 0xcc,r29,r6
ram:0009bc5e  movea 0x7d,r0,r7
ram:0009bc62  jarl 0x0008a850,lp
ram:0009bc66  movea 0x1dc,r29,r6
ram:0009bc6a  movea 0x7e,r0,r7
ram:0009bc6e  jarl 0x0008a850,lp
ram:0009bc72  movea 0x2ec,r29,r6
ram:0009bc76  movea 0x7f,r0,r7
ram:0009bc7a  jarl 0x0008a850,lp
ram:0009bc7e  LAB_ram_0009bc7e: ld.w 0x8[sp],lp
ram:0009bc82  ld.w 0x0[sp],r29
ram:0009bc86  ld.w 0x4[sp],r28
ram:0009bc8a  add 0xc,sp
ram:0009bc8c  jmp [lp]
*/
