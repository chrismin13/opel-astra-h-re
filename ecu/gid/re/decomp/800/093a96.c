// FUN_ram_00093a96 @ ram:00093a96  (164 bytes)

void FUN_ram_00093a96(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FuMain_get();
  *(undefined1 *)(iVar1 + 0x235d) = param_2;
  iVar1 = FuMain_get();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  iVar1 = FuMain_get();
  log_printf("HandleActiveAudioRecv: activeAudioState: %d, m_activeAudioRecv: %d\n",param_2,
             *(undefined1 *)(iVar1 + 0x235d));
  iVar1 = FuMain_get();
  if (*(char *)(iVar1 + 0x235d) != DAT_ram_01002424) {
    iVar1 = FuMain_get();
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ed06(uVar2,8);
    log_printf("HandleActiveAudioRecv: calling HandleStateChanges\n");
    iVar1 = FuMain_get();
    uVar3 = *(undefined4 *)(iVar1 + 0x2364);
    uVar2 = FuMain_get();
    FUN_ram_000927b4(uVar2,uVar3);
  }
  iVar1 = FuMain_get();
  DAT_ram_01002424 = *(undefined1 *)(iVar1 + 0x235d);
  return;
}


/* ---- disassembly ----
ram:00093a96  add -0x8,sp
ram:00093a98  st.w lp,0x4[sp]
ram:00093a9c  st.w r29,0x0[sp]
ram:00093aa0  mov r7,r29
ram:00093aa2  zxb r29
ram:00093aa4  jarl 0x00092770,lp
ram:00093aa8  st.b r29,0x235d[r10]
ram:00093aac  jarl 0x00092770,lp
ram:00093ab0  ld.w 0x5c[r10],r6
ram:00093ab4  jarl 0x0002ec72,lp
ram:00093ab8  mov r10,r6
ram:00093aba  mov 0x8,r7
ram:00093abc  jarl 0x0002ed06,lp
ram:00093ac0  jarl 0x00092770,lp
ram:00093ac4  ld.bu 0x235d[r10],r10
ram:00093ac8  mov r29,r17
ram:00093aca  mov r17,r7
ram:00093acc  mov r10,r8
ram:00093ace  mov 0xd9614,r6
ram:00093ad4  jarl 0x0002ed62,lp
ram:00093ad8  jarl 0x00092770,lp
ram:00093adc  ld.bu 0x235d[r10],r10
ram:00093ae0  movhi 0x100,r0,r11
ram:00093ae4  ld.bu 0x2424[r11],r11
ram:00093ae8  cmp r11,r10
ram:00093aea  be 0x00093b1e
ram:00093aec  jarl 0x00092770,lp
ram:00093af0  ld.w 0x5c[r10],r6
ram:00093af4  jarl 0x0002ec72,lp
ram:00093af8  mov r10,r6
ram:00093afa  mov 0x8,r7
ram:00093afc  jarl 0x0002ed06,lp
ram:00093b00  mov 0xd95e0,r6
ram:00093b06  jarl 0x0002ed62,lp
ram:00093b0a  jarl 0x00092770,lp
ram:00093b0e  ld.w 0x2364[r10],r29
ram:00093b12  jarl 0x00092770,lp
ram:00093b16  mov r10,r6
ram:00093b18  mov r29,r7
ram:00093b1a  jarl 0x000927b4,lp
ram:00093b1e  LAB_ram_00093b1e: jarl 0x00092770,lp
ram:00093b22  ld.bu 0x235d[r10],r19
ram:00093b26  movhi 0x100,r0,r1
ram:00093b2a  st.b r19,0x2424[r1]
ram:00093b2e  ld.w 0x4[sp],lp
ram:00093b32  ld.w 0x0[sp],r29
ram:00093b36  add 0x8,sp
ram:00093b38  jmp [lp]
*/
