// CSetIgnitionPage_SetTexts @ ram:0009acfc  (224 bytes)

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
ram:0009acfc  add -0xc,sp
ram:0009acfe  st.w lp,0x8[sp]
ram:0009ad02  st.w r28,0x4[sp]
ram:0009ad06  st.w r29,0x0[sp]
ram:0009ad0a  mov r6,r29
ram:0009ad0c  mov r7,r28
ram:0009ad0e  zxb r28
ram:0009ad10  movea 0xcc,r29,r6
ram:0009ad14  mov 0x0,r7
ram:0009ad16  mov 0x0,r8
ram:0009ad18  jarl 0x00089ca6,lp
ram:0009ad1c  movea 0x1dc,r29,r6
ram:0009ad20  mov 0x0,r7
ram:0009ad22  mov 0x0,r8
ram:0009ad24  jarl 0x00089ca6,lp
ram:0009ad28  movea 0x2ec,r29,r6
ram:0009ad2c  mov 0x0,r7
ram:0009ad2e  mov 0x0,r8
ram:0009ad30  jarl 0x00089ca6,lp
ram:0009ad34  movea 0x3fc,r29,r6
ram:0009ad38  mov 0x0,r7
ram:0009ad3a  mov 0x0,r8
ram:0009ad3c  jarl 0x00089ca6,lp
ram:0009ad40  movea 0xcc,r29,r6
ram:0009ad44  mov 0x1,r7
ram:0009ad46  mov 0xb,r8
ram:0009ad48  jarl 0x0008a1ac,lp
ram:0009ad4c  movea 0x1dc,r29,r6
ram:0009ad50  mov 0x1,r7
ram:0009ad52  mov 0xb,r8
ram:0009ad54  jarl 0x0008a1ac,lp
ram:0009ad58  movea 0x2ec,r29,r6
ram:0009ad5c  mov 0x1,r7
ram:0009ad5e  mov 0xb,r8
ram:0009ad60  jarl 0x0008a1ac,lp
ram:0009ad64  movea 0x3fc,r29,r6
ram:0009ad68  mov 0x1,r7
ram:0009ad6a  mov 0xb,r8
ram:0009ad6c  jarl 0x0008a1ac,lp
ram:0009ad70  mov r28,r17
ram:0009ad72  cmp r0,r17
ram:0009ad74  be 0x0009ada8
ram:0009ad76  movea 0xcc,r29,r6
ram:0009ad7a  movea 0x79,r0,r7
ram:0009ad7e  jarl 0x00089da2,lp
ram:0009ad82  movea 0x1dc,r29,r6
ram:0009ad86  movea 0x7a,r0,r7
ram:0009ad8a  jarl 0x00089da2,lp
ram:0009ad8e  movea 0x2ec,r29,r6
ram:0009ad92  movea 0x7b,r0,r7
ram:0009ad96  jarl 0x00089da2,lp
ram:0009ad9a  movea 0x3fc,r29,r6
ram:0009ad9e  movea 0x7c,r0,r7
ram:0009ada2  jarl 0x00089da2,lp
ram:0009ada6  br 0x0009adcc
ram:0009ada8  LAB_ram_0009ada8: movea 0xcc,r29,r6
ram:0009adac  movea 0x7d,r0,r7
ram:0009adb0  jarl 0x00089da2,lp
ram:0009adb4  movea 0x1dc,r29,r6
ram:0009adb8  movea 0x7e,r0,r7
ram:0009adbc  jarl 0x00089da2,lp
ram:0009adc0  movea 0x2ec,r29,r6
ram:0009adc4  movea 0x7f,r0,r7
ram:0009adc8  jarl 0x00089da2,lp
ram:0009adcc  LAB_ram_0009adcc: ld.w 0x8[sp],lp
ram:0009add0  ld.w 0x0[sp],r29
ram:0009add4  ld.w 0x4[sp],r28
ram:0009add8  add 0xc,sp
ram:0009adda  jmp [lp]
*/
