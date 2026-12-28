// CFuMain_UpdateNow @ ram:000924d4  (148 bytes)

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
ram:000924d4  add -0x4,sp
ram:000924d6  st.w lp,0x0[sp]
ram:000924da  jarl 0x0009192a,lp
ram:000924de  movea 0x74,r10,r6
ram:000924e2  jarl 0x00093718,lp
ram:000924e6  jarl 0x0009192a,lp
ram:000924ea  mov r10,r6
ram:000924ec  mov 0x0,r7
ram:000924ee  jarl 0x00090166,lp
ram:000924f2  cmp r0,r10
ram:000924f4  be 0x00092554
ram:000924f6  jarl 0x0009192a,lp
ram:000924fa  ld.w 0x22fc[r10],r10
ram:000924fe  cmp r0,r10
ram:00092500  be 0x00092554
ram:00092502  jarl 0x0009192a,lp
ram:00092506  ld.w 0x22fc[r10],r11
ram:0009250a  ld.w 0x0[r11],r10
ram:0009250e  addi 0x18,r10,r10
ram:00092512  ld.h 0x0[r10],r16
ram:00092516  mov r16,r17
ram:00092518  add r11,r17
ram:0009251a  mov r17,r6
ram:0009251c  ld.w 0x4[r10],r15
ram:00092520  mov 0x92528,lp
ram:00092526  jmp [r15]
ram:00092528  jarl 0x0009192a,lp
ram:0009252c  mov r10,r6
ram:0009252e  jarl 0x0008f31e,lp
ram:00092532  cmp r0,r10
ram:00092534  bne 0x00092554
ram:00092536  jarl 0x0009192a,lp
ram:0009253a  ld.w 0x5c[r10],r6
ram:0009253e  jarl 0x0002e140,lp
ram:00092542  mov r10,r6
ram:00092544  mov 0x1,r7
ram:00092546  jarl 0x0002e1d4,lp
ram:0009254a  mov 0xd5e6c,r6
ram:00092550  jarl 0x0002e230,lp
ram:00092554  LAB_ram_00092554: jarl 0x0009192a,lp
ram:00092558  movea 0x74,r10,r6
ram:0009255c  jarl 0x00093894,lp
ram:00092560  ld.w 0x0[sp],lp
ram:00092564  add 0x4,sp
ram:00092566  jmp [lp]
*/
