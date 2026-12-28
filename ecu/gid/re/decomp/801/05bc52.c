// FUN_ram_0005bc52 @ ram:0005bc52  (38 bytes)

void FUN_ram_0005bc52(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00050760();
  FUN_ram_0004da86(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005bc52  add -0x8,sp
ram:0005bc54  st.w lp,0x4[sp]
ram:0005bc58  st.w r29,0x0[sp]
ram:0005bc5c  mov r6,r29
ram:0005bc5e  jarl 0x00050760,lp
ram:0005bc62  movea 0x4,r10,r6
ram:0005bc66  mov r29,r7
ram:0005bc68  jarl 0x0004da86,lp
ram:0005bc6c  ld.w 0x0[sp],r29
ram:0005bc70  ld.w 0x4[sp],lp
ram:0005bc74  add 0x8,sp
ram:0005bc76  jmp [lp]
*/
