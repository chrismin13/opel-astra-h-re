// CFuMain_OnRefreshTimer @ ram:00092568  (166 bytes)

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
ram:00092568  add -0x4,sp
ram:0009256a  st.w lp,0x0[sp]
ram:0009256e  jarl 0x0009192a,lp
ram:00092572  movea 0x74,r10,r6
ram:00092576  jarl 0x00093718,lp
ram:0009257a  jarl 0x0009192a,lp
ram:0009257e  mov r10,r6
ram:00092580  mov 0x0,r7
ram:00092582  jarl 0x00090166,lp
ram:00092586  cmp r0,r10
ram:00092588  be 0x000925e8
ram:0009258a  jarl 0x0009192a,lp
ram:0009258e  ld.w 0x22fc[r10],r10
ram:00092592  cmp r0,r10
ram:00092594  be 0x000925e8
ram:00092596  jarl 0x0009192a,lp
ram:0009259a  ld.w 0x22fc[r10],r11
ram:0009259e  ld.w 0x0[r11],r10
ram:000925a2  addi 0x18,r10,r10
ram:000925a6  ld.h 0x0[r10],r16
ram:000925aa  mov r16,r17
ram:000925ac  add r11,r17
ram:000925ae  mov r17,r6
ram:000925b0  ld.w 0x4[r10],r15
ram:000925b4  mov 0x925bc,lp
ram:000925ba  jmp [r15]
ram:000925bc  jarl 0x0009192a,lp
ram:000925c0  mov r10,r6
ram:000925c2  jarl 0x0008f31e,lp
ram:000925c6  cmp r0,r10
ram:000925c8  bne 0x000925e8
ram:000925ca  jarl 0x0009192a,lp
ram:000925ce  ld.w 0x5c[r10],r6
ram:000925d2  jarl 0x0002e140,lp
ram:000925d6  mov r10,r6
ram:000925d8  mov 0x1,r7
ram:000925da  jarl 0x0002e1d4,lp
ram:000925de  mov 0xd5e88,r6
ram:000925e4  jarl 0x0002e230,lp
ram:000925e8  LAB_ram_000925e8: jarl 0x0009192a,lp
ram:000925ec  movea 0x74,r10,r6
ram:000925f0  jarl 0x00093894,lp
ram:000925f4  jarl 0x0009192a,lp
ram:000925f8  movea 0x2304,r10,r6
ram:000925fc  movea 0x7d0,r0,r7
ram:00092600  mov 0x0,r8
ram:00092602  jarl 0x00038540,lp
ram:00092606  ld.w 0x0[sp],lp
ram:0009260a  add 0x4,sp
ram:0009260c  jmp [lp]
*/
