// FUN_ram_0005dd3a @ ram:0005dd3a  (80 bytes)

int FUN_ram_0005dd3a(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xf4), param_1 != 0)) {
    FUN_ram_0006070e(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0c28;
    FUN_ram_0005cf74(param_1 + 0xd8);
    *(undefined4 *)(param_1 + 0xf0) = 0;
    FUN_ram_0005ccc0(param_1 + 0xd8);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005dd3a  add -0x8,sp
ram:0005dd3c  st.w lp,0x4[sp]
ram:0005dd40  st.w r29,0x0[sp]
ram:0005dd44  mov r6,r29
ram:0005dd46  cmp r0,r29
ram:0005dd48  bne 0x0005dd58
ram:0005dd4a  movea 0xf4,r0,r6
ram:0005dd4e  jarl 0x000b6166,lp
ram:0005dd52  mov r10,r29
ram:0005dd54  cmp r0,r29
ram:0005dd56  be 0x0005dd7c
ram:0005dd58  LAB_ram_0005dd58: mov r29,r6
ram:0005dd5a  jarl 0x0006070e,lp
ram:0005dd5e  mov 0xd0c28,r17
ram:0005dd64  st.w r17,0x2c[r29]
ram:0005dd68  movea 0xd8,r29,r6
ram:0005dd6c  jarl 0x0005cf74,lp
ram:0005dd70  st.w r0,0xf0[r29]
ram:0005dd74  movea 0xd8,r29,r6
ram:0005dd78  jarl 0x0005ccc0,lp
ram:0005dd7c  LAB_ram_0005dd7c: mov r29,r10
ram:0005dd7e  ld.w 0x0[sp],r29
ram:0005dd82  ld.w 0x4[sp],lp
ram:0005dd86  add 0x8,sp
ram:0005dd88  jmp [lp]
*/
