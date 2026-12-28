// list_first @ ram:00037c46  (46 bytes)

/* Double linked list */

undefined4 list_first(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = list_empty(param_1);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00037c46  add -0x8,sp
ram:00037c48  st.w lp,0x4[sp]
ram:00037c4c  st.w r29,0x0[sp]
ram:00037c50  mov r6,r29
ram:00037c52  mov r29,r6
ram:00037c54  jarl 0x00037ae6,lp
ram:00037c58  mov r10,r11
ram:00037c5a  cmp r0,r11
ram:00037c5c  be 0x00037c62
ram:00037c5e  mov 0x0,r11
ram:00037c60  br 0x00037c66
ram:00037c62  LAB_ram_00037c62: ld.w 0x4[r29],r11
ram:00037c66  LAB_ram_00037c66: mov r11,r10
ram:00037c68  ld.w 0x4[sp],lp
ram:00037c6c  ld.w 0x0[sp],r29
ram:00037c70  add 0x8,sp
ram:00037c72  jmp [lp]
*/
