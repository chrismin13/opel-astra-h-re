// FUN_ram_0009445c @ ram:0009445c  (164 bytes)

void FUN_ram_0009445c(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FuMain_get();
  *(undefined1 *)(iVar1 + 0x235d) = param_2;
  iVar1 = FuMain_get();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  iVar1 = FuMain_get();
  log_printf("HandleActiveAudioRecv: activeAudioState: %d, m_activeAudioRecv: %d\n",param_2,
             *(undefined1 *)(iVar1 + 0x235d));
  iVar1 = FuMain_get();
  if (*(char *)(iVar1 + 0x235d) != DAT_ram_01002428) {
    iVar1 = FuMain_get();
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ea64(uVar2,8);
    log_printf("HandleActiveAudioRecv: calling HandleStateChanges\n");
    iVar1 = FuMain_get();
    uVar3 = *(undefined4 *)(iVar1 + 0x2364);
    uVar2 = FuMain_get();
    FUN_ram_0009317a(uVar2,uVar3);
  }
  iVar1 = FuMain_get();
  DAT_ram_01002428 = *(undefined1 *)(iVar1 + 0x235d);
  return;
}


/* ---- disassembly ----
ram:0009445c  add -0x8,sp
ram:0009445e  st.w lp,0x4[sp]
ram:00094462  st.w r29,0x0[sp]
ram:00094466  mov r7,r29
ram:00094468  zxb r29
ram:0009446a  jarl 0x00093136,lp
ram:0009446e  st.b r29,0x235d[r10]
ram:00094472  jarl 0x00093136,lp
ram:00094476  ld.w 0x5c[r10],r6
ram:0009447a  jarl 0x0002e9d0,lp
ram:0009447e  mov r10,r6
ram:00094480  mov 0x8,r7
ram:00094482  jarl 0x0002ea64,lp
ram:00094486  jarl 0x00093136,lp
ram:0009448a  ld.bu 0x235d[r10],r10
ram:0009448e  mov r29,r17
ram:00094490  mov r17,r7
ram:00094492  mov r10,r8
ram:00094494  mov 0xda88c,r6
ram:0009449a  jarl 0x0002eac0,lp
ram:0009449e  jarl 0x00093136,lp
ram:000944a2  ld.bu 0x235d[r10],r10
ram:000944a6  movhi 0x100,r0,r11
ram:000944aa  ld.bu 0x2428[r11],r11
ram:000944ae  cmp r11,r10
ram:000944b0  be 0x000944e4
ram:000944b2  jarl 0x00093136,lp
ram:000944b6  ld.w 0x5c[r10],r6
ram:000944ba  jarl 0x0002e9d0,lp
ram:000944be  mov r10,r6
ram:000944c0  mov 0x8,r7
ram:000944c2  jarl 0x0002ea64,lp
ram:000944c6  mov 0xda858,r6
ram:000944cc  jarl 0x0002eac0,lp
ram:000944d0  jarl 0x00093136,lp
ram:000944d4  ld.w 0x2364[r10],r29
ram:000944d8  jarl 0x00093136,lp
ram:000944dc  mov r10,r6
ram:000944de  mov r29,r7
ram:000944e0  jarl 0x0009317a,lp
ram:000944e4  LAB_ram_000944e4: jarl 0x00093136,lp
ram:000944e8  ld.bu 0x235d[r10],r19
ram:000944ec  movhi 0x100,r0,r1
ram:000944f0  st.b r19,0x2428[r1]
ram:000944f4  ld.w 0x4[sp],lp
ram:000944f8  ld.w 0x0[sp],r29
ram:000944fc  add 0x8,sp
ram:000944fe  jmp [lp]
*/
