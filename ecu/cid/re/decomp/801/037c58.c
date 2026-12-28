// list_first @ ram:00037c58  (46 bytes)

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
ram:00037c58  add -0x8,sp
ram:00037c5a  st.w lp,0x4[sp]
ram:00037c5e  st.w r29,0x0[sp]
ram:00037c62  mov r6,r29
ram:00037c64  mov r29,r6
ram:00037c66  jarl 0x00037af8,lp
ram:00037c6a  mov r10,r11
ram:00037c6c  cmp r0,r11
ram:00037c6e  be 0x00037c74
ram:00037c70  mov 0x0,r11
ram:00037c72  br 0x00037c78
ram:00037c74  LAB_ram_00037c74: ld.w 0x4[r29],r11
ram:00037c78  LAB_ram_00037c78: mov r11,r10
ram:00037c7a  ld.w 0x4[sp],lp
ram:00037c7e  ld.w 0x0[sp],r29
ram:00037c82  add 0x8,sp
ram:00037c84  jmp [lp]
*/
