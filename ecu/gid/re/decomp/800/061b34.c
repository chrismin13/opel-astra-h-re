// FUN_ram_00061b34 @ ram:00061b34  (54 bytes)

int FUN_ram_00061b34(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x8f) == '\0') {
    iVar1 = FUN_ram_00068906();
  }
  else {
    iVar1 = param_1 + 0x20;
    FUN_ram_00068318(param_1,param_1 + 0x90);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00061b34  add -0x8,sp
ram:00061b36  st.w lp,0x4[sp]
ram:00061b3a  st.w r29,0x0[sp]
ram:00061b3e  ld.bu 0x8f[r6],r17
ram:00061b42  mov r6,r10
ram:00061b44  cmp r0,r17
ram:00061b46  be 0x00061b56
ram:00061b48  movea 0x20,r10,r29
ram:00061b4c  movea 0x90,r10,r7
ram:00061b50  jarl 0x00068318,lp
ram:00061b54  br 0x00061b5c
ram:00061b56  LAB_ram_00061b56: jarl 0x00068906,lp
ram:00061b5a  mov r10,r29
ram:00061b5c  LAB_ram_00061b5c: mov r29,r10
ram:00061b5e  ld.w 0x0[sp],r29
ram:00061b62  ld.w 0x4[sp],lp
ram:00061b66  add 0x8,sp
ram:00061b68  jmp [lp]
*/
