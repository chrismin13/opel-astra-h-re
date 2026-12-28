// wm_send_pid_to_parents @ ram:000b5928  (118 bytes)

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
ram:000b5928  addi -0x18,sp,sp
ram:000b592c  st.w lp,0x14[sp]
ram:000b5930  st.w r29,0xc[sp]
ram:000b5934  st.w r28,0x10[sp]
ram:000b5938  mov r7,r28
ram:000b593a  ld.w 0x0[r28],r15
ram:000b593e  mov sp,r7
ram:000b5940  shl 0x10,r6
ram:000b5942  st.w r15,0x0[r7]
ram:000b5946  ld.w 0x4[r28],r14
ram:000b594a  sar 0x10,r6
ram:000b594c  st.w r14,0x4[r7]
ram:000b5950  ld.w 0x8[r28],r13
ram:000b5954  mov r6,r29
ram:000b5956  st.w r13,0x8[r7]
ram:000b595a  jarl 0x000b762c,lp
ram:000b595e  st.h r29,0x6[sp]
ram:000b5962  mov 0xd,r11
ram:000b5964  st.w r11,0x0[sp]
ram:000b5968  br 0x000b5982
ram:000b596a  LAB_ram_000b596a: mov r29,r6
ram:000b596c  jarl 0x000b5820,lp
ram:000b5970  mov r10,r29
ram:000b5972  cmp r0,r29
ram:000b5974  be 0x000b5982
ram:000b5976  st.w r28,0x8[sp]
ram:000b597a  mov r29,r6
ram:000b597c  mov sp,r7
ram:000b597e  jarl 0x000b762c,lp
ram:000b5982  LAB_ram_000b5982: mov r29,r6
ram:000b5984  jarl 0x000b7662,lp
ram:000b5988  cmp r0,r10
ram:000b598a  bne 0x000b596a
ram:000b598c  ld.w 0x10[sp],r28
ram:000b5990  ld.w 0xc[sp],r29
ram:000b5994  ld.w 0x14[sp],lp
ram:000b5998  addi 0x18,sp,sp
ram:000b599c  jmp [lp]
*/
