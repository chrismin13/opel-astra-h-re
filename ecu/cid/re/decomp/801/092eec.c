// CMainScreen_dtor @ ram:00092eec  (300 bytes)

/* Destructor */

void CMainScreen_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x658] = &CWodPage_vt;
    param_1[0x659] = 0;
    param_1[0x635] = &CWodPage_vt;
    param_1[0x636] = 0;
    cxx_vec_delete_default(param_1 + 0x5dd,5,0x10,CMainMenuEntry_dtor2,0,0);
    param_1[0x5ba] = &CWodPage_vt;
    param_1[0x5bb] = 0;
    cxx_vec_delete_default(param_1 + 0x572,0x12,0x10,CMainMenuEntry_dtor2,0,0);
    param_1[0x537] = &CWodPage_vt;
    param_1[0x538] = 0;
    param_1[0x4fc] = &CWodPage_vt;
    param_1[0x4fd] = 0;
    param_1[0x49d] = &CWodPage_vt;
    param_1[0x49e] = 0;
    param_1[0x43e] = &CWodPage_vt;
    param_1[0x43f] = 0;
    param_1[999] = &CWodPage_vt;
    param_1[1000] = 0;
    param_1[0x390] = &CWodPage_vt;
    param_1[0x391] = 0;
    param_1[0x329] = &CWodPage_vt;
    param_1[0x32a] = 0;
    cxx_vec_delete_default(param_1 + 0x161,2,0x118,CMainMenuEntry_dtor3,0,0);
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00092eec  addi -0x14,sp,sp
ram:00092ef0  st.w lp,0x10[sp]
ram:00092ef4  st.w r28,0xc[sp]
ram:00092ef8  st.w r29,0x8[sp]
ram:00092efc  mov r6,r29
ram:00092efe  mov r7,r28
ram:00092f00  cmp r0,r29
ram:00092f02  bne 0x00092f08
ram:00092f04  jr 0x00093006
ram:00092f08  LAB_ram_00092f08: mov 0xd5688,r17
ram:00092f0e  st.w r17,0x1960[r29]
ram:00092f12  st.w r0,0x1964[r29]
ram:00092f16  mov 0xd5688,r16
ram:00092f1c  st.w r16,0x18d4[r29]
ram:00092f20  st.w r0,0x18d8[r29]
ram:00092f24  movea 0x1774,r29,r6
ram:00092f28  mov 0x92ea8,r9
ram:00092f2e  st.w r0,0x0[sp]
ram:00092f32  st.w r0,0x4[sp]
ram:00092f36  mov 0x5,r7
ram:00092f38  movea 0x10,r0,r8
ram:00092f3c  jarl 0x000b04c2,lp
ram:00092f40  mov 0xd5688,r15
ram:00092f46  st.w r15,0x16e8[r29]
ram:00092f4a  st.w r0,0x16ec[r29]
ram:00092f4e  movea 0x15c8,r29,r6
ram:00092f52  mov 0x92ea8,r9
ram:00092f58  st.w r0,0x0[sp]
ram:00092f5c  st.w r0,0x4[sp]
ram:00092f60  movea 0x12,r0,r7
ram:00092f64  movea 0x10,r0,r8
ram:00092f68  jarl 0x000b04c2,lp
ram:00092f6c  mov 0xd5688,r14
ram:00092f72  st.w r14,0x14dc[r29]
ram:00092f76  st.w r0,0x14e0[r29]
ram:00092f7a  mov 0xd5688,r13
ram:00092f80  st.w r13,0x13f0[r29]
ram:00092f84  st.w r0,0x13f4[r29]
ram:00092f88  mov 0xd5688,r12
ram:00092f8e  st.w r12,0x1274[r29]
ram:00092f92  st.w r0,0x1278[r29]
ram:00092f96  mov 0xd5688,r11
ram:00092f9c  st.w r11,0x10f8[r29]
ram:00092fa0  st.w r0,0x10fc[r29]
ram:00092fa4  mov 0xd5688,r10
ram:00092faa  st.w r10,0xf9c[r29]
ram:00092fae  st.w r0,0xfa0[r29]
ram:00092fb2  mov 0xd5688,r17
ram:00092fb8  st.w r17,0xe40[r29]
ram:00092fbc  st.w r0,0xe44[r29]
ram:00092fc0  mov 0xd5688,r16
ram:00092fc6  st.w r16,0xca4[r29]
ram:00092fca  st.w r0,0xca8[r29]
ram:00092fce  movea 0x584,r29,r6
ram:00092fd2  mov 0x92eca,r9
ram:00092fd8  st.w r0,0x0[sp]
ram:00092fdc  st.w r0,0x4[sp]
ram:00092fe0  mov 0x2,r7
ram:00092fe2  movea 0x118,r0,r8
ram:00092fe6  jarl 0x000b04c2,lp
ram:00092fea  mov 0xd5718,r15
ram:00092ff0  st.w r15,0x0[r29]
ram:00092ff4  st.w r0,0x8[r29]
ram:00092ff8  andi 0x1,r28,r14
ram:00092ffc  cmp r0,r14
ram:00092ffe  be 0x00093006
ram:00093000  mov r29,r6
ram:00093002  jarl 0x000b0c1e,lp
ram:00093006  LAB_ram_00093006: ld.w 0x10[sp],lp
ram:0009300a  ld.w 0x8[sp],r29
ram:0009300e  ld.w 0xc[sp],r28
ram:00093012  addi 0x14,sp,sp
ram:00093016  jmp [lp]
*/
