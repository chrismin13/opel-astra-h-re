// FUN_ram_00061b6e @ ram:00061b6e  (54 bytes)

int FUN_ram_00061b6e(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x8f) == '\0') {
    iVar1 = FUN_ram_00068940();
  }
  else {
    iVar1 = param_1 + 0x20;
    FUN_ram_00068352(param_1,param_1 + 0x90);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00061b6e  add -0x8,sp
ram:00061b70  st.w lp,0x4[sp]
ram:00061b74  st.w r29,0x0[sp]
ram:00061b78  ld.bu 0x8f[r6],r17
ram:00061b7c  mov r6,r10
ram:00061b7e  cmp r0,r17
ram:00061b80  be 0x00061b90
ram:00061b82  movea 0x20,r10,r29
ram:00061b86  movea 0x90,r10,r7
ram:00061b8a  jarl 0x00068352,lp
ram:00061b8e  br 0x00061b96
ram:00061b90  LAB_ram_00061b90: jarl 0x00068940,lp
ram:00061b94  mov r10,r29
ram:00061b96  LAB_ram_00061b96: mov r29,r10
ram:00061b98  ld.w 0x0[sp],r29
ram:00061b9c  ld.w 0x4[sp],lp
ram:00061ba0  add 0x8,sp
ram:00061ba2  jmp [lp]
*/
