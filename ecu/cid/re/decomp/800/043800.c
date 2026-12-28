// dpid_16_display_flags @ ram:00043800  (234 bytes)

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
ram:00043800  add -0xc,sp
ram:00043802  st.w lp,0x8[sp]
ram:00043806  st.w r28,0x4[sp]
ram:0004380a  st.w r29,0x0[sp]
ram:0004380e  mov r6,r29
ram:00043810  st.b r0,0x0[r29]
ram:00043814  addi 0x1,r29,r17
ram:00043818  st.b r0,0x0[r17]
ram:0004381c  addi 0x2,r29,r16
ram:00043820  st.b r0,0x0[r16]
ram:00043824  addi 0x3,r29,r15
ram:00043828  st.b r0,0x0[r15]
ram:0004382c  addi 0x4,r29,r14
ram:00043830  st.b r0,0x0[r14]
ram:00043834  addi 0x5,r29,r13
ram:00043838  st.b r0,0x0[r13]
ram:0004383c  addi 0x6,r29,r28
ram:00043840  jarl 0x0009cb10,lp
ram:00043844  mov r10,r6
ram:00043846  jarl 0x0009cbf8,lp
ram:0004384a  zxb r10
ram:0004384c  andi 0x3,r10,r10
ram:00043850  zxb r10
ram:00043852  st.b r10,0x0[r28]
ram:00043856  jarl 0x00041ee2,lp
ram:0004385a  ld.bu 0x1c5[r10],r10
ram:0004385e  cmp r0,r10
ram:00043860  be 0x0004386c
ram:00043862  addi 0x6,r29,r12
ram:00043866  mov r12,r11
ram:00043868  set1 0x2,0x0[r11]
ram:0004386c  LAB_ram_0004386c: jarl 0x00041ee2,lp
ram:00043870  ld.bu 0x1c4[r10],r10
ram:00043874  cmp r0,r10
ram:00043876  be 0x00043888
ram:00043878  jarl 0x00041ee2,lp
ram:0004387c  ld.bu 0x22c[r10],r10
ram:00043880  cmp r0,r10
ram:00043882  bne 0x00043888
ram:00043884  mov 0x8,r10
ram:00043886  br 0x0004388a
ram:00043888  LAB_ram_00043888: mov 0x0,r10
ram:0004388a  LAB_ram_0004388a: addi 0x6,r29,r17
ram:0004388e  ld.bu 0x0[r17],r16
ram:00043892  or r10,r16
ram:00043894  st.b r16,0x0[r17]
ram:00043898  movhi 0x109,r0,r15
ram:0004389c  ld.w -0x6e70[r15],r15
ram:000438a0  cmp r0,r15
ram:000438a2  bne 0x000438ae
ram:000438a4  addi 0x6,r29,r14
ram:000438a8  mov r14,r13
ram:000438aa  set1 0x4,0x0[r13]
ram:000438ae  LAB_ram_000438ae: movhi 0x109,r0,r12
ram:000438b2  ld.w -0x6e6c[r12],r12
ram:000438b6  cmp r0,r12
ram:000438b8  bne 0x000438c4
ram:000438ba  addi 0x6,r29,r11
ram:000438be  mov r11,r10
ram:000438c0  set1 0x6,0x0[r10]
ram:000438c4  LAB_ram_000438c4: movhi 0x109,r0,r17
ram:000438c8  ld.w -0x6e68[r17],r17
ram:000438cc  cmp 0x2,r17
ram:000438ce  bne 0x000438da
ram:000438d0  addi 0x6,r29,r16
ram:000438d4  mov r16,r15
ram:000438d6  set1 0x7,0x0[r15]
ram:000438da  LAB_ram_000438da: ld.w 0x8[sp],lp
ram:000438de  ld.w 0x0[sp],r29
ram:000438e2  ld.w 0x4[sp],r28
ram:000438e6  add 0xc,sp
ram:000438e8  jmp [lp]
*/
