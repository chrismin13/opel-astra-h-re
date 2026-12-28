// CSystemSettingsPage_Setup @ ram:0009c71c  (360 bytes)

/* Page 0x16 with six lines */

void CSystemSettingsPage_Setup(int param_1)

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
  *(undefined1 *)(param_1 + 0xd4) = 5;
  CWodItem_SetAttribute(param_1 + 0xd0,0);
  *(undefined1 *)(param_1 + 0x1e4) = 6;
  CWodItem_SetAttribute(param_1 + 0x1e0,0);
  *(undefined1 *)(param_1 + 0x2f4) = 7;
  CWodItem_SetAttribute(param_1 + 0x2f0,0);
  *(undefined1 *)(param_1 + 0x404) = 8;
  CWodItem_SetAttribute(param_1 + 0x400,0);
  *(undefined1 *)(param_1 + 0x514) = 9;
  CWodItem_SetAttribute(param_1 + 0x510,0);
  *(undefined1 *)(param_1 + 0x624) = 10;
  CWodItem_SetAttribute(param_1 + 0x620,0);
  CSystemSettingsPage_SetTexts(param_1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  CWodPage_SetSize(param_1,0);
  CWodPage_AddItem(param_1,param_1 + 0x90);
  CWodPage_AddItem(param_1,param_1 + 0xa0);
  CWodPage_AddItem(param_1,param_1 + 0xb0);
  CWodPage_AddItem(param_1,param_1 + 0xc0);
  CWodPage_AddItem(param_1,param_1 + 0xd0);
  CWodPage_AddItem(param_1,param_1 + 0x1e0);
  CWodPage_AddItem(param_1,param_1 + 0x2f0);
  CWodPage_AddItem(param_1,param_1 + 0x400);
  CWodPage_AddItem(param_1,param_1 + 0x510);
  CWodPage_AddItem(param_1,param_1 + 0x620);
  return;
}


/* ---- disassembly ----
ram:0009c71c  add -0x8,sp
ram:0009c71e  st.w lp,0x4[sp]
ram:0009c722  st.w r29,0x0[sp]
ram:0009c726  mov r6,r29
ram:0009c728  mov 0x1,r17
ram:0009c72a  st.b r17,0x94[r29]
ram:0009c72e  movea 0x90,r29,r6
ram:0009c732  mov 0x0,r7
ram:0009c734  jarl 0x0008a598,lp
ram:0009c738  movea 0x90,r29,r6
ram:0009c73c  movea 0x21,r0,r7
ram:0009c740  mov 0x0,r8
ram:0009c742  jarl 0x0008a712,lp
ram:0009c746  mov 0x2,r16
ram:0009c748  st.b r16,0xa4[r29]
ram:0009c74c  movea 0xa0,r29,r6
ram:0009c750  mov 0x0,r7
ram:0009c752  jarl 0x0008a598,lp
ram:0009c756  movea 0xa0,r29,r6
ram:0009c75a  mov 0xd,r7
ram:0009c75c  mov 0x1,r8
ram:0009c75e  jarl 0x0008a6f0,lp
ram:0009c762  mov 0x3,r15
ram:0009c764  st.b r15,0xb4[r29]
ram:0009c768  movea 0xb0,r29,r6
ram:0009c76c  mov 0x0,r7
ram:0009c76e  jarl 0x0008a598,lp
ram:0009c772  movea 0xb0,r29,r6
ram:0009c776  mov 0x4,r7
ram:0009c778  movea 0x22,r0,r8
ram:0009c77c  jarl 0x0008a6f0,lp
ram:0009c780  mov 0x4,r14
ram:0009c782  st.b r14,0xc4[r29]
ram:0009c786  movea 0xc0,r29,r6
ram:0009c78a  mov 0x0,r7
ram:0009c78c  jarl 0x0008a598,lp
ram:0009c790  movea 0xc0,r29,r6
ram:0009c794  mov 0xc,r7
ram:0009c796  movea 0x20,r0,r8
ram:0009c79a  jarl 0x0008a6f0,lp
ram:0009c79e  mov 0x5,r13
ram:0009c7a0  st.b r13,0xd4[r29]
ram:0009c7a4  movea 0xd0,r29,r6
ram:0009c7a8  mov 0x0,r7
ram:0009c7aa  jarl 0x0008a598,lp
ram:0009c7ae  mov 0x6,r12
ram:0009c7b0  st.b r12,0x1e4[r29]
ram:0009c7b4  movea 0x1e0,r29,r6
ram:0009c7b8  mov 0x0,r7
ram:0009c7ba  jarl 0x0008a598,lp
ram:0009c7be  mov 0x7,r11
ram:0009c7c0  st.b r11,0x2f4[r29]
ram:0009c7c4  movea 0x2f0,r29,r6
ram:0009c7c8  mov 0x0,r7
ram:0009c7ca  jarl 0x0008a598,lp
ram:0009c7ce  mov 0x8,r10
ram:0009c7d0  st.b r10,0x404[r29]
ram:0009c7d4  movea 0x400,r29,r6
ram:0009c7d8  mov 0x0,r7
ram:0009c7da  jarl 0x0008a598,lp
ram:0009c7de  mov 0x9,r17
ram:0009c7e0  st.b r17,0x514[r29]
ram:0009c7e4  movea 0x510,r29,r6
ram:0009c7e8  mov 0x0,r7
ram:0009c7ea  jarl 0x0008a598,lp
ram:0009c7ee  mov 0xa,r16
ram:0009c7f0  st.b r16,0x624[r29]
ram:0009c7f4  movea 0x620,r29,r6
ram:0009c7f8  mov 0x0,r7
ram:0009c7fa  jarl 0x0008a598,lp
ram:0009c7fe  mov r29,r6
ram:0009c800  jarl 0x0009c884,lp
ram:0009c804  movea 0x16,r0,r15
ram:0009c808  st.b r15,0xc[r29]
ram:0009c80c  mov r29,r6
ram:0009c80e  mov 0x0,r7
ram:0009c810  jarl 0x0008da96,lp
ram:0009c814  mov r29,r6
ram:0009c816  movea 0x90,r29,r7
ram:0009c81a  jarl 0x0008d89a,lp
ram:0009c81e  mov r29,r6
ram:0009c820  movea 0xa0,r29,r7
ram:0009c824  jarl 0x0008d89a,lp
ram:0009c828  mov r29,r6
ram:0009c82a  movea 0xb0,r29,r7
ram:0009c82e  jarl 0x0008d89a,lp
ram:0009c832  mov r29,r6
ram:0009c834  movea 0xc0,r29,r7
ram:0009c838  jarl 0x0008d89a,lp
ram:0009c83c  mov r29,r6
ram:0009c83e  movea 0xd0,r29,r7
ram:0009c842  jarl 0x0008d89a,lp
ram:0009c846  mov r29,r6
ram:0009c848  movea 0x1e0,r29,r7
ram:0009c84c  jarl 0x0008d89a,lp
ram:0009c850  mov r29,r6
ram:0009c852  movea 0x2f0,r29,r7
ram:0009c856  jarl 0x0008d89a,lp
ram:0009c85a  mov r29,r6
ram:0009c85c  movea 0x400,r29,r7
ram:0009c860  jarl 0x0008d89a,lp
ram:0009c864  mov r29,r6
ram:0009c866  movea 0x510,r29,r7
ram:0009c86a  jarl 0x0008d89a,lp
ram:0009c86e  mov r29,r6
ram:0009c870  movea 0x620,r29,r7
ram:0009c874  jarl 0x0008d89a,lp
ram:0009c878  ld.w 0x4[sp],lp
ram:0009c87c  ld.w 0x0[sp],r29
ram:0009c880  add 0x8,sp
ram:0009c882  jmp [lp]
*/
