// CSetLanguagePage_Setup @ ram:00099f32  (294 bytes)

/* Page 0x12 with a list */

void CSetLanguagePage_Setup(int param_1)

{
  *(undefined1 *)(param_1 + 700) = 1;
  CWodItem_SetAttribute(param_1 + 0x2b8,0);
  CWodItem_SetIcon(param_1 + 0x2b8,0x21,0);
  *(undefined1 *)(param_1 + 0x2cc) = 2;
  CWodItem_SetAttribute(param_1 + 0x2c8,0);
  CWodItem_SetTwoBytesA(param_1 + 0x2c8,0xd,1);
  *(undefined1 *)(param_1 + 0x2dc) = 3;
  CWodItem_SetAttribute(param_1 + 0x2d8,0);
  CWodItem_SetTwoBytesA(param_1 + 0x2d8,4,0x22);
  *(undefined1 *)(param_1 + 0x2ec) = 4;
  CWodItem_SetAttribute(param_1 + 0x2e8,0);
  CWodItem_SetTwoBytesA(param_1 + 0x2e8,0xc,0x20);
  CWodList_SetListId(param_1 + 0x2f8,0x18);
  *(undefined1 *)(param_1 + 0x8e) = (undefined1)language_now;
  CSetLanguagePage_FillList(param_1,1);
  *(undefined1 *)(param_1 + 0x2fc) = 5;
  CWodItem_SetAttribute(param_1 + 0x2f8,&LAB_ram_00008128);
  CWodList_SetCursor(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8e));
  *(undefined1 *)(param_1 + 0x3967) = 6;
  *(undefined1 *)(param_1 + 0x3968) = 0xd;
  *(undefined1 *)(param_1 + 0xc) = 0x12;
  CWodPage_SetCursor(param_1,1);
  CWodPage_SetSize(param_1,0);
  CWodPage_AddItem(param_1,param_1 + 0x2b8);
  CWodPage_AddItem(param_1,param_1 + 0x2c8);
  CWodPage_AddItem(param_1,param_1 + 0x2d8);
  CWodPage_AddItem(param_1,param_1 + 0x2e8);
  CWodPage_AddItem(param_1,param_1 + 0x2f8);
  return;
}


/* ---- disassembly ----
ram:00099f32  add -0x8,sp
ram:00099f34  st.w lp,0x4[sp]
ram:00099f38  st.w r29,0x0[sp]
ram:00099f3c  mov r6,r29
ram:00099f3e  mov 0x1,r17
ram:00099f40  st.b r17,0x2bc[r29]
ram:00099f44  movea 0x2b8,r29,r6
ram:00099f48  mov 0x0,r7
ram:00099f4a  jarl 0x00089aea,lp
ram:00099f4e  movea 0x2b8,r29,r6
ram:00099f52  movea 0x21,r0,r7
ram:00099f56  mov 0x0,r8
ram:00099f58  jarl 0x00089c64,lp
ram:00099f5c  mov 0x2,r16
ram:00099f5e  st.b r16,0x2cc[r29]
ram:00099f62  movea 0x2c8,r29,r6
ram:00099f66  mov 0x0,r7
ram:00099f68  jarl 0x00089aea,lp
ram:00099f6c  movea 0x2c8,r29,r6
ram:00099f70  mov 0xd,r7
ram:00099f72  mov 0x1,r8
ram:00099f74  jarl 0x00089c42,lp
ram:00099f78  mov 0x3,r15
ram:00099f7a  st.b r15,0x2dc[r29]
ram:00099f7e  movea 0x2d8,r29,r6
ram:00099f82  mov 0x0,r7
ram:00099f84  jarl 0x00089aea,lp
ram:00099f88  movea 0x2d8,r29,r6
ram:00099f8c  mov 0x4,r7
ram:00099f8e  movea 0x22,r0,r8
ram:00099f92  jarl 0x00089c42,lp
ram:00099f96  mov 0x4,r14
ram:00099f98  st.b r14,0x2ec[r29]
ram:00099f9c  movea 0x2e8,r29,r6
ram:00099fa0  mov 0x0,r7
ram:00099fa2  jarl 0x00089aea,lp
ram:00099fa6  movea 0x2e8,r29,r6
ram:00099faa  mov 0xc,r7
ram:00099fac  movea 0x20,r0,r8
ram:00099fb0  jarl 0x00089c42,lp
ram:00099fb4  movea 0x2f8,r29,r6
ram:00099fb8  movea 0x18,r0,r7
ram:00099fbc  jarl 0x0008b400,lp
ram:00099fc0  movhi 0x10c,r0,r13
ram:00099fc4  ld.bu 0x1ea0[r13],r13
ram:00099fc8  st.b r13,0x8e[r29]
ram:00099fcc  mov r29,r6
ram:00099fce  mov 0x1,r7
ram:00099fd0  jarl 0x0009a064,lp
ram:00099fd4  mov 0x5,r12
ram:00099fd6  st.b r12,0x2fc[r29]
ram:00099fda  movea 0x2f8,r29,r6
ram:00099fde  ori 0x8128,r0,r7
ram:00099fe2  jarl 0x00089aea,lp
ram:00099fe6  movea 0x2f8,r29,r6
ram:00099fea  ld.bu 0x8e[r29],r11
ram:00099fee  mov r11,r10
ram:00099ff0  mov r10,r7
ram:00099ff2  jarl 0x0008b418,lp
ram:00099ff6  mov 0x6,r17
ram:00099ff8  st.b r17,0x3967[r29]
ram:00099ffc  mov 0xd,r16
ram:00099ffe  st.b r16,0x3968[r29]
ram:0009a002  movea 0x12,r0,r15
ram:0009a006  st.b r15,0xc[r29]
ram:0009a00a  mov r29,r6
ram:0009a00c  mov 0x1,r7
ram:0009a00e  jarl 0x0008d000,lp
ram:0009a012  mov r29,r6
ram:0009a014  mov 0x0,r7
ram:0009a016  jarl 0x0008cfe8,lp
ram:0009a01a  mov r29,r6
ram:0009a01c  movea 0x2b8,r29,r7
ram:0009a020  jarl 0x0008cdec,lp
ram:0009a024  mov r29,r6
ram:0009a026  movea 0x2c8,r29,r7
ram:0009a02a  jarl 0x0008cdec,lp
ram:0009a02e  mov r29,r6
ram:0009a030  movea 0x2d8,r29,r7
ram:0009a034  jarl 0x0008cdec,lp
ram:0009a038  mov r29,r6
ram:0009a03a  movea 0x2e8,r29,r7
ram:0009a03e  jarl 0x0008cdec,lp
ram:0009a042  mov r29,r6
ram:0009a044  movea 0x2f8,r29,r7
ram:0009a048  jarl 0x0008cdec,lp
ram:0009a04c  ld.w 0x4[sp],lp
ram:0009a050  ld.w 0x0[sp],r29
ram:0009a054  add 0x8,sp
ram:0009a056  jmp [lp]
*/
