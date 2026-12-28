// DisplayCtrl_SelectChart @ ram:00043ab4  (118 bytes)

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
ram:00043ab4  add -0x10,sp
ram:00043ab6  st.w lp,0xc[sp]
ram:00043aba  st.w r28,0x8[sp]
ram:00043abe  st.w r29,0x4[sp]
ram:00043ac2  mov r6,r28
ram:00043ac4  mov r7,r29
ram:00043ac6  zxh r29
ram:00043ac8  jarl 0x00041ee2,lp
ram:00043acc  mov r10,r6
ram:00043ace  movea 0x0,sp,r7
ram:00043ad2  jarl 0x00043272,lp
ram:00043ad6  mov r29,r17
ram:00043ad8  cmp r0,r17
ram:00043ada  bne 0x00043ae8
ram:00043adc  mov 0x1,r16
ram:00043ade  movhi 0x109,r0,r1
ram:00043ae2  st.w r16,-0x6e68[r1]
ram:00043ae6  br 0x00043b18
ram:00043ae8  LAB_ram_00043ae8: tst1 0x0,0x2fe[r28]
ram:00043aec  be 0x00043b0e
ram:00043aee  ld.w 0x0[sp],r15
ram:00043af2  cmp 0x1,r15
ram:00043af4  bne 0x00043b02
ram:00043af6  mov 0x1,r14
ram:00043af8  movhi 0x109,r0,r1
ram:00043afc  st.w r14,-0x6e68[r1]
ram:00043b00  br 0x00043b18
ram:00043b02  LAB_ram_00043b02: mov 0x2,r13
ram:00043b04  movhi 0x109,r0,r1
ram:00043b08  st.w r13,-0x6e68[r1]
ram:00043b0c  br 0x00043b18
ram:00043b0e  LAB_ram_00043b0e: mov 0x2,r12
ram:00043b10  movhi 0x109,r0,r1
ram:00043b14  st.w r12,-0x6e68[r1]
ram:00043b18  LAB_ram_00043b18: ld.w 0xc[sp],lp
ram:00043b1c  ld.w 0x4[sp],r29
ram:00043b20  ld.w 0x8[sp],r28
ram:00043b24  addi 0x10,sp,sp
ram:00043b28  jmp [lp]
*/
