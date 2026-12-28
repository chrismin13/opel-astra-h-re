// dpid_16_display_flags @ ram:000438ec  (234 bytes)

/* [6] day/night setting, panel wanted, panel on, night 10h, normal 40h, curve 80h */

void dpid_16_display_flags(undefined1 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  uVar2 = SettingsDB_Instance();
  bVar1 = SettingsDB_GetDayNight(uVar2);
  param_1[6] = bVar1 & 3;
  iVar3 = DisplayCtrl_Instance();
  if (*(char *)(iVar3 + 0x1c5) != '\0') {
    param_1[6] = param_1[6] | 4;
  }
  iVar3 = DisplayCtrl_Instance();
  if ((*(char *)(iVar3 + 0x1c4) == '\0') ||
     (iVar3 = DisplayCtrl_Instance(), *(char *)(iVar3 + 0x22c) != '\0')) {
    bVar1 = 0;
  }
  else {
    bVar1 = 8;
  }
  param_1[6] = param_1[6] | bVar1;
  if (g_day == 0) {
    param_1[6] = param_1[6] | 0x10;
  }
  if (g_inverse == 0) {
    param_1[6] = param_1[6] | 0x40;
  }
  if (g_dim_chart == 2) {
    param_1[6] = param_1[6] | 0x80;
  }
  return;
}


/* ---- disassembly ----
ram:000438ec  add -0xc,sp
ram:000438ee  st.w lp,0x8[sp]
ram:000438f2  st.w r28,0x4[sp]
ram:000438f6  st.w r29,0x0[sp]
ram:000438fa  mov r6,r29
ram:000438fc  st.b r0,0x0[r29]
ram:00043900  addi 0x1,r29,r17
ram:00043904  st.b r0,0x0[r17]
ram:00043908  addi 0x2,r29,r16
ram:0004390c  st.b r0,0x0[r16]
ram:00043910  addi 0x3,r29,r15
ram:00043914  st.b r0,0x0[r15]
ram:00043918  addi 0x4,r29,r14
ram:0004391c  st.b r0,0x0[r14]
ram:00043920  addi 0x5,r29,r13
ram:00043924  st.b r0,0x0[r13]
ram:00043928  addi 0x6,r29,r28
ram:0004392c  jarl 0x0009d9c2,lp
ram:00043930  mov r10,r6
ram:00043932  jarl 0x0009daaa,lp
ram:00043936  zxb r10
ram:00043938  andi 0x3,r10,r10
ram:0004393c  zxb r10
ram:0004393e  st.b r10,0x0[r28]
ram:00043942  jarl 0x00041fbc,lp
ram:00043946  ld.bu 0x1c5[r10],r10
ram:0004394a  cmp r0,r10
ram:0004394c  be 0x00043958
ram:0004394e  addi 0x6,r29,r12
ram:00043952  mov r12,r11
ram:00043954  set1 0x2,0x0[r11]
ram:00043958  LAB_ram_00043958: jarl 0x00041fbc,lp
ram:0004395c  ld.bu 0x1c4[r10],r10
ram:00043960  cmp r0,r10
ram:00043962  be 0x00043974
ram:00043964  jarl 0x00041fbc,lp
ram:00043968  ld.bu 0x22c[r10],r10
ram:0004396c  cmp r0,r10
ram:0004396e  bne 0x00043974
ram:00043970  mov 0x8,r10
ram:00043972  br 0x00043976
ram:00043974  LAB_ram_00043974: mov 0x0,r10
ram:00043976  LAB_ram_00043976: addi 0x6,r29,r17
ram:0004397a  ld.bu 0x0[r17],r16
ram:0004397e  or r10,r16
ram:00043980  st.b r16,0x0[r17]
ram:00043984  movhi 0x109,r0,r15
ram:00043988  ld.w -0x6e70[r15],r15
ram:0004398c  cmp r0,r15
ram:0004398e  bne 0x0004399a
ram:00043990  addi 0x6,r29,r14
ram:00043994  mov r14,r13
ram:00043996  set1 0x4,0x0[r13]
ram:0004399a  LAB_ram_0004399a: movhi 0x109,r0,r12
ram:0004399e  ld.w -0x6e6c[r12],r12
ram:000439a2  cmp r0,r12
ram:000439a4  bne 0x000439b0
ram:000439a6  addi 0x6,r29,r11
ram:000439aa  mov r11,r10
ram:000439ac  set1 0x6,0x0[r10]
ram:000439b0  LAB_ram_000439b0: movhi 0x109,r0,r17
ram:000439b4  ld.w -0x6e68[r17],r17
ram:000439b8  cmp 0x2,r17
ram:000439ba  bne 0x000439c6
ram:000439bc  addi 0x6,r29,r16
ram:000439c0  mov r16,r15
ram:000439c2  set1 0x7,0x0[r15]
ram:000439c6  LAB_ram_000439c6: ld.w 0x8[sp],lp
ram:000439ca  ld.w 0x0[sp],r29
ram:000439ce  ld.w 0x4[sp],r28
ram:000439d2  add 0xc,sp
ram:000439d4  jmp [lp]
*/
