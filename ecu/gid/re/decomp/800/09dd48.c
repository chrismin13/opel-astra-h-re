// FUN_ram_0009dd48 @ ram:0009dd48  (78 bytes)

void FUN_ram_0009dd48(int param_1)

{
  FUN_ram_0009e7d2(param_1);
  FUN_ram_0009b126(param_1 + 0x6c4);
  FUN_ram_0009c184(param_1 + 0x11a4);
  FUN_ram_0009b816(param_1 + 0x4b10);
  FUN_ram_0009cf64(param_1 + 0x5020);
  FUN_ram_0009cb6a(param_1 + 0x5510);
  FUN_ram_0009c568(param_1 + 0x5a1c);
  return;
}


/* ---- disassembly ----
ram:0009dd48  add -0x8,sp
ram:0009dd4a  st.w lp,0x4[sp]
ram:0009dd4e  st.w r29,0x0[sp]
ram:0009dd52  mov r6,r29
ram:0009dd54  mov r29,r6
ram:0009dd56  jarl 0x0009e7d2,lp
ram:0009dd5a  movea 0x6c4,r29,r6
ram:0009dd5e  jarl 0x0009b126,lp
ram:0009dd62  movea 0x11a4,r29,r6
ram:0009dd66  jarl 0x0009c184,lp
ram:0009dd6a  movea 0x4b10,r29,r6
ram:0009dd6e  jarl 0x0009b816,lp
ram:0009dd72  movea 0x5020,r29,r6
ram:0009dd76  jarl 0x0009cf64,lp
ram:0009dd7a  movea 0x5510,r29,r6
ram:0009dd7e  jarl 0x0009cb6a,lp
ram:0009dd82  movea 0x5a1c,r29,r6
ram:0009dd86  jarl 0x0009c568,lp
ram:0009dd8a  ld.w 0x4[sp],lp
ram:0009dd8e  ld.w 0x0[sp],r29
ram:0009dd92  add 0x8,sp
ram:0009dd94  jmp [lp]
*/
