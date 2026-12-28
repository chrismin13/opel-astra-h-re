// FUN_ram_0009eb12 @ ram:0009eb12  (78 bytes)

void FUN_ram_0009eb12(int param_1)

{
  FUN_ram_0009f59c(param_1);
  FUN_ram_0009bef0(param_1 + 0x6c4);
  FUN_ram_0009cf4e(param_1 + 0x11a4);
  FUN_ram_0009c5e0(param_1 + 0x4b10);
  FUN_ram_0009dd2e(param_1 + 0x5020);
  FUN_ram_0009d934(param_1 + 0x5510);
  FUN_ram_0009d332(param_1 + 0x5a1c);
  return;
}


/* ---- disassembly ----
ram:0009eb12  add -0x8,sp
ram:0009eb14  st.w lp,0x4[sp]
ram:0009eb18  st.w r29,0x0[sp]
ram:0009eb1c  mov r6,r29
ram:0009eb1e  mov r29,r6
ram:0009eb20  jarl 0x0009f59c,lp
ram:0009eb24  movea 0x6c4,r29,r6
ram:0009eb28  jarl 0x0009bef0,lp
ram:0009eb2c  movea 0x11a4,r29,r6
ram:0009eb30  jarl 0x0009cf4e,lp
ram:0009eb34  movea 0x4b10,r29,r6
ram:0009eb38  jarl 0x0009c5e0,lp
ram:0009eb3c  movea 0x5020,r29,r6
ram:0009eb40  jarl 0x0009dd2e,lp
ram:0009eb44  movea 0x5510,r29,r6
ram:0009eb48  jarl 0x0009d934,lp
ram:0009eb4c  movea 0x5a1c,r29,r6
ram:0009eb50  jarl 0x0009d332,lp
ram:0009eb54  ld.w 0x4[sp],lp
ram:0009eb58  ld.w 0x0[sp],r29
ram:0009eb5c  add 0x8,sp
ram:0009eb5e  jmp [lp]
*/
