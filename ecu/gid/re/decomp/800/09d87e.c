// FUN_ram_0009d87e @ ram:0009d87e  (62 bytes)

void FUN_ram_0009d87e(int param_1)

{
  FUN_ram_0008bce6(param_1 + 0x1490,L"Audio SettingsSystemAudio",0xe);
  FUN_ram_0008ddc2(param_1 + 0x10,0x140);
  FUN_ram_0008e186(param_1 + 0x10,0);
  return;
}


/* ---- disassembly ----
ram:0009d87e  add -0x8,sp
ram:0009d880  st.w lp,0x4[sp]
ram:0009d884  st.w r29,0x0[sp]
ram:0009d888  mov r6,r29
ram:0009d88a  movea 0x1490,r29,r6
ram:0009d88e  mov 0xda10c,r7
ram:0009d894  mov 0xe,r8
ram:0009d896  jarl 0x0008bce6,lp
ram:0009d89a  movea 0x10,r29,r6
ram:0009d89e  movea 0x140,r0,r7
ram:0009d8a2  jarl 0x0008ddc2,lp
ram:0009d8a6  movea 0x10,r29,r6
ram:0009d8aa  mov 0x0,r7
ram:0009d8ac  jarl 0x0008e186,lp
ram:0009d8b0  ld.w 0x4[sp],lp
ram:0009d8b4  ld.w 0x0[sp],r29
ram:0009d8b8  add 0x8,sp
ram:0009d8ba  jmp [lp]
*/
