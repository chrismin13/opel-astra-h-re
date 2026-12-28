// CFuMain_UpdateNow @ ram:00091a26  (148 bytes)

/* Clock, date and changes, not called */

void CFuMain_UpdateNow(void)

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
  return;
}


/* ---- disassembly ----
ram:00091a26  add -0x4,sp
ram:00091a28  st.w lp,0x0[sp]
ram:00091a2c  jarl 0x00090e7c,lp
ram:00091a30  movea 0x74,r10,r6
ram:00091a34  jarl 0x00092c6a,lp
ram:00091a38  jarl 0x00090e7c,lp
ram:00091a3c  mov r10,r6
ram:00091a3e  mov 0x0,r7
ram:00091a40  jarl 0x0008f6b8,lp
ram:00091a44  cmp r0,r10
ram:00091a46  be 0x00091aa6
ram:00091a48  jarl 0x00090e7c,lp
ram:00091a4c  ld.w 0x22fc[r10],r10
ram:00091a50  cmp r0,r10
ram:00091a52  be 0x00091aa6
ram:00091a54  jarl 0x00090e7c,lp
ram:00091a58  ld.w 0x22fc[r10],r11
ram:00091a5c  ld.w 0x0[r11],r10
ram:00091a60  addi 0x18,r10,r10
ram:00091a64  ld.h 0x0[r10],r16
ram:00091a68  mov r16,r17
ram:00091a6a  add r11,r17
ram:00091a6c  mov r17,r6
ram:00091a6e  ld.w 0x4[r10],r15
ram:00091a72  mov 0x91a7a,lp
ram:00091a78  jmp [r15]
ram:00091a7a  jarl 0x00090e7c,lp
ram:00091a7e  mov r10,r6
ram:00091a80  jarl 0x0008e870,lp
ram:00091a84  cmp r0,r10
ram:00091a86  bne 0x00091aa6
ram:00091a88  jarl 0x00090e7c,lp
ram:00091a8c  ld.w 0x5c[r10],r6
ram:00091a90  jarl 0x0002e12e,lp
ram:00091a94  mov r10,r6
ram:00091a96  mov 0x1,r7
ram:00091a98  jarl 0x0002e1c2,lp
ram:00091a9c  mov 0xd4cdc,r6
ram:00091aa2  jarl 0x0002e21e,lp
ram:00091aa6  LAB_ram_00091aa6: jarl 0x00090e7c,lp
ram:00091aaa  movea 0x74,r10,r6
ram:00091aae  jarl 0x00092de6,lp
ram:00091ab2  ld.w 0x0[sp],lp
ram:00091ab6  add 0x4,sp
ram:00091ab8  jmp [lp]
*/
