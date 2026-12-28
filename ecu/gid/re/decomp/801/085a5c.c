// FUN_ram_00085a5c @ ram:00085a5c  (134 bytes)

void FUN_ram_00085a5c(int param_1)

{
  int iVar1;
  
  FUN_ram_0008546a(param_1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  iVar1 = FUN_ram_000a841c();
  if (iVar1 == 0) {
    iVar1 = rtc_ram_read(0x9b,param_1 + 0x20,1);
    if (iVar1 == 0) {
      FUN_ram_0002ea78(0x10,1);
      log_printf("RTC read m_receivedValue failed");
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x20) = 0;
    iVar1 = FUN_ram_000a9104(0x9b,param_1 + 0x20,1);
    if (iVar1 == 0) {
      FUN_ram_0002ea78(0x10,2);
      log_printf("RTC write m_receivedValue failed");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00085a5c  add -0x8,sp
ram:00085a5e  st.w lp,0x4[sp]
ram:00085a62  st.w r29,0x0[sp]
ram:00085a66  mov r6,r29
ram:00085a68  mov r29,r6
ram:00085a6a  jarl 0x0008546a,lp
ram:00085a6e  st.b r0,0x18[r29]
ram:00085a72  st.b r0,0x9[r29]
ram:00085a76  mov 0x1,r17
ram:00085a78  st.b r17,0x18[r29]
ram:00085a7c  jarl 0x000a841c,lp
ram:00085a80  cmp r0,r10
ram:00085a82  be 0x00085ab0
ram:00085a84  st.b r0,0x20[r29]
ram:00085a88  movea 0x20,r29,r7
ram:00085a8c  movea 0x9b,r0,r6
ram:00085a90  mov 0x1,r8
ram:00085a92  jarl 0x000a9104,lp
ram:00085a96  cmp r0,r10
ram:00085a98  bne 0x00085ad6
ram:00085a9a  movea 0x10,r0,r6
ram:00085a9e  mov 0x2,r7
ram:00085aa0  jarl 0x0002ea78,lp
ram:00085aa4  mov 0xd80f8,r6
ram:00085aaa  jarl 0x0002eac0,lp
ram:00085aae  br 0x00085ad6
ram:00085ab0  LAB_ram_00085ab0: movea 0x20,r29,r7
ram:00085ab4  movea 0x9b,r0,r6
ram:00085ab8  mov 0x1,r8
ram:00085aba  jarl 0x000a922a,lp
ram:00085abe  cmp r0,r10
ram:00085ac0  bne 0x00085ad6
ram:00085ac2  movea 0x10,r0,r6
ram:00085ac6  mov 0x1,r7
ram:00085ac8  jarl 0x0002ea78,lp
ram:00085acc  mov 0xd80d8,r6
ram:00085ad2  jarl 0x0002eac0,lp
ram:00085ad6  LAB_ram_00085ad6: ld.w 0x4[sp],lp
ram:00085ada  ld.w 0x0[sp],r29
ram:00085ade  add 0x8,sp
ram:00085ae0  jmp [lp]
*/
