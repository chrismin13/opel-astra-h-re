// CSetUnitsPage_Setup @ ram:0009a764  (324 bytes)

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
ram:0009a764  add -0x8,sp
ram:0009a766  st.w lp,0x4[sp]
ram:0009a76a  st.w r29,0x0[sp]
ram:0009a76e  mov r6,r29
ram:0009a770  mov 0x1,r17
ram:0009a772  st.b r17,0x94[r29]
ram:0009a776  movea 0x90,r29,r6
ram:0009a77a  mov 0x0,r7
ram:0009a77c  jarl 0x0008a598,lp
ram:0009a780  movea 0x90,r29,r6
ram:0009a784  movea 0x21,r0,r7
ram:0009a788  mov 0x0,r8
ram:0009a78a  jarl 0x0008a712,lp
ram:0009a78e  mov 0x2,r16
ram:0009a790  st.b r16,0xa4[r29]
ram:0009a794  movea 0xa0,r29,r6
ram:0009a798  mov 0x0,r7
ram:0009a79a  jarl 0x0008a598,lp
ram:0009a79e  movea 0xa0,r29,r6
ram:0009a7a2  mov 0xd,r7
ram:0009a7a4  mov 0x1,r8
ram:0009a7a6  jarl 0x0008a6f0,lp
ram:0009a7aa  mov 0x3,r15
ram:0009a7ac  st.b r15,0xb4[r29]
ram:0009a7b0  movea 0xb0,r29,r6
ram:0009a7b4  mov 0x0,r7
ram:0009a7b6  jarl 0x0008a598,lp
ram:0009a7ba  movea 0xb0,r29,r6
ram:0009a7be  mov 0x4,r7
ram:0009a7c0  movea 0x22,r0,r8
ram:0009a7c4  jarl 0x0008a6f0,lp
ram:0009a7c8  mov 0x4,r14
ram:0009a7ca  st.b r14,0xc4[r29]
ram:0009a7ce  movea 0xc0,r29,r6
ram:0009a7d2  mov 0x0,r7
ram:0009a7d4  jarl 0x0008a598,lp
ram:0009a7d8  movea 0xc0,r29,r6
ram:0009a7dc  mov 0xc,r7
ram:0009a7de  movea 0x20,r0,r8
ram:0009a7e2  jarl 0x0008a6f0,lp
ram:0009a7e6  mov 0x6,r13
ram:0009a7e8  st.b r13,0xd4[r29]
ram:0009a7ec  movea 0xd0,r29,r6
ram:0009a7f0  movea 0x12c,r0,r7
ram:0009a7f4  jarl 0x0008a598,lp
ram:0009a7f8  mov 0x7,r12
ram:0009a7fa  st.b r12,0x1e4[r29]
ram:0009a7fe  movea 0x1e0,r29,r6
ram:0009a802  movea 0x124,r0,r7
ram:0009a806  jarl 0x0008a598,lp
ram:0009a80a  mov 0x8,r11
ram:0009a80c  st.b r11,0x2f4[r29]
ram:0009a810  movea 0x2f0,r29,r6
ram:0009a814  movea 0x124,r0,r7
ram:0009a818  jarl 0x0008a598,lp
ram:0009a81c  mov 0x9,r10
ram:0009a81e  st.b r10,0x404[r29]
ram:0009a822  movea 0x400,r29,r6
ram:0009a826  movea 0x124,r0,r7
ram:0009a82a  jarl 0x0008a598,lp
ram:0009a82e  mov r29,r6
ram:0009a830  jarl 0x0009ab4e,lp
ram:0009a834  movea 0x16,r0,r17
ram:0009a838  st.b r17,0xc[r29]
ram:0009a83c  mov r29,r6
ram:0009a83e  mov 0x6,r7
ram:0009a840  jarl 0x0008daae,lp
ram:0009a844  mov r29,r6
ram:0009a846  mov 0x0,r7
ram:0009a848  jarl 0x0008da96,lp
ram:0009a84c  mov r29,r6
ram:0009a84e  movea 0x90,r29,r7
ram:0009a852  jarl 0x0008d89a,lp
ram:0009a856  mov r29,r6
ram:0009a858  movea 0xa0,r29,r7
ram:0009a85c  jarl 0x0008d89a,lp
ram:0009a860  mov r29,r6
ram:0009a862  movea 0xb0,r29,r7
ram:0009a866  jarl 0x0008d89a,lp
ram:0009a86a  mov r29,r6
ram:0009a86c  movea 0xc0,r29,r7
ram:0009a870  jarl 0x0008d89a,lp
ram:0009a874  mov r29,r6
ram:0009a876  movea 0xd0,r29,r7
ram:0009a87a  jarl 0x0008d89a,lp
ram:0009a87e  mov r29,r6
ram:0009a880  movea 0x1e0,r29,r7
ram:0009a884  jarl 0x0008d89a,lp
ram:0009a888  mov r29,r6
ram:0009a88a  movea 0x2f0,r29,r7
ram:0009a88e  jarl 0x0008d89a,lp
ram:0009a892  mov r29,r6
ram:0009a894  movea 0x400,r29,r7
ram:0009a898  jarl 0x0008d89a,lp
ram:0009a89c  ld.w 0x4[sp],lp
ram:0009a8a0  ld.w 0x0[sp],r29
ram:0009a8a4  add 0x8,sp
ram:0009a8a6  jmp [lp]
*/
