// CSetUnitsPage_Setup @ ram:000998b2  (324 bytes)

/* Page 0x16 with four choices */

void CSetUnitsPage_Setup(int param_1)

{
  *(undefined1 *)(param_1 + 0x94) = 1;
  CWodItem_SetAttribute(param_1 + 0x90,0);
  CWodItem_SetIcon(param_1 + 0x90,0x21,0);
  *(undefined1 *)(param_1 + 0xa4) = 2;
  CWodItem_SetAttribute(param_1 + 0xa0,0);
  CWodItem_SetTwoBytesA(param_1 + 0xa0,0xd,1);
  *(undefined1 *)(param_1 + 0xb4) = 3;
  CWodItem_SetAttribute(param_1 + 0xb0,0);
  CWodItem_SetTwoBytesA(param_1 + 0xb0,4,0x22);
  *(undefined1 *)(param_1 + 0xc4) = 4;
  CWodItem_SetAttribute(param_1 + 0xc0,0);
  CWodItem_SetTwoBytesA(param_1 + 0xc0,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd4) = 6;
  CWodItem_SetAttribute(param_1 + 0xd0,300);
  *(undefined1 *)(param_1 + 0x1e4) = 7;
  CWodItem_SetAttribute(param_1 + 0x1e0,0x124);
  *(undefined1 *)(param_1 + 0x2f4) = 8;
  CWodItem_SetAttribute(param_1 + 0x2f0,0x124);
  *(undefined1 *)(param_1 + 0x404) = 9;
  CWodItem_SetAttribute(param_1 + 0x400,0x124);
  CSetUnitsPage_Close(param_1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  CWodPage_SetCursor(param_1,6);
  CWodPage_SetSize(param_1,0);
  CWodPage_AddItem(param_1,param_1 + 0x90);
  CWodPage_AddItem(param_1,param_1 + 0xa0);
  CWodPage_AddItem(param_1,param_1 + 0xb0);
  CWodPage_AddItem(param_1,param_1 + 0xc0);
  CWodPage_AddItem(param_1,param_1 + 0xd0);
  CWodPage_AddItem(param_1,param_1 + 0x1e0);
  CWodPage_AddItem(param_1,param_1 + 0x2f0);
  CWodPage_AddItem(param_1,param_1 + 0x400);
  return;
}


/* ---- disassembly ----
ram:000998b2  add -0x8,sp
ram:000998b4  st.w lp,0x4[sp]
ram:000998b8  st.w r29,0x0[sp]
ram:000998bc  mov r6,r29
ram:000998be  mov 0x1,r17
ram:000998c0  st.b r17,0x94[r29]
ram:000998c4  movea 0x90,r29,r6
ram:000998c8  mov 0x0,r7
ram:000998ca  jarl 0x00089aea,lp
ram:000998ce  movea 0x90,r29,r6
ram:000998d2  movea 0x21,r0,r7
ram:000998d6  mov 0x0,r8
ram:000998d8  jarl 0x00089c64,lp
ram:000998dc  mov 0x2,r16
ram:000998de  st.b r16,0xa4[r29]
ram:000998e2  movea 0xa0,r29,r6
ram:000998e6  mov 0x0,r7
ram:000998e8  jarl 0x00089aea,lp
ram:000998ec  movea 0xa0,r29,r6
ram:000998f0  mov 0xd,r7
ram:000998f2  mov 0x1,r8
ram:000998f4  jarl 0x00089c42,lp
ram:000998f8  mov 0x3,r15
ram:000998fa  st.b r15,0xb4[r29]
ram:000998fe  movea 0xb0,r29,r6
ram:00099902  mov 0x0,r7
ram:00099904  jarl 0x00089aea,lp
ram:00099908  movea 0xb0,r29,r6
ram:0009990c  mov 0x4,r7
ram:0009990e  movea 0x22,r0,r8
ram:00099912  jarl 0x00089c42,lp
ram:00099916  mov 0x4,r14
ram:00099918  st.b r14,0xc4[r29]
ram:0009991c  movea 0xc0,r29,r6
ram:00099920  mov 0x0,r7
ram:00099922  jarl 0x00089aea,lp
ram:00099926  movea 0xc0,r29,r6
ram:0009992a  mov 0xc,r7
ram:0009992c  movea 0x20,r0,r8
ram:00099930  jarl 0x00089c42,lp
ram:00099934  mov 0x6,r13
ram:00099936  st.b r13,0xd4[r29]
ram:0009993a  movea 0xd0,r29,r6
ram:0009993e  movea 0x12c,r0,r7
ram:00099942  jarl 0x00089aea,lp
ram:00099946  mov 0x7,r12
ram:00099948  st.b r12,0x1e4[r29]
ram:0009994c  movea 0x1e0,r29,r6
ram:00099950  movea 0x124,r0,r7
ram:00099954  jarl 0x00089aea,lp
ram:00099958  mov 0x8,r11
ram:0009995a  st.b r11,0x2f4[r29]
ram:0009995e  movea 0x2f0,r29,r6
ram:00099962  movea 0x124,r0,r7
ram:00099966  jarl 0x00089aea,lp
ram:0009996a  mov 0x9,r10
ram:0009996c  st.b r10,0x404[r29]
ram:00099970  movea 0x400,r29,r6
ram:00099974  movea 0x124,r0,r7
ram:00099978  jarl 0x00089aea,lp
ram:0009997c  mov r29,r6
ram:0009997e  jarl 0x00099c9c,lp
ram:00099982  movea 0x16,r0,r17
ram:00099986  st.b r17,0xc[r29]
ram:0009998a  mov r29,r6
ram:0009998c  mov 0x6,r7
ram:0009998e  jarl 0x0008d000,lp
ram:00099992  mov r29,r6
ram:00099994  mov 0x0,r7
ram:00099996  jarl 0x0008cfe8,lp
ram:0009999a  mov r29,r6
ram:0009999c  movea 0x90,r29,r7
ram:000999a0  jarl 0x0008cdec,lp
ram:000999a4  mov r29,r6
ram:000999a6  movea 0xa0,r29,r7
ram:000999aa  jarl 0x0008cdec,lp
ram:000999ae  mov r29,r6
ram:000999b0  movea 0xb0,r29,r7
ram:000999b4  jarl 0x0008cdec,lp
ram:000999b8  mov r29,r6
ram:000999ba  movea 0xc0,r29,r7
ram:000999be  jarl 0x0008cdec,lp
ram:000999c2  mov r29,r6
ram:000999c4  movea 0xd0,r29,r7
ram:000999c8  jarl 0x0008cdec,lp
ram:000999cc  mov r29,r6
ram:000999ce  movea 0x1e0,r29,r7
ram:000999d2  jarl 0x0008cdec,lp
ram:000999d6  mov r29,r6
ram:000999d8  movea 0x2f0,r29,r7
ram:000999dc  jarl 0x0008cdec,lp
ram:000999e0  mov r29,r6
ram:000999e2  movea 0x400,r29,r7
ram:000999e6  jarl 0x0008cdec,lp
ram:000999ea  ld.w 0x4[sp],lp
ram:000999ee  ld.w 0x0[sp],r29
ram:000999f2  add 0x8,sp
ram:000999f4  jmp [lp]
*/
