// FUN_ram_0005a480 @ ram:0005a480  (76 bytes)

int FUN_ram_0005a480(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(400), param_1 != 0)) {
    FUN_ram_0004f05e(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf3f8;
    *(undefined4 *)(param_1 + 0x188) = 0;
    *(undefined1 *)(param_1 + 0x18c) = 0;
    *(undefined1 *)(param_1 + 0x184) = 0;
    *(undefined2 *)(param_1 + 0x186) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005a480  add -0x8,sp
ram:0005a482  st.w lp,0x4[sp]
ram:0005a486  st.w r29,0x0[sp]
ram:0005a48a  mov r6,r29
ram:0005a48c  cmp r0,r29
ram:0005a48e  bne 0x0005a49e
ram:0005a490  movea 0x190,r0,r6
ram:0005a494  jarl 0x000b52a6,lp
ram:0005a498  mov r10,r29
ram:0005a49a  cmp r0,r29
ram:0005a49c  be 0x0005a4be
ram:0005a49e  LAB_ram_0005a49e: mov r29,r6
ram:0005a4a0  jarl 0x0004f05e,lp
ram:0005a4a4  mov 0xcf3f8,r17
ram:0005a4aa  st.w r17,0x2c[r29]
ram:0005a4ae  st.w r0,0x188[r29]
ram:0005a4b2  st.b r0,0x18c[r29]
ram:0005a4b6  st.b r0,0x184[r29]
ram:0005a4ba  st.h r0,0x186[r29]
ram:0005a4be  LAB_ram_0005a4be: mov r29,r10
ram:0005a4c0  ld.w 0x0[sp],r29
ram:0005a4c4  ld.w 0x4[sp],lp
ram:0005a4c8  add 0x8,sp
ram:0005a4ca  jmp [lp]
*/
