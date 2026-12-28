// CSystemSettingsPage_Setup @ ram:0009b86a  (360 bytes)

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
ram:0009b86a  add -0x8,sp
ram:0009b86c  st.w lp,0x4[sp]
ram:0009b870  st.w r29,0x0[sp]
ram:0009b874  mov r6,r29
ram:0009b876  mov 0x1,r17
ram:0009b878  st.b r17,0x94[r29]
ram:0009b87c  movea 0x90,r29,r6
ram:0009b880  mov 0x0,r7
ram:0009b882  jarl 0x00089aea,lp
ram:0009b886  movea 0x90,r29,r6
ram:0009b88a  movea 0x21,r0,r7
ram:0009b88e  mov 0x0,r8
ram:0009b890  jarl 0x00089c64,lp
ram:0009b894  mov 0x2,r16
ram:0009b896  st.b r16,0xa4[r29]
ram:0009b89a  movea 0xa0,r29,r6
ram:0009b89e  mov 0x0,r7
ram:0009b8a0  jarl 0x00089aea,lp
ram:0009b8a4  movea 0xa0,r29,r6
ram:0009b8a8  mov 0xd,r7
ram:0009b8aa  mov 0x1,r8
ram:0009b8ac  jarl 0x00089c42,lp
ram:0009b8b0  mov 0x3,r15
ram:0009b8b2  st.b r15,0xb4[r29]
ram:0009b8b6  movea 0xb0,r29,r6
ram:0009b8ba  mov 0x0,r7
ram:0009b8bc  jarl 0x00089aea,lp
ram:0009b8c0  movea 0xb0,r29,r6
ram:0009b8c4  mov 0x4,r7
ram:0009b8c6  movea 0x22,r0,r8
ram:0009b8ca  jarl 0x00089c42,lp
ram:0009b8ce  mov 0x4,r14
ram:0009b8d0  st.b r14,0xc4[r29]
ram:0009b8d4  movea 0xc0,r29,r6
ram:0009b8d8  mov 0x0,r7
ram:0009b8da  jarl 0x00089aea,lp
ram:0009b8de  movea 0xc0,r29,r6
ram:0009b8e2  mov 0xc,r7
ram:0009b8e4  movea 0x20,r0,r8
ram:0009b8e8  jarl 0x00089c42,lp
ram:0009b8ec  mov 0x5,r13
ram:0009b8ee  st.b r13,0xd4[r29]
ram:0009b8f2  movea 0xd0,r29,r6
ram:0009b8f6  mov 0x0,r7
ram:0009b8f8  jarl 0x00089aea,lp
ram:0009b8fc  mov 0x6,r12
ram:0009b8fe  st.b r12,0x1e4[r29]
ram:0009b902  movea 0x1e0,r29,r6
ram:0009b906  mov 0x0,r7
ram:0009b908  jarl 0x00089aea,lp
ram:0009b90c  mov 0x7,r11
ram:0009b90e  st.b r11,0x2f4[r29]
ram:0009b912  movea 0x2f0,r29,r6
ram:0009b916  mov 0x0,r7
ram:0009b918  jarl 0x00089aea,lp
ram:0009b91c  mov 0x8,r10
ram:0009b91e  st.b r10,0x404[r29]
ram:0009b922  movea 0x400,r29,r6
ram:0009b926  mov 0x0,r7
ram:0009b928  jarl 0x00089aea,lp
ram:0009b92c  mov 0x9,r17
ram:0009b92e  st.b r17,0x514[r29]
ram:0009b932  movea 0x510,r29,r6
ram:0009b936  mov 0x0,r7
ram:0009b938  jarl 0x00089aea,lp
ram:0009b93c  mov 0xa,r16
ram:0009b93e  st.b r16,0x624[r29]
ram:0009b942  movea 0x620,r29,r6
ram:0009b946  mov 0x0,r7
ram:0009b948  jarl 0x00089aea,lp
ram:0009b94c  mov r29,r6
ram:0009b94e  jarl 0x0009b9d2,lp
ram:0009b952  movea 0x16,r0,r15
ram:0009b956  st.b r15,0xc[r29]
ram:0009b95a  mov r29,r6
ram:0009b95c  mov 0x0,r7
ram:0009b95e  jarl 0x0008cfe8,lp
ram:0009b962  mov r29,r6
ram:0009b964  movea 0x90,r29,r7
ram:0009b968  jarl 0x0008cdec,lp
ram:0009b96c  mov r29,r6
ram:0009b96e  movea 0xa0,r29,r7
ram:0009b972  jarl 0x0008cdec,lp
ram:0009b976  mov r29,r6
ram:0009b978  movea 0xb0,r29,r7
ram:0009b97c  jarl 0x0008cdec,lp
ram:0009b980  mov r29,r6
ram:0009b982  movea 0xc0,r29,r7
ram:0009b986  jarl 0x0008cdec,lp
ram:0009b98a  mov r29,r6
ram:0009b98c  movea 0xd0,r29,r7
ram:0009b990  jarl 0x0008cdec,lp
ram:0009b994  mov r29,r6
ram:0009b996  movea 0x1e0,r29,r7
ram:0009b99a  jarl 0x0008cdec,lp
ram:0009b99e  mov r29,r6
ram:0009b9a0  movea 0x2f0,r29,r7
ram:0009b9a4  jarl 0x0008cdec,lp
ram:0009b9a8  mov r29,r6
ram:0009b9aa  movea 0x400,r29,r7
ram:0009b9ae  jarl 0x0008cdec,lp
ram:0009b9b2  mov r29,r6
ram:0009b9b4  movea 0x510,r29,r7
ram:0009b9b8  jarl 0x0008cdec,lp
ram:0009b9bc  mov r29,r6
ram:0009b9be  movea 0x620,r29,r7
ram:0009b9c2  jarl 0x0008cdec,lp
ram:0009b9c6  ld.w 0x4[sp],lp
ram:0009b9ca  ld.w 0x0[sp],r29
ram:0009b9ce  add 0x8,sp
ram:0009b9d0  jmp [lp]
*/
