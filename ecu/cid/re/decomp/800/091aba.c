// CFuMain_OnRefreshTimer @ ram:00091aba  (166 bytes)

/* Every 2000 ms: clock, date and changed items */

void CFuMain_OnRefreshTimer(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FuMain_get();
  CMainScreen_UpdateClock(iVar1 + 0x74);
  uVar2 = FuMain_get();
  iVar1 = CFuBase_IsShown(uVar2,0);
  if ((iVar1 != 0) && (iVar1 = FuMain_get(), *(int *)(iVar1 + 0x22fc) != 0)) {
    iVar1 = FuMain_get();
    iVar3 = **(int **)(iVar1 + 0x22fc);
    (**(code **)(iVar3 + 0x1c))((int)*(short *)(iVar3 + 0x18) + (int)*(int **)(iVar1 + 0x22fc));
    uVar2 = FuMain_get();
    iVar1 = CFuBase_UpdateScreen(uVar2);
    if (iVar1 == 0) {
      iVar1 = FuMain_get();
      uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("Could not update screen\n");
    }
  }
  iVar1 = FuMain_get();
  CMainScreen_SendClock(iVar1 + 0x74);
  iVar1 = FuMain_get();
  TimerObj_start(iVar1 + 0x2304,2000,0);
  return;
}


/* ---- disassembly ----
ram:00091aba  add -0x4,sp
ram:00091abc  st.w lp,0x0[sp]
ram:00091ac0  jarl 0x00090e7c,lp
ram:00091ac4  movea 0x74,r10,r6
ram:00091ac8  jarl 0x00092c6a,lp
ram:00091acc  jarl 0x00090e7c,lp
ram:00091ad0  mov r10,r6
ram:00091ad2  mov 0x0,r7
ram:00091ad4  jarl 0x0008f6b8,lp
ram:00091ad8  cmp r0,r10
ram:00091ada  be 0x00091b3a
ram:00091adc  jarl 0x00090e7c,lp
ram:00091ae0  ld.w 0x22fc[r10],r10
ram:00091ae4  cmp r0,r10
ram:00091ae6  be 0x00091b3a
ram:00091ae8  jarl 0x00090e7c,lp
ram:00091aec  ld.w 0x22fc[r10],r11
ram:00091af0  ld.w 0x0[r11],r10
ram:00091af4  addi 0x18,r10,r10
ram:00091af8  ld.h 0x0[r10],r16
ram:00091afc  mov r16,r17
ram:00091afe  add r11,r17
ram:00091b00  mov r17,r6
ram:00091b02  ld.w 0x4[r10],r15
ram:00091b06  mov 0x91b0e,lp
ram:00091b0c  jmp [r15]
ram:00091b0e  jarl 0x00090e7c,lp
ram:00091b12  mov r10,r6
ram:00091b14  jarl 0x0008e870,lp
ram:00091b18  cmp r0,r10
ram:00091b1a  bne 0x00091b3a
ram:00091b1c  jarl 0x00090e7c,lp
ram:00091b20  ld.w 0x5c[r10],r6
ram:00091b24  jarl 0x0002e12e,lp
ram:00091b28  mov r10,r6
ram:00091b2a  mov 0x1,r7
ram:00091b2c  jarl 0x0002e1c2,lp
ram:00091b30  mov 0xd4cf8,r6
ram:00091b36  jarl 0x0002e21e,lp
ram:00091b3a  LAB_ram_00091b3a: jarl 0x00090e7c,lp
ram:00091b3e  movea 0x74,r10,r6
ram:00091b42  jarl 0x00092de6,lp
ram:00091b46  jarl 0x00090e7c,lp
ram:00091b4a  movea 0x2304,r10,r6
ram:00091b4e  movea 0x7d0,r0,r7
ram:00091b52  mov 0x0,r8
ram:00091b54  jarl 0x0003852e,lp
ram:00091b58  ld.w 0x0[sp],lp
ram:00091b5c  add 0x4,sp
ram:00091b5e  jmp [lp]
*/
