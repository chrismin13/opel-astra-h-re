// wm_send_pid_to_parents @ ram:000b4a78  (118 bytes)

/* Touch message up the chain */

void wm_send_pid_to_parents(short param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  local_18 = *param_2;
  uStack_14 = param_2[1];
  iVar1 = (int)param_1;
  puStack_10 = (undefined4 *)param_2[2];
  wm_send_if_enabled();
  uStack_14 = CONCAT22(param_1,(undefined2)uStack_14);
  local_18 = 0xd;
  while (iVar2 = wm_is_window(iVar1), iVar2 != 0) {
    iVar1 = WM_GetParent(iVar1);
    if (iVar1 != 0) {
      puStack_10 = param_2;
      wm_send_if_enabled(iVar1,&local_18);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b4a78  addi -0x18,sp,sp
ram:000b4a7c  st.w lp,0x14[sp]
ram:000b4a80  st.w r29,0xc[sp]
ram:000b4a84  st.w r28,0x10[sp]
ram:000b4a88  mov r7,r28
ram:000b4a8a  ld.w 0x0[r28],r15
ram:000b4a8e  mov sp,r7
ram:000b4a90  shl 0x10,r6
ram:000b4a92  st.w r15,0x0[r7]
ram:000b4a96  ld.w 0x4[r28],r14
ram:000b4a9a  sar 0x10,r6
ram:000b4a9c  st.w r14,0x4[r7]
ram:000b4aa0  ld.w 0x8[r28],r13
ram:000b4aa4  mov r6,r29
ram:000b4aa6  st.w r13,0x8[r7]
ram:000b4aaa  jarl 0x000b677c,lp
ram:000b4aae  st.h r29,0x6[sp]
ram:000b4ab2  mov 0xd,r11
ram:000b4ab4  st.w r11,0x0[sp]
ram:000b4ab8  br 0x000b4ad2
ram:000b4aba  LAB_ram_000b4aba: mov r29,r6
ram:000b4abc  jarl 0x000b4970,lp
ram:000b4ac0  mov r10,r29
ram:000b4ac2  cmp r0,r29
ram:000b4ac4  be 0x000b4ad2
ram:000b4ac6  st.w r28,0x8[sp]
ram:000b4aca  mov r29,r6
ram:000b4acc  mov sp,r7
ram:000b4ace  jarl 0x000b677c,lp
ram:000b4ad2  LAB_ram_000b4ad2: mov r29,r6
ram:000b4ad4  jarl 0x000b67b2,lp
ram:000b4ad8  cmp r0,r10
ram:000b4ada  bne 0x000b4aba
ram:000b4adc  ld.w 0x10[sp],r28
ram:000b4ae0  ld.w 0xc[sp],r29
ram:000b4ae4  ld.w 0x14[sp],lp
ram:000b4ae8  addi 0x18,sp,sp
ram:000b4aec  jmp [lp]
*/
