// CFuMain_HandleActiveAudio @ ram:00092c82  (164 bytes)

/* Message 0x38: audio active */

void CFuMain_HandleActiveAudio(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FuMain_get();
  *(undefined1 *)(iVar1 + 0x22ed) = param_2;
  iVar1 = FuMain_get();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  iVar1 = FuMain_get();
  log_printf("HandleActiveAudioRecv: activeAudioState: %d, m_activeAudioRecv: %d\n",param_2,
             *(undefined1 *)(iVar1 + 0x22ed));
  iVar1 = FuMain_get();
  if (*(char *)(iVar1 + 0x22ed) != DAT_ram_01082808) {
    iVar1 = FuMain_get();
    uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
    log_begin_module(uVar2,8);
    log_printf("HandleActiveAudioRecv: calling HandleStateChanges\n");
    iVar1 = FuMain_get();
    uVar3 = *(undefined4 *)(iVar1 + 0x22f4);
    uVar2 = FuMain_get();
    CFuMain_HandlePMStateChanges(uVar2,uVar3);
  }
  iVar1 = FuMain_get();
  DAT_ram_01082808 = *(undefined1 *)(iVar1 + 0x22ed);
  return;
}


/* ---- disassembly ----
ram:00092c82  add -0x8,sp
ram:00092c84  st.w lp,0x4[sp]
ram:00092c88  st.w r29,0x0[sp]
ram:00092c8c  mov r7,r29
ram:00092c8e  zxb r29
ram:00092c90  jarl 0x0009192a,lp
ram:00092c94  st.b r29,0x22ed[r10]
ram:00092c98  jarl 0x0009192a,lp
ram:00092c9c  ld.w 0x5c[r10],r6
ram:00092ca0  jarl 0x0002e140,lp
ram:00092ca4  mov r10,r6
ram:00092ca6  mov 0x8,r7
ram:00092ca8  jarl 0x0002e1d4,lp
ram:00092cac  jarl 0x0009192a,lp
ram:00092cb0  ld.bu 0x22ed[r10],r10
ram:00092cb4  mov r29,r17
ram:00092cb6  mov r17,r7
ram:00092cb8  mov r10,r8
ram:00092cba  mov 0xd6138,r6
ram:00092cc0  jarl 0x0002e230,lp
ram:00092cc4  jarl 0x0009192a,lp
ram:00092cc8  ld.bu 0x22ed[r10],r10
ram:00092ccc  movhi 0x108,r0,r11
ram:00092cd0  ld.bu 0x2808[r11],r11
ram:00092cd4  cmp r11,r10
ram:00092cd6  be 0x00092d0a
ram:00092cd8  jarl 0x0009192a,lp
ram:00092cdc  ld.w 0x5c[r10],r6
ram:00092ce0  jarl 0x0002e140,lp
ram:00092ce4  mov r10,r6
ram:00092ce6  mov 0x8,r7
ram:00092ce8  jarl 0x0002e1d4,lp
ram:00092cec  mov 0xd6104,r6
ram:00092cf2  jarl 0x0002e230,lp
ram:00092cf6  jarl 0x0009192a,lp
ram:00092cfa  ld.w 0x22f4[r10],r29
ram:00092cfe  jarl 0x0009192a,lp
ram:00092d02  mov r10,r6
ram:00092d04  mov r29,r7
ram:00092d06  jarl 0x0009196e,lp
ram:00092d0a  LAB_ram_00092d0a: jarl 0x0009192a,lp
ram:00092d0e  ld.bu 0x22ed[r10],r19
ram:00092d12  movhi 0x108,r0,r1
ram:00092d16  st.b r19,0x2808[r1]
ram:00092d1a  ld.w 0x4[sp],lp
ram:00092d1e  ld.w 0x0[sp],r29
ram:00092d22  add 0x8,sp
ram:00092d24  jmp [lp]
*/
