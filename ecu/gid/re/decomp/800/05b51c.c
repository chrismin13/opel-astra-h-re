// FUN_ram_0005b51c @ ram:0005b51c  (64 bytes)

int FUN_ram_0005b51c(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x188), param_1 != 0)) {
    FUN_ram_0004f05e(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf724;
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005b51c  add -0x8,sp
ram:0005b51e  st.w lp,0x4[sp]
ram:0005b522  st.w r29,0x0[sp]
ram:0005b526  mov r6,r29
ram:0005b528  cmp r0,r29
ram:0005b52a  bne 0x0005b53a
ram:0005b52c  movea 0x188,r0,r6
ram:0005b530  jarl 0x000b52a6,lp
ram:0005b534  mov r10,r29
ram:0005b536  cmp r0,r29
ram:0005b538  be 0x0005b54e
ram:0005b53a  LAB_ram_0005b53a: mov r29,r6
ram:0005b53c  jarl 0x0004f05e,lp
ram:0005b540  mov 0xcf724,r17
ram:0005b546  st.w r17,0x2c[r29]
ram:0005b54a  st.w r0,0x184[r29]
ram:0005b54e  LAB_ram_0005b54e: mov r29,r10
ram:0005b550  ld.w 0x0[sp],r29
ram:0005b554  ld.w 0x4[sp],lp
ram:0005b558  add 0x8,sp
ram:0005b55a  jmp [lp]
*/
