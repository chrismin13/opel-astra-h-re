// CFuSettings_OnKey @ ram:0009950e  (270 bytes)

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
ram:0009950e  add -0x10,sp
ram:00099510  st.w lp,0xc[sp]
ram:00099514  st.w r27,0x8[sp]
ram:00099518  st.w r28,0x4[sp]
ram:0009951c  st.w r29,0x0[sp]
ram:00099520  mov r6,r29
ram:00099522  mov r7,r28
ram:00099524  zxb r28
ram:00099526  mov r8,r27
ram:00099528  mov r28,r17
ram:0009952a  addi -0xff,r17,r0
ram:0009952e  bne 0x00099566
ram:00099530  cmp 0x1,r27
ram:00099532  bne 0x00099566
ram:00099534  mov r29,r6
ram:00099536  mov 0x0,r7
ram:00099538  jarl 0x00090166,lp
ram:0009953c  cmp r0,r10
ram:0009953e  be 0x00099566
ram:00099540  ld.bu 0x78[r29],r16
ram:00099544  cmp r0,r16
ram:00099546  be 0x00099556
ram:00099548  st.b r0,0x78[r29]
ram:0009954c  mov r29,r6
ram:0009954e  mov 0x0,r7
ram:00099550  jarl 0x000994ee,lp
ram:00099554  br 0x00099606
ram:00099556  LAB_ram_00099556: mov 0x1,r15
ram:00099558  st.b r15,0x78[r29]
ram:0009955c  mov r29,r6
ram:0009955e  mov 0x1,r7
ram:00099560  jarl 0x000994ee,lp
ram:00099564  br 0x00099606
ram:00099566  LAB_ram_00099566: mov r28,r14
ram:00099568  addi -0xff,r14,r0
ram:0009956c  bne 0x000995de
ram:0009956e  cmp r0,r27
ram:00099570  bne 0x000995de
ram:00099572  mov r29,r6
ram:00099574  mov 0x0,r7
ram:00099576  jarl 0x00090166,lp
ram:0009957a  cmp r0,r10
ram:0009957c  be 0x000995de
ram:0009957e  jarl 0x000392aa,lp
ram:00099582  cmp r0,r10
ram:00099584  be 0x000995be
ram:00099586  movea 0x62e8,r29,r13
ram:0009958a  ld.w 0x7c[r29],r12
ram:0009958e  cmp r13,r12
ram:00099590  bne 0x0009959a
ram:00099592  mov r29,r6
ram:00099594  jarl 0x00099926,lp
ram:00099598  br 0x00099606
ram:0009959a  LAB_ram_0009959a: ld.w 0x88[r29],r6
ram:0009959e  jarl 0x0008d372,lp
ram:000995a2  cmp r0,r10
ram:000995a4  bnh 0x000995b2
ram:000995a6  mov r29,r6
ram:000995a8  movea 0x80,r29,r7
ram:000995ac  jarl 0x000993c2,lp
ram:000995b0  br 0x00099606
ram:000995b2  LAB_ram_000995b2: mov r29,r6
ram:000995b4  movea 0x62e8,r29,r7
ram:000995b8  jarl 0x000993c2,lp
ram:000995bc  br 0x00099606
ram:000995be  LAB_ram_000995be: ld.w 0x88[r29],r6
ram:000995c2  jarl 0x0008d372,lp
ram:000995c6  cmp r0,r10
ram:000995c8  bnh 0x000995d6
ram:000995ca  mov r29,r6
ram:000995cc  movea 0x80,r29,r7
ram:000995d0  jarl 0x000993c2,lp
ram:000995d4  br 0x00099606
ram:000995d6  LAB_ram_000995d6: mov r29,r6
ram:000995d8  jarl 0x00099926,lp
ram:000995dc  br 0x00099606
ram:000995de  LAB_ram_000995de: mov r28,r11
ram:000995e0  addi -0xe0,r11,r0
ram:000995e4  bne 0x00099606
ram:000995e6  cmp r0,r27
ram:000995e8  bne 0x00099606
ram:000995ea  jarl 0x000392aa,lp
ram:000995ee  cmp r0,r10
ram:000995f0  be 0x00099600
ram:000995f2  movea 0xfb,r0,r6
ram:000995f6  mov 0x0,r7
ram:000995f8  mov 0x0,r8
ram:000995fa  jarl 0x00039aae,lp
ram:000995fe  br 0x00099606
ram:00099600  LAB_ram_00099600: mov r29,r6
ram:00099602  jarl 0x00099926,lp
ram:00099606  LAB_ram_00099606: ld.w 0xc[sp],lp
ram:0009960a  ld.w 0x0[sp],r29
ram:0009960e  ld.w 0x4[sp],r28
ram:00099612  ld.w 0x8[sp],r27
ram:00099616  addi 0x10,sp,sp
ram:0009961a  jmp [lp]
*/
