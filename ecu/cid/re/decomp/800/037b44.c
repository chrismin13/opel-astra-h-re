// list_take_first @ ram:00037b44  (62 bytes)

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
ram:00037b44  add -0xc,sp
ram:00037b46  st.w lp,0x8[sp]
ram:00037b4a  st.w r28,0x4[sp]
ram:00037b4e  st.w r29,0x0[sp]
ram:00037b52  mov r6,r28
ram:00037b54  mov 0x0,r29
ram:00037b56  mov r28,r6
ram:00037b58  jarl 0x00037ae6,lp
ram:00037b5c  mov r10,r11
ram:00037b5e  cmp r0,r11
ram:00037b60  bne 0x00037b6e
ram:00037b62  ld.w 0x4[r28],r29
ram:00037b66  mov r28,r6
ram:00037b68  mov r29,r7
ram:00037b6a  jarl 0x00037bfe,lp
ram:00037b6e  LAB_ram_00037b6e: mov r29,r11
ram:00037b70  mov r11,r10
ram:00037b72  ld.w 0x8[sp],lp
ram:00037b76  ld.w 0x0[sp],r29
ram:00037b7a  ld.w 0x4[sp],r28
ram:00037b7e  add 0xc,sp
ram:00037b80  jmp [lp]
*/
