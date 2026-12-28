// FUN_ram_0005cd06 @ ram:0005cd06  (36 bytes)

void FUN_ram_0005cd06(int param_1)

{
  FUN_ram_0005ccb0();
  FUN_ram_0005c970(param_1 + 0x24c);
  return;
}


/* ---- disassembly ----
ram:0005cd06  add -0x8,sp
ram:0005cd08  st.w lp,0x4[sp]
ram:0005cd0c  st.w r29,0x0[sp]
ram:0005cd10  mov r6,r29
ram:0005cd12  jarl 0x0005ccb0,lp
ram:0005cd16  movea 0x24c,r29,r6
ram:0005cd1a  jarl 0x0005c970,lp
ram:0005cd1e  ld.w 0x0[sp],r29
ram:0005cd22  ld.w 0x4[sp],lp
ram:0005cd26  add 0x8,sp
ram:0005cd28  jmp [lp]
*/
