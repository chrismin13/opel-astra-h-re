// FUN_ram_0005a0d0 @ ram:0005a0d0  (56 bytes)

void FUN_ram_0005a0d0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0005073e();
  if (*(char *)(iVar1 + 0x16440) == '\0') {
    FUN_ram_0005a066(param_1);
  }
  else {
    FUN_ram_0005a004();
  }
  return;
}


/* ---- disassembly ----
ram:0005a0d0  add -0x8,sp
ram:0005a0d2  st.w lp,0x4[sp]
ram:0005a0d6  st.w r29,0x0[sp]
ram:0005a0da  mov r6,r29
ram:0005a0dc  jarl 0x0005073e,lp
ram:0005a0e0  movhi 0x1,r10,r10
ram:0005a0e4  movea 0x5c14,r10,r10
ram:0005a0e8  ld.bu 0x82c[r10],r17
ram:0005a0ec  mov r29,r6
ram:0005a0ee  cmp r0,r17
ram:0005a0f0  be 0x0005a0f8
ram:0005a0f2  jarl 0x0005a004,lp
ram:0005a0f6  br 0x0005a0fc
ram:0005a0f8  LAB_ram_0005a0f8: jarl 0x0005a066,lp
ram:0005a0fc  LAB_ram_0005a0fc: ld.w 0x0[sp],r29
ram:0005a100  ld.w 0x4[sp],lp
ram:0005a104  add 0x8,sp
ram:0005a106  jmp [lp]
*/
