// DisplayCtrl_SetInversion @ ram:00043976  (318 bytes)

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
ram:00043976  add -0x10,sp
ram:00043978  st.w lp,0xc[sp]
ram:0004397c  st.w r28,0x8[sp]
ram:00043980  st.w r29,0x4[sp]
ram:00043984  mov r6,r28
ram:00043986  mov r7,r29
ram:00043988  zxh r29
ram:0004398a  jarl 0x0009cb10,lp
ram:0004398e  mov r10,r6
ram:00043990  jarl 0x0009cbf8,lp
ram:00043994  cmp 0x2,r10
ram:00043996  bne 0x00043a1e
ram:00043998  movhi 0x108,r0,r17
ram:0004399c  ld.w 0x298[r17],r17
ram:000439a0  addi -0xff,r17,r0
ram:000439a4  bne 0x00043a1e
ram:000439a6  mov r29,r16
ram:000439a8  cmp r0,r16
ram:000439aa  be 0x00043a06
ram:000439ac  tst1 0x1,0x2fe[r28]
ram:000439b0  be 0x000439ee
ram:000439b2  movhi 0x109,r0,r15
ram:000439b6  ld.w -0x6e70[r15],r15
ram:000439ba  cmp r0,r15
ram:000439bc  bne 0x000439d6
ram:000439be  movhi 0x109,r0,r1
ram:000439c2  st.w r0,-0x6e6c[r1]
ram:000439c6  movhi 0x10d,r0,r1
ram:000439ca  set1 0x4,0x4080[r1]
ram:000439ce  mov 0x1,r14
ram:000439d0  st.w r14,0x0[sp]
ram:000439d4  br 0x00043a72
ram:000439d6  LAB_ram_000439d6: mov 0x1,r13
ram:000439d8  movhi 0x109,r0,r1
ram:000439dc  st.w r13,-0x6e6c[r1]
ram:000439e0  movhi 0x10d,r0,r1
ram:000439e4  clr1 0x4,0x4080[r1]
ram:000439e8  st.w r0,0x0[sp]
ram:000439ec  br 0x00043a72
ram:000439ee  LAB_ram_000439ee: movhi 0x109,r0,r1
ram:000439f2  st.w r0,-0x6e6c[r1]
ram:000439f6  movhi 0x10d,r0,r1
ram:000439fa  set1 0x4,0x4080[r1]
ram:000439fe  mov 0x1,r12
ram:00043a00  st.w r12,0x0[sp]
ram:00043a04  br 0x00043a72
ram:00043a06  LAB_ram_00043a06: mov 0x1,r11
ram:00043a08  movhi 0x109,r0,r1
ram:00043a0c  st.w r11,-0x6e6c[r1]
ram:00043a10  movhi 0x10d,r0,r1
ram:00043a14  clr1 0x4,0x4080[r1]
ram:00043a18  st.w r0,0x0[sp]
ram:00043a1c  br 0x00043a72
ram:00043a1e  LAB_ram_00043a1e: jarl 0x0009cb10,lp
ram:00043a22  mov r10,r6
ram:00043a24  jarl 0x0009cbf8,lp
ram:00043a28  cmp 0x1,r10
ram:00043a2a  bne 0x00043a38
ram:00043a2c  movhi 0x108,r0,r10
ram:00043a30  ld.w 0x298[r10],r10
ram:00043a34  cmp 0x1,r10
ram:00043a36  bne 0x00043a44
ram:00043a38  LAB_ram_00043a38: movhi 0x108,r0,r17
ram:00043a3c  ld.w 0x298[r17],r17
ram:00043a40  cmp r0,r17
ram:00043a42  bne 0x00043a5c
ram:00043a44  LAB_ram_00043a44: movhi 0x109,r0,r1
ram:00043a48  st.w r0,-0x6e6c[r1]
ram:00043a4c  movhi 0x10d,r0,r1
ram:00043a50  set1 0x4,0x4080[r1]
ram:00043a54  mov 0x1,r16
ram:00043a56  st.w r16,0x0[sp]
ram:00043a5a  br 0x00043a72
ram:00043a5c  LAB_ram_00043a5c: mov 0x1,r15
ram:00043a5e  movhi 0x109,r0,r1
ram:00043a62  st.w r15,-0x6e6c[r1]
ram:00043a66  movhi 0x10d,r0,r1
ram:00043a6a  clr1 0x4,0x4080[r1]
ram:00043a6e  st.w r0,0x0[sp]
ram:00043a72  LAB_ram_00043a72: ld.w 0x0[sp],r14
ram:00043a76  movhi 0x108,r0,r19
ram:00043a7a  ld.w 0x2c0[r19],r19
ram:00043a7e  cmp r14,r19
ram:00043a80  be 0x00043aa2
ram:00043a82  ld.w 0x0[sp],r19
ram:00043a86  movhi 0x108,r0,r1
ram:00043a8a  st.w r19,0x2c0[r1]
ram:00043a8e  mov 0x0,r6
ram:00043a90  jarl 0x0001214c,lp
ram:00043a94  movea 0x0,sp,r7
ram:00043a98  movea 0x33,r0,r6
ram:00043a9c  mov 0x4,r8
ram:00043a9e  jarl 0x00039be2,lp
ram:00043aa2  LAB_ram_00043aa2: ld.w 0xc[sp],lp
ram:00043aa6  ld.w 0x4[sp],r29
ram:00043aaa  ld.w 0x8[sp],r28
ram:00043aae  addi 0x10,sp,sp
ram:00043ab2  jmp [lp]
*/
