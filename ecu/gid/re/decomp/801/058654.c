// FUN_ram_00058654 @ ram:00058654  (108 bytes)

int FUN_ram_00058654(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x6b4), param_1 != 0)) {
    FUN_ram_0004f080(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cfc14;
    FUN_ram_000b5dd8(param_1 + 0x18c,6,0xd8,FUN_ram_0006070e);
    FUN_ram_00038c48(param_1 + 0x6a0);
    *(undefined1 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined2 *)(param_1 + 0x18a) = 0;
    *(undefined1 *)(param_1 + 0x69c) = 0;
    *(undefined2 *)(param_1 + 0x69e) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00058654  add -0x8,sp
ram:00058656  st.w lp,0x4[sp]
ram:0005865a  st.w r29,0x0[sp]
ram:0005865e  mov r6,r29
ram:00058660  cmp r0,r29
ram:00058662  bne 0x00058672
ram:00058664  movea 0x6b4,r0,r6
ram:00058668  jarl 0x000b6166,lp
ram:0005866c  mov r10,r29
ram:0005866e  cmp r0,r29
ram:00058670  be 0x000586b2
ram:00058672  LAB_ram_00058672: mov r29,r6
ram:00058674  jarl 0x0004f080,lp
ram:00058678  mov 0xcfc14,r17
ram:0005867e  st.w r17,0x2c[r29]
ram:00058682  movea 0x18c,r29,r6
ram:00058686  mov 0x6070e,r9
ram:0005868c  mov 0x6,r7
ram:0005868e  movea 0xd8,r0,r8
ram:00058692  jarl 0x000b5dd8,lp
ram:00058696  movea 0x6a0,r29,r6
ram:0005869a  jarl 0x00038c48,lp
ram:0005869e  st.b r0,0x188[r29]
ram:000586a2  st.w r0,0x184[r29]
ram:000586a6  st.h r0,0x18a[r29]
ram:000586aa  st.b r0,0x69c[r29]
ram:000586ae  st.h r0,0x69e[r29]
ram:000586b2  LAB_ram_000586b2: mov r29,r10
ram:000586b4  ld.w 0x0[sp],r29
ram:000586b8  ld.w 0x4[sp],lp
ram:000586bc  add 0x8,sp
ram:000586be  jmp [lp]
*/
