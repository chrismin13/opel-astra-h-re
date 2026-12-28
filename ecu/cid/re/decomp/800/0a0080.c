// Key_OnFrame201 @ ram:000a0080  (90 bytes)

/* 0x201 received: posts 3 bytes */

undefined4 Key_OnFrame201(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar1 = comm_state_allows(4);
  if ((iVar1 != 0) && (iVar1 = cs_post_message(0x23,uVar2,3), iVar1 == 0)) {
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("KH_KeyEventPreCpy: Unable to post message MSG_KH_KEYEVENT");
  }
  return 0;
}


/* ---- disassembly ----
ram:000a0080  add -0x8,sp
ram:000a0082  st.w lp,0x4[sp]
ram:000a0086  st.w r29,0x0[sp]
ram:000a008a  mov r6,r10
ram:000a008c  ld.w 0x8[r10],r29
ram:000a0090  mov 0x4,r6
ram:000a0092  jarl 0x00023d6e,lp
ram:000a0096  mov r10,r11
ram:000a0098  cmp r0,r11
ram:000a009a  bne 0x000a00a0
ram:000a009c  mov 0x0,r11
ram:000a009e  br 0x000a00cc
ram:000a00a0  LAB_ram_000a00a0: mov r29,r7
ram:000a00a2  movea 0x23,r0,r6
ram:000a00a6  mov 0x3,r8
ram:000a00a8  jarl 0x00039be2,lp
ram:000a00ac  mov r10,r11
ram:000a00ae  cmp r0,r11
ram:000a00b0  bne 0x000a00ca
ram:000a00b2  movhi 0x10c,r0,r6
ram:000a00b6  ld.w 0x1ad8[r6],r6
ram:000a00ba  mov 0x1,r7
ram:000a00bc  jarl 0x0002e1c2,lp
ram:000a00c0  mov 0xd6584,r6
ram:000a00c6  jarl 0x0002e21e,lp
ram:000a00ca  LAB_ram_000a00ca: mov 0x0,r11
ram:000a00cc  LAB_ram_000a00cc: mov r11,r10
ram:000a00ce  ld.w 0x4[sp],lp
ram:000a00d2  ld.w 0x0[sp],r29
ram:000a00d6  add 0x8,sp
ram:000a00d8  jmp [lp]
*/
