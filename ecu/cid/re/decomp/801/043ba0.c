// DisplayCtrl_SelectChart @ ram:00043ba0  (118 bytes)

/* Light 0 day chart; EEPROM 5 bit 0 clear always night chart; else by day/night */

void DisplayCtrl_SelectChart(int param_1,short param_2)

{
  undefined4 uVar1;
  int local_10;
  
  uVar1 = DisplayCtrl_Instance();
  DisplayCtrl_GetDay(uVar1,&local_10);
  if (param_2 == 0) {
    g_dim_chart = 1;
  }
  else if ((*(byte *)(param_1 + 0x2fe) & 1) == 0) {
    g_dim_chart = 2;
  }
  else if (local_10 == 1) {
    g_dim_chart = 1;
  }
  else {
    g_dim_chart = 2;
  }
  return;
}


/* ---- disassembly ----
ram:00043ba0  add -0x10,sp
ram:00043ba2  st.w lp,0xc[sp]
ram:00043ba6  st.w r28,0x8[sp]
ram:00043baa  st.w r29,0x4[sp]
ram:00043bae  mov r6,r28
ram:00043bb0  mov r7,r29
ram:00043bb2  zxh r29
ram:00043bb4  jarl 0x00041fbc,lp
ram:00043bb8  mov r10,r6
ram:00043bba  movea 0x0,sp,r7
ram:00043bbe  jarl 0x0004335e,lp
ram:00043bc2  mov r29,r17
ram:00043bc4  cmp r0,r17
ram:00043bc6  bne 0x00043bd4
ram:00043bc8  mov 0x1,r16
ram:00043bca  movhi 0x109,r0,r1
ram:00043bce  st.w r16,-0x6e68[r1]
ram:00043bd2  br 0x00043c04
ram:00043bd4  LAB_ram_00043bd4: tst1 0x0,0x2fe[r28]
ram:00043bd8  be 0x00043bfa
ram:00043bda  ld.w 0x0[sp],r15
ram:00043bde  cmp 0x1,r15
ram:00043be0  bne 0x00043bee
ram:00043be2  mov 0x1,r14
ram:00043be4  movhi 0x109,r0,r1
ram:00043be8  st.w r14,-0x6e68[r1]
ram:00043bec  br 0x00043c04
ram:00043bee  LAB_ram_00043bee: mov 0x2,r13
ram:00043bf0  movhi 0x109,r0,r1
ram:00043bf4  st.w r13,-0x6e68[r1]
ram:00043bf8  br 0x00043c04
ram:00043bfa  LAB_ram_00043bfa: mov 0x2,r12
ram:00043bfc  movhi 0x109,r0,r1
ram:00043c00  st.w r12,-0x6e68[r1]
ram:00043c04  LAB_ram_00043c04: ld.w 0xc[sp],lp
ram:00043c08  ld.w 0x4[sp],r29
ram:00043c0c  ld.w 0x8[sp],r28
ram:00043c10  addi 0x10,sp,sp
ram:00043c14  jmp [lp]
*/
