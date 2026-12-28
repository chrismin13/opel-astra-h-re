// FUN_ram_0005dd00 @ ram:0005dd00  (80 bytes)

int FUN_ram_0005dd00(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xf4), param_1 != 0)) {
    FUN_ram_000606d4(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cfc04;
    FUN_ram_0005cf3a(param_1 + 0xd8);
    *(undefined4 *)(param_1 + 0xf0) = 0;
    FUN_ram_0005cc86(param_1 + 0xd8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005dd00  add -0x8,sp
ram:0005dd02  st.w lp,0x4[sp]
ram:0005dd06  st.w r29,0x0[sp]
ram:0005dd0a  mov r6,r29
ram:0005dd0c  cmp r0,r29
ram:0005dd0e  bne 0x0005dd1e
ram:0005dd10  movea 0xf4,r0,r6
ram:0005dd14  jarl 0x000b52a6,lp
ram:0005dd18  mov r10,r29
ram:0005dd1a  cmp r0,r29
ram:0005dd1c  be 0x0005dd42
ram:0005dd1e  LAB_ram_0005dd1e: mov r29,r6
ram:0005dd20  jarl 0x000606d4,lp
ram:0005dd24  mov 0xcfc04,r17
ram:0005dd2a  st.w r17,0x2c[r29]
ram:0005dd2e  movea 0xd8,r29,r6
ram:0005dd32  jarl 0x0005cf3a,lp
ram:0005dd36  st.w r0,0xf0[r29]
ram:0005dd3a  movea 0xd8,r29,r6
ram:0005dd3e  jarl 0x0005cc86,lp
ram:0005dd42  LAB_ram_0005dd42: mov r29,r10
ram:0005dd44  ld.w 0x0[sp],r29
ram:0005dd48  ld.w 0x4[sp],lp
ram:0005dd4c  add 0x8,sp
ram:0005dd4e  jmp [lp]
*/
