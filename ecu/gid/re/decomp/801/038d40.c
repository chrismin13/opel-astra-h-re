// FUN_ram_00038d40 @ ram:00038d40  (50 bytes)

void FUN_ram_00038d40(int *param_1)

{
  if (*param_1 != 0x14) {
    FUN_ram_0003a9fe(param_1[4],*param_1);
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00038d40  add -0x8,sp
ram:00038d42  st.w lp,0x4[sp]
ram:00038d46  st.w r29,0x0[sp]
ram:00038d4a  mov r6,r29
ram:00038d4c  ld.w 0x0[r29],r17
ram:00038d50  addi -0x14,r17,r0
ram:00038d54  be 0x00038d66
ram:00038d56  ld.w 0x10[r29],r6
ram:00038d5a  ld.w 0x0[r29],r7
ram:00038d5e  jarl 0x0003a9fe,lp
ram:00038d62  st.b r0,0xc[r29]
ram:00038d66  LAB_ram_00038d66: ld.w 0x4[sp],lp
ram:00038d6a  ld.w 0x0[sp],r29
ram:00038d6e  add 0x8,sp
ram:00038d70  jmp [lp]
*/
