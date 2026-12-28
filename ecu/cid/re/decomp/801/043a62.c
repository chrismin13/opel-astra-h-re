// DisplayCtrl_SetInversion @ ram:00043a62  (318 bytes)

/* (input) picks day or night pictures from the setting, light input and EEPROM 005 bit 1; posts
   message 33 */

void DisplayCtrl_SetInversion(int param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  
  uVar1 = SettingsDB_Instance();
  iVar2 = SettingsDB_GetDayNight(uVar1);
  if ((iVar2 == 2) && (g_force_daynight == 0xff)) {
    if (param_2 == 0) {
      g_inverse = 1;
      g_output_bits = g_output_bits & 0xef;
      local_10 = 0;
    }
    else if ((*(byte *)(param_1 + 0x2fe) & 2) == 0) {
      g_inverse = 0;
      g_output_bits = g_output_bits | 0x10;
      local_10 = 1;
    }
    else if (g_day == 0) {
      g_inverse = 0;
      g_output_bits = g_output_bits | 0x10;
      local_10 = 1;
    }
    else {
      g_inverse = 1;
      g_output_bits = g_output_bits & 0xef;
      local_10 = 0;
    }
  }
  else {
    uVar1 = SettingsDB_Instance();
    iVar2 = SettingsDB_GetDayNight(uVar1);
    if (((iVar2 == 1) && (g_force_daynight != 1)) || (g_force_daynight == 0)) {
      g_inverse = 0;
      g_output_bits = g_output_bits | 0x10;
      local_10 = 1;
    }
    else {
      g_inverse = 1;
      g_output_bits = g_output_bits & 0xef;
      local_10 = 0;
    }
  }
  if (g_inversion_sent != local_10) {
    g_inversion_sent = local_10;
    il_send(0);
    cs_post_message(0x33,&local_10,4);
  }
  return;
}


/* ---- disassembly ----
ram:00043a62  add -0x10,sp
ram:00043a64  st.w lp,0xc[sp]
ram:00043a68  st.w r28,0x8[sp]
ram:00043a6c  st.w r29,0x4[sp]
ram:00043a70  mov r6,r28
ram:00043a72  mov r7,r29
ram:00043a74  zxh r29
ram:00043a76  jarl 0x0009d9c2,lp
ram:00043a7a  mov r10,r6
ram:00043a7c  jarl 0x0009daaa,lp
ram:00043a80  cmp 0x2,r10
ram:00043a82  bne 0x00043b0a
ram:00043a84  movhi 0x108,r0,r17
ram:00043a88  ld.w 0x298[r17],r17
ram:00043a8c  addi -0xff,r17,r0
ram:00043a90  bne 0x00043b0a
ram:00043a92  mov r29,r16
ram:00043a94  cmp r0,r16
ram:00043a96  be 0x00043af2
ram:00043a98  tst1 0x1,0x2fe[r28]
ram:00043a9c  be 0x00043ada
ram:00043a9e  movhi 0x109,r0,r15
ram:00043aa2  ld.w -0x6e70[r15],r15
ram:00043aa6  cmp r0,r15
ram:00043aa8  bne 0x00043ac2
ram:00043aaa  movhi 0x109,r0,r1
ram:00043aae  st.w r0,-0x6e6c[r1]
ram:00043ab2  movhi 0x10d,r0,r1
ram:00043ab6  set1 0x4,0x49a8[r1]
ram:00043aba  mov 0x1,r14
ram:00043abc  st.w r14,0x0[sp]
ram:00043ac0  br 0x00043b5e
ram:00043ac2  LAB_ram_00043ac2: mov 0x1,r13
ram:00043ac4  movhi 0x109,r0,r1
ram:00043ac8  st.w r13,-0x6e6c[r1]
ram:00043acc  movhi 0x10d,r0,r1
ram:00043ad0  clr1 0x4,0x49a8[r1]
ram:00043ad4  st.w r0,0x0[sp]
ram:00043ad8  br 0x00043b5e
ram:00043ada  LAB_ram_00043ada: movhi 0x109,r0,r1
ram:00043ade  st.w r0,-0x6e6c[r1]
ram:00043ae2  movhi 0x10d,r0,r1
ram:00043ae6  set1 0x4,0x49a8[r1]
ram:00043aea  mov 0x1,r12
ram:00043aec  st.w r12,0x0[sp]
ram:00043af0  br 0x00043b5e
ram:00043af2  LAB_ram_00043af2: mov 0x1,r11
ram:00043af4  movhi 0x109,r0,r1
ram:00043af8  st.w r11,-0x6e6c[r1]
ram:00043afc  movhi 0x10d,r0,r1
ram:00043b00  clr1 0x4,0x49a8[r1]
ram:00043b04  st.w r0,0x0[sp]
ram:00043b08  br 0x00043b5e
ram:00043b0a  LAB_ram_00043b0a: jarl 0x0009d9c2,lp
ram:00043b0e  mov r10,r6
ram:00043b10  jarl 0x0009daaa,lp
ram:00043b14  cmp 0x1,r10
ram:00043b16  bne 0x00043b24
ram:00043b18  movhi 0x108,r0,r10
ram:00043b1c  ld.w 0x298[r10],r10
ram:00043b20  cmp 0x1,r10
ram:00043b22  bne 0x00043b30
ram:00043b24  LAB_ram_00043b24: movhi 0x108,r0,r17
ram:00043b28  ld.w 0x298[r17],r17
ram:00043b2c  cmp r0,r17
ram:00043b2e  bne 0x00043b48
ram:00043b30  LAB_ram_00043b30: movhi 0x109,r0,r1
ram:00043b34  st.w r0,-0x6e6c[r1]
ram:00043b38  movhi 0x10d,r0,r1
ram:00043b3c  set1 0x4,0x49a8[r1]
ram:00043b40  mov 0x1,r16
ram:00043b42  st.w r16,0x0[sp]
ram:00043b46  br 0x00043b5e
ram:00043b48  LAB_ram_00043b48: mov 0x1,r15
ram:00043b4a  movhi 0x109,r0,r1
ram:00043b4e  st.w r15,-0x6e6c[r1]
ram:00043b52  movhi 0x10d,r0,r1
ram:00043b56  clr1 0x4,0x49a8[r1]
ram:00043b5a  st.w r0,0x0[sp]
ram:00043b5e  LAB_ram_00043b5e: ld.w 0x0[sp],r14
ram:00043b62  movhi 0x108,r0,r19
ram:00043b66  ld.w 0x2c0[r19],r19
ram:00043b6a  cmp r14,r19
ram:00043b6c  be 0x00043b8e
ram:00043b6e  ld.w 0x0[sp],r19
ram:00043b72  movhi 0x108,r0,r1
ram:00043b76  st.w r19,0x2c0[r1]
ram:00043b7a  mov 0x0,r6
ram:00043b7c  jarl 0x0001214c,lp
ram:00043b80  movea 0x0,sp,r7
ram:00043b84  movea 0x33,r0,r6
ram:00043b88  mov 0x4,r8
ram:00043b8a  jarl 0x00039c00,lp
ram:00043b8e  LAB_ram_00043b8e: ld.w 0xc[sp],lp
ram:00043b92  ld.w 0x4[sp],r29
ram:00043b96  ld.w 0x8[sp],r28
ram:00043b9a  addi 0x10,sp,sp
ram:00043b9e  jmp [lp]
*/
