// CMenuItem_SetFrame @ ram:0005f0ea  (62 bytes)

/* 8 frame flags: slanted left, slanted right, bottom, top, left, right, no shadow line x2 */

void CMenuItem_SetFrame(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                       undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
                       undefined1 param_9)

{
  *(undefined1 *)(param_1 + 0xcc) = param_2;
  *(undefined1 *)(param_1 + 0xcd) = param_3;
  *(undefined1 *)(param_1 + 0xce) = param_4;
  *(undefined1 *)(param_1 + 0xcf) = param_5;
  *(undefined1 *)(param_1 + 0xd0) = param_6;
  *(undefined1 *)(param_1 + 0xd1) = param_7;
  *(undefined1 *)(param_1 + 0xd3) = param_9;
  *(undefined1 *)(param_1 + 0xd2) = param_8;
  CWnd_Invalidate();
  return;
}


/* ---- disassembly ----
ram:0005f0ea  zxb r7
ram:0005f0ec  ld.bu 0x0[sp],r10
ram:0005f0f0  ld.bu 0x4[sp],r11
ram:0005f0f4  ld.bu 0x8[sp],r12
ram:0005f0f8  ld.bu 0x10[sp],r14
ram:0005f0fc  ld.bu 0xc[sp],r13
ram:0005f100  st.b r7,0xcc[r6]
ram:0005f104  zxb r8
ram:0005f106  st.b r8,0xcd[r6]
ram:0005f10a  zxb r9
ram:0005f10c  st.b r9,0xce[r6]
ram:0005f110  st.b r10,0xcf[r6]
ram:0005f114  st.b r11,0xd0[r6]
ram:0005f118  st.b r12,0xd1[r6]
ram:0005f11c  st.b r14,0xd3[r6]
ram:0005f120  st.b r13,0xd2[r6]
ram:0005f124  jr 0x00066f8a
*/
