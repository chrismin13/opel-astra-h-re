// CFuSettings_OnKey @ ram:0009865c  (270 bytes)

/* 0xFF long: test mode on or off; 0xFF short: back, then main screen; 0xE0: main screen */

void CFuSettings_OnKey(int param_1,char param_2,int param_3)

{
  int iVar1;
  
  if (((param_2 == -1) && (param_3 == 1)) && (iVar1 = CFuBase_IsShown(param_1,0), iVar1 != 0)) {
    if (*(char *)(param_1 + 0x78) == '\0') {
      *(undefined1 *)(param_1 + 0x78) = 1;
      CFuSettings_SendTestMode(param_1,1);
    }
    else {
      *(undefined1 *)(param_1 + 0x78) = 0;
      CFuSettings_SendTestMode(param_1,0);
    }
  }
  else if (((param_2 == -1) && (param_3 == 0)) && (iVar1 = CFuBase_IsShown(param_1,0), iVar1 != 0))
  {
    iVar1 = cfg_e0_bit0();
    if (iVar1 == 0) {
      iVar1 = CWodMenu_GetOpenEntry(*(undefined4 *)(param_1 + 0x88));
      if (iVar1 == 0) {
        CFuSettings_GoToMain(param_1);
      }
      else {
        CFuSettings_OpenScreen(param_1,param_1 + 0x80);
      }
    }
    else if (*(int *)(param_1 + 0x7c) == param_1 + 0x62e8) {
      CFuSettings_GoToMain(param_1);
    }
    else {
      iVar1 = CWodMenu_GetOpenEntry(*(undefined4 *)(param_1 + 0x88));
      if (iVar1 == 0) {
        CFuSettings_OpenScreen(param_1,param_1 + 0x62e8);
      }
      else {
        CFuSettings_OpenScreen(param_1,param_1 + 0x80);
      }
    }
  }
  else if ((param_2 == -0x20) && (param_3 == 0)) {
    iVar1 = cfg_e0_bit0();
    if (iVar1 == 0) {
      CFuSettings_GoToMain(param_1);
    }
    else {
      cs_call_subscribers(0xfb,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009865c  add -0x10,sp
ram:0009865e  st.w lp,0xc[sp]
ram:00098662  st.w r27,0x8[sp]
ram:00098666  st.w r28,0x4[sp]
ram:0009866a  st.w r29,0x0[sp]
ram:0009866e  mov r6,r29
ram:00098670  mov r7,r28
ram:00098672  zxb r28
ram:00098674  mov r8,r27
ram:00098676  mov r28,r17
ram:00098678  addi -0xff,r17,r0
ram:0009867c  bne 0x000986b4
ram:0009867e  cmp 0x1,r27
ram:00098680  bne 0x000986b4
ram:00098682  mov r29,r6
ram:00098684  mov 0x0,r7
ram:00098686  jarl 0x0008f6b8,lp
ram:0009868a  cmp r0,r10
ram:0009868c  be 0x000986b4
ram:0009868e  ld.bu 0x78[r29],r16
ram:00098692  cmp r0,r16
ram:00098694  be 0x000986a4
ram:00098696  st.b r0,0x78[r29]
ram:0009869a  mov r29,r6
ram:0009869c  mov 0x0,r7
ram:0009869e  jarl 0x0009863c,lp
ram:000986a2  br 0x00098754
ram:000986a4  LAB_ram_000986a4: mov 0x1,r15
ram:000986a6  st.b r15,0x78[r29]
ram:000986aa  mov r29,r6
ram:000986ac  mov 0x1,r7
ram:000986ae  jarl 0x0009863c,lp
ram:000986b2  br 0x00098754
ram:000986b4  LAB_ram_000986b4: mov r28,r14
ram:000986b6  addi -0xff,r14,r0
ram:000986ba  bne 0x0009872c
ram:000986bc  cmp r0,r27
ram:000986be  bne 0x0009872c
ram:000986c0  mov r29,r6
ram:000986c2  mov 0x0,r7
ram:000986c4  jarl 0x0008f6b8,lp
ram:000986c8  cmp r0,r10
ram:000986ca  be 0x0009872c
ram:000986cc  jarl 0x00039298,lp
ram:000986d0  cmp r0,r10
ram:000986d2  be 0x0009870c
ram:000986d4  movea 0x62e8,r29,r13
ram:000986d8  ld.w 0x7c[r29],r12
ram:000986dc  cmp r13,r12
ram:000986de  bne 0x000986e8
ram:000986e0  mov r29,r6
ram:000986e2  jarl 0x00098a74,lp
ram:000986e6  br 0x00098754
ram:000986e8  LAB_ram_000986e8: ld.w 0x88[r29],r6
ram:000986ec  jarl 0x0008c8c4,lp
ram:000986f0  cmp r0,r10
ram:000986f2  bnh 0x00098700
ram:000986f4  mov r29,r6
ram:000986f6  movea 0x80,r29,r7
ram:000986fa  jarl 0x00098510,lp
ram:000986fe  br 0x00098754
ram:00098700  LAB_ram_00098700: mov r29,r6
ram:00098702  movea 0x62e8,r29,r7
ram:00098706  jarl 0x00098510,lp
ram:0009870a  br 0x00098754
ram:0009870c  LAB_ram_0009870c: ld.w 0x88[r29],r6
ram:00098710  jarl 0x0008c8c4,lp
ram:00098714  cmp r0,r10
ram:00098716  bnh 0x00098724
ram:00098718  mov r29,r6
ram:0009871a  movea 0x80,r29,r7
ram:0009871e  jarl 0x00098510,lp
ram:00098722  br 0x00098754
ram:00098724  LAB_ram_00098724: mov r29,r6
ram:00098726  jarl 0x00098a74,lp
ram:0009872a  br 0x00098754
ram:0009872c  LAB_ram_0009872c: mov r28,r11
ram:0009872e  addi -0xe0,r11,r0
ram:00098732  bne 0x00098754
ram:00098734  cmp r0,r27
ram:00098736  bne 0x00098754
ram:00098738  jarl 0x00039298,lp
ram:0009873c  cmp r0,r10
ram:0009873e  be 0x0009874e
ram:00098740  movea 0xfb,r0,r6
ram:00098744  mov 0x0,r7
ram:00098746  mov 0x0,r8
ram:00098748  jarl 0x00039a90,lp
ram:0009874c  br 0x00098754
ram:0009874e  LAB_ram_0009874e: mov r29,r6
ram:00098750  jarl 0x00098a74,lp
ram:00098754  LAB_ram_00098754: ld.w 0xc[sp],lp
ram:00098758  ld.w 0x0[sp],r29
ram:0009875c  ld.w 0x4[sp],r28
ram:00098760  ld.w 0x8[sp],r27
ram:00098764  addi 0x10,sp,sp
ram:00098768  jmp [lp]
*/
