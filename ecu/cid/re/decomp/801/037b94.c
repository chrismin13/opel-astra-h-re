// list_take_last @ ram:00037b94  (62 bytes)

/* Double linked list */

undefined4 list_take_last(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = list_empty(param_1);
  if (iVar1 == 0) {
    uVar2 = *param_1;
    list_unlink(param_1,uVar2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00037b94  add -0xc,sp
ram:00037b96  st.w lp,0x8[sp]
ram:00037b9a  st.w r28,0x4[sp]
ram:00037b9e  st.w r29,0x0[sp]
ram:00037ba2  mov r6,r28
ram:00037ba4  mov 0x0,r29
ram:00037ba6  mov r28,r6
ram:00037ba8  jarl 0x00037af8,lp
ram:00037bac  mov r10,r11
ram:00037bae  cmp r0,r11
ram:00037bb0  bne 0x00037bbe
ram:00037bb2  ld.w 0x0[r28],r29
ram:00037bb6  mov r28,r6
ram:00037bb8  mov r29,r7
ram:00037bba  jarl 0x00037c10,lp
ram:00037bbe  LAB_ram_00037bbe: mov r29,r11
ram:00037bc0  mov r11,r10
ram:00037bc2  ld.w 0x8[sp],lp
ram:00037bc6  ld.w 0x0[sp],r29
ram:00037bca  ld.w 0x4[sp],r28
ram:00037bce  add 0xc,sp
ram:00037bd0  jmp [lp]
*/
