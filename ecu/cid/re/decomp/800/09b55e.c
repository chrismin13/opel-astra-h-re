// CAudioSettingsPage_Setup @ ram:0009b55e  (360 bytes)

/* Page 0x16 with six lines */

void CAudioSettingsPage_Setup(int param_1)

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
  CAudioSettingsPage_SetTexts(param_1);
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
ram:0009b55e  add -0x8,sp
ram:0009b560  st.w lp,0x4[sp]
ram:0009b564  st.w r29,0x0[sp]
ram:0009b568  mov r6,r29
ram:0009b56a  mov 0x1,r17
ram:0009b56c  st.b r17,0x94[r29]
ram:0009b570  movea 0x90,r29,r6
ram:0009b574  mov 0x0,r7
ram:0009b576  jarl 0x00089aea,lp
ram:0009b57a  movea 0x90,r29,r6
ram:0009b57e  movea 0x21,r0,r7
ram:0009b582  mov 0x0,r8
ram:0009b584  jarl 0x00089c64,lp
ram:0009b588  mov 0x2,r16
ram:0009b58a  st.b r16,0xa4[r29]
ram:0009b58e  movea 0xa0,r29,r6
ram:0009b592  mov 0x0,r7
ram:0009b594  jarl 0x00089aea,lp
ram:0009b598  movea 0xa0,r29,r6
ram:0009b59c  mov 0xd,r7
ram:0009b59e  mov 0x1,r8
ram:0009b5a0  jarl 0x00089c42,lp
ram:0009b5a4  mov 0x3,r15
ram:0009b5a6  st.b r15,0xb4[r29]
ram:0009b5aa  movea 0xb0,r29,r6
ram:0009b5ae  mov 0x0,r7
ram:0009b5b0  jarl 0x00089aea,lp
ram:0009b5b4  movea 0xb0,r29,r6
ram:0009b5b8  mov 0x4,r7
ram:0009b5ba  movea 0x22,r0,r8
ram:0009b5be  jarl 0x00089c42,lp
ram:0009b5c2  mov 0x4,r14
ram:0009b5c4  st.b r14,0xc4[r29]
ram:0009b5c8  movea 0xc0,r29,r6
ram:0009b5cc  mov 0x0,r7
ram:0009b5ce  jarl 0x00089aea,lp
ram:0009b5d2  movea 0xc0,r29,r6
ram:0009b5d6  mov 0xc,r7
ram:0009b5d8  movea 0x20,r0,r8
ram:0009b5dc  jarl 0x00089c42,lp
ram:0009b5e0  mov 0x5,r13
ram:0009b5e2  st.b r13,0xd4[r29]
ram:0009b5e6  movea 0xd0,r29,r6
ram:0009b5ea  mov 0x0,r7
ram:0009b5ec  jarl 0x00089aea,lp
ram:0009b5f0  mov 0x6,r12
ram:0009b5f2  st.b r12,0x1e4[r29]
ram:0009b5f6  movea 0x1e0,r29,r6
ram:0009b5fa  mov 0x0,r7
ram:0009b5fc  jarl 0x00089aea,lp
ram:0009b600  mov 0x7,r11
ram:0009b602  st.b r11,0x2f4[r29]
ram:0009b606  movea 0x2f0,r29,r6
ram:0009b60a  mov 0x0,r7
ram:0009b60c  jarl 0x00089aea,lp
ram:0009b610  mov 0x8,r10
ram:0009b612  st.b r10,0x404[r29]
ram:0009b616  movea 0x400,r29,r6
ram:0009b61a  mov 0x0,r7
ram:0009b61c  jarl 0x00089aea,lp
ram:0009b620  mov 0x9,r17
ram:0009b622  st.b r17,0x514[r29]
ram:0009b626  movea 0x510,r29,r6
ram:0009b62a  mov 0x0,r7
ram:0009b62c  jarl 0x00089aea,lp
ram:0009b630  mov 0xa,r16
ram:0009b632  st.b r16,0x624[r29]
ram:0009b636  movea 0x620,r29,r6
ram:0009b63a  mov 0x0,r7
ram:0009b63c  jarl 0x00089aea,lp
ram:0009b640  mov r29,r6
ram:0009b642  jarl 0x0009b6c6,lp
ram:0009b646  movea 0x16,r0,r15
ram:0009b64a  st.b r15,0xc[r29]
ram:0009b64e  mov r29,r6
ram:0009b650  mov 0x0,r7
ram:0009b652  jarl 0x0008cfe8,lp
ram:0009b656  mov r29,r6
ram:0009b658  movea 0x90,r29,r7
ram:0009b65c  jarl 0x0008cdec,lp
ram:0009b660  mov r29,r6
ram:0009b662  movea 0xa0,r29,r7
ram:0009b666  jarl 0x0008cdec,lp
ram:0009b66a  mov r29,r6
ram:0009b66c  movea 0xb0,r29,r7
ram:0009b670  jarl 0x0008cdec,lp
ram:0009b674  mov r29,r6
ram:0009b676  movea 0xc0,r29,r7
ram:0009b67a  jarl 0x0008cdec,lp
ram:0009b67e  mov r29,r6
ram:0009b680  movea 0xd0,r29,r7
ram:0009b684  jarl 0x0008cdec,lp
ram:0009b688  mov r29,r6
ram:0009b68a  movea 0x1e0,r29,r7
ram:0009b68e  jarl 0x0008cdec,lp
ram:0009b692  mov r29,r6
ram:0009b694  movea 0x2f0,r29,r7
ram:0009b698  jarl 0x0008cdec,lp
ram:0009b69c  mov r29,r6
ram:0009b69e  movea 0x400,r29,r7
ram:0009b6a2  jarl 0x0008cdec,lp
ram:0009b6a6  mov r29,r6
ram:0009b6a8  movea 0x510,r29,r7
ram:0009b6ac  jarl 0x0008cdec,lp
ram:0009b6b0  mov r29,r6
ram:0009b6b2  movea 0x620,r29,r7
ram:0009b6b6  jarl 0x0008cdec,lp
ram:0009b6ba  ld.w 0x4[sp],lp
ram:0009b6be  ld.w 0x0[sp],r29
ram:0009b6c2  add 0x8,sp
ram:0009b6c4  jmp [lp]
*/
