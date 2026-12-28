// list_take_first @ ram:00037b56  (62 bytes)

/* Double linked list */

undefined4 list_take_first(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = list_empty(param_1);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    list_unlink(param_1,uVar2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00037b56  add -0xc,sp
ram:00037b58  st.w lp,0x8[sp]
ram:00037b5c  st.w r28,0x4[sp]
ram:00037b60  st.w r29,0x0[sp]
ram:00037b64  mov r6,r28
ram:00037b66  mov 0x0,r29
ram:00037b68  mov r28,r6
ram:00037b6a  jarl 0x00037af8,lp
ram:00037b6e  mov r10,r11
ram:00037b70  cmp r0,r11
ram:00037b72  bne 0x00037b80
ram:00037b74  ld.w 0x4[r28],r29
ram:00037b78  mov r28,r6
ram:00037b7a  mov r29,r7
ram:00037b7c  jarl 0x00037c10,lp
ram:00037b80  LAB_ram_00037b80: mov r29,r11
ram:00037b82  mov r11,r10
ram:00037b84  ld.w 0x8[sp],lp
ram:00037b88  ld.w 0x0[sp],r29
ram:00037b8c  ld.w 0x4[sp],r28
ram:00037b90  add 0xc,sp
ram:00037b92  jmp [lp]
*/
