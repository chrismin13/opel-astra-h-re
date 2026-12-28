// list_take_last @ ram:00037b82  (62 bytes)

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
ram:00037b82  add -0xc,sp
ram:00037b84  st.w lp,0x8[sp]
ram:00037b88  st.w r28,0x4[sp]
ram:00037b8c  st.w r29,0x0[sp]
ram:00037b90  mov r6,r28
ram:00037b92  mov 0x0,r29
ram:00037b94  mov r28,r6
ram:00037b96  jarl 0x00037ae6,lp
ram:00037b9a  mov r10,r11
ram:00037b9c  cmp r0,r11
ram:00037b9e  bne 0x00037bac
ram:00037ba0  ld.w 0x0[r28],r29
ram:00037ba4  mov r28,r6
ram:00037ba6  mov r29,r7
ram:00037ba8  jarl 0x00037bfe,lp
ram:00037bac  LAB_ram_00037bac: mov r29,r11
ram:00037bae  mov r11,r10
ram:00037bb0  ld.w 0x8[sp],lp
ram:00037bb4  ld.w 0x0[sp],r29
ram:00037bb8  ld.w 0x4[sp],r28
ram:00037bbc  add 0xc,sp
ram:00037bbe  jmp [lp]
*/
