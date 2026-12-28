// Key_OnFrame201 @ ram:000a0f32  (90 bytes)

/* 0x201 received: posts 3 bytes */

undefined4 Key_OnFrame201(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar1 = comm_state_allows(4);
  if ((iVar1 != 0) && (iVar1 = cs_post_message(0x23,uVar2,3), iVar1 == 0)) {
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("KH_KeyEventPreCpy: Unable to post message MSG_KH_KEYEVENT");
  }
  return 0;
}


/* ---- disassembly ----
ram:000a0f32  add -0x8,sp
ram:000a0f34  st.w lp,0x4[sp]
ram:000a0f38  st.w r29,0x0[sp]
ram:000a0f3c  mov r6,r10
ram:000a0f3e  ld.w 0x8[r10],r29
ram:000a0f42  mov 0x4,r6
ram:000a0f44  jarl 0x00023d80,lp
ram:000a0f48  mov r10,r11
ram:000a0f4a  cmp r0,r11
ram:000a0f4c  bne 0x000a0f52
ram:000a0f4e  mov 0x0,r11
ram:000a0f50  br 0x000a0f7e
ram:000a0f52  LAB_ram_000a0f52: mov r29,r7
ram:000a0f54  movea 0x23,r0,r6
ram:000a0f58  mov 0x3,r8
ram:000a0f5a  jarl 0x00039c00,lp
ram:000a0f5e  mov r10,r11
ram:000a0f60  cmp r0,r11
ram:000a0f62  bne 0x000a0f7c
ram:000a0f64  movhi 0x10c,r0,r6
ram:000a0f68  ld.w 0x2400[r6],r6
ram:000a0f6c  mov 0x1,r7
ram:000a0f6e  jarl 0x0002e1d4,lp
ram:000a0f72  mov 0xd7714,r6
ram:000a0f78  jarl 0x0002e230,lp
ram:000a0f7c  LAB_ram_000a0f7c: mov 0x0,r11
ram:000a0f7e  LAB_ram_000a0f7e: mov r11,r10
ram:000a0f80  ld.w 0x4[sp],lp
ram:000a0f84  ld.w 0x0[sp],r29
ram:000a0f88  add 0x8,sp
ram:000a0f8a  jmp [lp]
*/
