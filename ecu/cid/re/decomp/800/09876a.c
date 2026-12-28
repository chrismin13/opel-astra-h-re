// CFuSettings_OnItemSelected @ ram:0009876a  (452 bytes)

/* Selection in the settings */

void CFuSettings_OnItemSelected(int param_1,char param_2,undefined1 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *local_18;
  
  iVar1 = cfg_e0_bit0();
  if (iVar1 == 0) {
    CSettingsScreen_OnItemSelected(param_1 + 0x80,param_2,param_3,param_4);
  }
  else if (param_1 + 0x62e8 == *(int *)(param_1 + 0x7c)) {
    if (param_4 == '\x02') {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,8);
      log_printf("CFuSettings::OnItemSelected(): REQUEST FU SETTINGS OF FU AUDIO");
      local_18 = (int *)FuRuCom_GetBuffer(6);
      if (local_18 != (int *)0x0) {
        *(undefined2 *)(local_18 + 1) = 6;
        *(undefined1 *)*local_18 = 0x46;
        *(undefined1 *)(*local_18 + 1) = 0xd;
        *(undefined1 *)(*local_18 + 2) = 3;
        *(undefined1 *)(*local_18 + 3) = 0x80;
        *(undefined1 *)(*local_18 + 4) = 0;
        *(undefined1 *)(*local_18 + 5) = 1;
        cs_call_subscribers(0x5f,&local_18,4);
      }
    }
    else if (param_4 == '\x03') {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,8);
      log_printf("CFuSettings::OnItemSelected(): System Settings screen activated");
      CFuSettings_OpenScreen(param_1,param_1 + 0x80);
    }
  }
  else if (param_1 + 0x80 == *(int *)(param_1 + 0x7c)) {
    if ((param_4 == '\0') && (param_2 == '\0')) {
      CFuSettings_OpenScreen(param_1,param_1 + 0x62e8);
      menu_set_cursor(*(undefined4 *)(param_1 + 0x62f0),3);
      return;
    }
    CSettingsScreen_OnItemSelected(param_1 + 0x80,param_2,param_3,param_4);
  }
  else {
    CSettingsRootScreen_OnItemSelected(param_1 + 0x62e8,param_2,param_3,param_4);
  }
  if ((param_4 == '\0') && (param_2 == '\0')) {
    CFuSettings_GoToMain(param_1);
  }
  else if (param_4 == -2) {
    CFuSettings_GoToMain(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009876a  addi -0x18,sp,sp
ram:0009876e  st.w lp,0x14[sp]
ram:00098772  st.w r26,0x10[sp]
ram:00098776  st.w r27,0xc[sp]
ram:0009877a  st.w r28,0x8[sp]
ram:0009877e  st.w r29,0x4[sp]
ram:00098782  mov r6,r29
ram:00098784  mov r7,r27
ram:00098786  zxb r27
ram:00098788  mov r8,r26
ram:0009878a  zxb r26
ram:0009878c  mov r9,r28
ram:0009878e  zxb r28
ram:00098790  jarl 0x00039298,lp
ram:00098794  cmp r0,r10
ram:00098796  bne 0x0009879c
ram:00098798  jr 0x000988de
ram:0009879c  LAB_ram_0009879c: ld.w 0x7c[r29],r17
ram:000987a0  movea 0x62e8,r29,r16
ram:000987a4  cmp r17,r16
ram:000987a6  bne 0x00098884
ram:000987a8  mov r28,r15
ram:000987aa  cmp 0x2,r15
ram:000987ac  bne 0x00098858
ram:000987ae  ld.w 0x5c[r29],r6
ram:000987b2  jarl 0x0002e12e,lp
ram:000987b6  mov r10,r6
ram:000987b8  mov 0x8,r7
ram:000987ba  jarl 0x0002e1c2,lp
ram:000987be  mov 0xd56f4,r6
ram:000987c4  jarl 0x0002e21e,lp
ram:000987c8  mov 0x6,r6
ram:000987ca  jarl 0x0006d0e0,lp
ram:000987ce  st.w r10,0x0[sp]
ram:000987d2  ld.w 0x0[sp],r14
ram:000987d6  cmp r0,r14
ram:000987d8  bne 0x000987de
ram:000987da  jr 0x000988f2
ram:000987de  LAB_ram_000987de: ld.w 0x0[sp],r13
ram:000987e2  mov 0x6,r12
ram:000987e4  st.h r12,0x4[r13]
ram:000987e8  ld.w 0x0[sp],r11
ram:000987ec  ld.w 0x0[r11],r10
ram:000987f0  movea 0x46,r0,r17
ram:000987f4  st.b r17,0x0[r10]
ram:000987f8  ld.w 0x0[sp],r15
ram:000987fc  ld.w 0x0[r15],r16
ram:00098800  add 0x1,r16
ram:00098802  mov 0xd,r14
ram:00098804  st.b r14,0x0[r16]
ram:00098808  ld.w 0x0[sp],r12
ram:0009880c  ld.w 0x0[r12],r13
ram:00098810  add 0x2,r13
ram:00098812  mov 0x3,r11
ram:00098814  st.b r11,0x0[r13]
ram:00098818  ld.w 0x0[sp],r17
ram:0009881c  ld.w 0x0[r17],r10
ram:00098820  add 0x3,r10
ram:00098822  movea 0x80,r0,r16
ram:00098826  st.b r16,0x0[r10]
ram:0009882a  ld.w 0x0[sp],r14
ram:0009882e  ld.w 0x0[r14],r15
ram:00098832  add 0x4,r15
ram:00098834  st.b r0,0x0[r15]
ram:00098838  ld.w 0x0[sp],r12
ram:0009883c  ld.w 0x0[r12],r13
ram:00098840  add 0x5,r13
ram:00098842  mov 0x1,r11
ram:00098844  st.b r11,0x0[r13]
ram:00098848  movea 0x0,sp,r7
ram:0009884c  movea 0x5f,r0,r6
ram:00098850  mov 0x4,r8
ram:00098852  jarl 0x00039a90,lp
ram:00098856  br 0x000988f2
ram:00098858  LAB_ram_00098858: mov r28,r10
ram:0009885a  cmp 0x3,r10
ram:0009885c  bne 0x000988f2
ram:0009885e  ld.w 0x5c[r29],r6
ram:00098862  jarl 0x0002e12e,lp
ram:00098866  mov r10,r6
ram:00098868  mov 0x8,r7
ram:0009886a  jarl 0x0002e1c2,lp
ram:0009886e  mov 0xd56b4,r6
ram:00098874  jarl 0x0002e21e,lp
ram:00098878  mov r29,r6
ram:0009887a  movea 0x80,r29,r7
ram:0009887e  jarl 0x00098510,lp
ram:00098882  br 0x000988f2
ram:00098884  LAB_ram_00098884: ld.w 0x7c[r29],r17
ram:00098888  movea 0x80,r29,r16
ram:0009888c  cmp r17,r16
ram:0009888e  bne 0x000988c8
ram:00098890  mov r28,r15
ram:00098892  cmp r0,r15
ram:00098894  bne 0x000988b2
ram:00098896  mov r27,r14
ram:00098898  cmp r0,r14
ram:0009889a  bne 0x000988b2
ram:0009889c  mov r29,r6
ram:0009889e  movea 0x62e8,r29,r7
ram:000988a2  jarl 0x00098510,lp
ram:000988a6  ld.w 0x62f0[r29],r6
ram:000988aa  mov 0x3,r7
ram:000988ac  jarl 0x0008c4e6,lp
ram:000988b0  br 0x00098914
ram:000988b2  LAB_ram_000988b2: movea 0x80,r29,r6
ram:000988b6  mov r27,r13
ram:000988b8  mov r13,r7
ram:000988ba  mov r26,r12
ram:000988bc  mov r12,r8
ram:000988be  mov r28,r11
ram:000988c0  mov r11,r9
ram:000988c2  jarl 0x0009c6b4,lp
ram:000988c6  br 0x000988f2
ram:000988c8  LAB_ram_000988c8: movea 0x62e8,r29,r6
ram:000988cc  mov r27,r10
ram:000988ce  mov r10,r7
ram:000988d0  mov r26,r17
ram:000988d2  mov r17,r8
ram:000988d4  mov r28,r16
ram:000988d6  mov r16,r9
ram:000988d8  jarl 0x0009bf5c,lp
ram:000988dc  br 0x000988f2
ram:000988de  LAB_ram_000988de: movea 0x80,r29,r6
ram:000988e2  mov r27,r15
ram:000988e4  mov r15,r7
ram:000988e6  mov r26,r14
ram:000988e8  mov r14,r8
ram:000988ea  mov r28,r13
ram:000988ec  mov r13,r9
ram:000988ee  jarl 0x0009c6b4,lp
ram:000988f2  LAB_ram_000988f2: mov r28,r12
ram:000988f4  cmp r0,r12
ram:000988f6  bne 0x00098906
ram:000988f8  mov r27,r11
ram:000988fa  cmp r0,r11
ram:000988fc  bne 0x00098906
ram:000988fe  mov r29,r6
ram:00098900  jarl 0x00098a74,lp
ram:00098904  br 0x00098914
ram:00098906  LAB_ram_00098906: mov r28,r10
ram:00098908  addi -0xfe,r10,r0
ram:0009890c  bne 0x00098914
ram:0009890e  mov r29,r6
ram:00098910  jarl 0x00098a74,lp
ram:00098914  LAB_ram_00098914: ld.w 0x14[sp],lp
ram:00098918  ld.w 0x4[sp],r29
ram:0009891c  ld.w 0x8[sp],r28
ram:00098920  ld.w 0xc[sp],r27
ram:00098924  ld.w 0x10[sp],r26
ram:00098928  addi 0x18,sp,sp
ram:0009892c  jmp [lp]
*/
