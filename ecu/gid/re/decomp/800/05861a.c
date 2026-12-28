// FUN_ram_0005861a @ ram:0005861a  (108 bytes)

int FUN_ram_0005861a(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x6b4), param_1 != 0)) {
    FUN_ram_0004f05e(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cebf0;
    FUN_ram_000b4f18(param_1 + 0x18c,6,0xd8,FUN_ram_000606d4);
    FUN_ram_00038eea(param_1 + 0x6a0);
    *(undefined1 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined2 *)(param_1 + 0x18a) = 0;
    *(undefined1 *)(param_1 + 0x69c) = 0;
    *(undefined2 *)(param_1 + 0x69e) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005861a  add -0x8,sp
ram:0005861c  st.w lp,0x4[sp]
ram:00058620  st.w r29,0x0[sp]
ram:00058624  mov r6,r29
ram:00058626  cmp r0,r29
ram:00058628  bne 0x00058638
ram:0005862a  movea 0x6b4,r0,r6
ram:0005862e  jarl 0x000b52a6,lp
ram:00058632  mov r10,r29
ram:00058634  cmp r0,r29
ram:00058636  be 0x00058678
ram:00058638  LAB_ram_00058638: mov r29,r6
ram:0005863a  jarl 0x0004f05e,lp
ram:0005863e  mov 0xcebf0,r17
ram:00058644  st.w r17,0x2c[r29]
ram:00058648  movea 0x18c,r29,r6
ram:0005864c  mov 0x606d4,r9
ram:00058652  mov 0x6,r7
ram:00058654  movea 0xd8,r0,r8
ram:00058658  jarl 0x000b4f18,lp
ram:0005865c  movea 0x6a0,r29,r6
ram:00058660  jarl 0x00038eea,lp
ram:00058664  st.b r0,0x188[r29]
ram:00058668  st.w r0,0x184[r29]
ram:0005866c  st.h r0,0x18a[r29]
ram:00058670  st.b r0,0x69c[r29]
ram:00058674  st.h r0,0x69e[r29]
ram:00058678  LAB_ram_00058678: mov r29,r10
ram:0005867a  ld.w 0x0[sp],r29
ram:0005867e  ld.w 0x4[sp],lp
ram:00058682  add 0x8,sp
ram:00058684  jmp [lp]
*/
