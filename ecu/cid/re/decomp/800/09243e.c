// CMainScreen_dtor @ ram:0009243e  (300 bytes)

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
ram:0009243e  addi -0x14,sp,sp
ram:00092442  st.w lp,0x10[sp]
ram:00092446  st.w r28,0xc[sp]
ram:0009244a  st.w r29,0x8[sp]
ram:0009244e  mov r6,r29
ram:00092450  mov r7,r28
ram:00092452  cmp r0,r29
ram:00092454  bne 0x0009245a
ram:00092456  jr 0x00092558
ram:0009245a  LAB_ram_0009245a: mov 0xd44f8,r17
ram:00092460  st.w r17,0x1960[r29]
ram:00092464  st.w r0,0x1964[r29]
ram:00092468  mov 0xd44f8,r16
ram:0009246e  st.w r16,0x18d4[r29]
ram:00092472  st.w r0,0x18d8[r29]
ram:00092476  movea 0x1774,r29,r6
ram:0009247a  mov 0x923fa,r9
ram:00092480  st.w r0,0x0[sp]
ram:00092484  st.w r0,0x4[sp]
ram:00092488  mov 0x5,r7
ram:0009248a  movea 0x10,r0,r8
ram:0009248e  jarl 0x000af612,lp
ram:00092492  mov 0xd44f8,r15
ram:00092498  st.w r15,0x16e8[r29]
ram:0009249c  st.w r0,0x16ec[r29]
ram:000924a0  movea 0x15c8,r29,r6
ram:000924a4  mov 0x923fa,r9
ram:000924aa  st.w r0,0x0[sp]
ram:000924ae  st.w r0,0x4[sp]
ram:000924b2  movea 0x12,r0,r7
ram:000924b6  movea 0x10,r0,r8
ram:000924ba  jarl 0x000af612,lp
ram:000924be  mov 0xd44f8,r14
ram:000924c4  st.w r14,0x14dc[r29]
ram:000924c8  st.w r0,0x14e0[r29]
ram:000924cc  mov 0xd44f8,r13
ram:000924d2  st.w r13,0x13f0[r29]
ram:000924d6  st.w r0,0x13f4[r29]
ram:000924da  mov 0xd44f8,r12
ram:000924e0  st.w r12,0x1274[r29]
ram:000924e4  st.w r0,0x1278[r29]
ram:000924e8  mov 0xd44f8,r11
ram:000924ee  st.w r11,0x10f8[r29]
ram:000924f2  st.w r0,0x10fc[r29]
ram:000924f6  mov 0xd44f8,r10
ram:000924fc  st.w r10,0xf9c[r29]
ram:00092500  st.w r0,0xfa0[r29]
ram:00092504  mov 0xd44f8,r17
ram:0009250a  st.w r17,0xe40[r29]
ram:0009250e  st.w r0,0xe44[r29]
ram:00092512  mov 0xd44f8,r16
ram:00092518  st.w r16,0xca4[r29]
ram:0009251c  st.w r0,0xca8[r29]
ram:00092520  movea 0x584,r29,r6
ram:00092524  mov 0x9241c,r9
ram:0009252a  st.w r0,0x0[sp]
ram:0009252e  st.w r0,0x4[sp]
ram:00092532  mov 0x2,r7
ram:00092534  movea 0x118,r0,r8
ram:00092538  jarl 0x000af612,lp
ram:0009253c  mov 0xd4588,r15
ram:00092542  st.w r15,0x0[r29]
ram:00092546  st.w r0,0x8[r29]
ram:0009254a  andi 0x1,r28,r14
ram:0009254e  cmp r0,r14
ram:00092550  be 0x00092558
ram:00092552  mov r29,r6
ram:00092554  jarl 0x000afd6e,lp
ram:00092558  LAB_ram_00092558: ld.w 0x10[sp],lp
ram:0009255c  ld.w 0x8[sp],r29
ram:00092560  ld.w 0xc[sp],r28
ram:00092564  addi 0x14,sp,sp
ram:00092568  jmp [lp]
*/
