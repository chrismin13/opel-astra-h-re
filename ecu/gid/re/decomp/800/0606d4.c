// FUN_ram_000606d4 @ ram:000606d4  (104 bytes)

int FUN_ram_000606d4(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xd8), param_1 != 0)) {
    FUN_ram_00060b50(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0588;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined1 *)(param_1 + 0x6a) = 1;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0xcc) = 0;
    *(undefined1 *)(param_1 + 0xcd) = 0;
    *(undefined1 *)(param_1 + 0xce) = 0;
    *(undefined1 *)(param_1 + 0xcf) = 0;
    *(undefined1 *)(param_1 + 0xd0) = 0;
    *(undefined1 *)(param_1 + 0xd1) = 0;
    *(undefined2 *)(param_1 + 0xd4) = 0xffff;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000606d4  add -0x8,sp
ram:000606d6  st.w lp,0x4[sp]
ram:000606da  st.w r29,0x0[sp]
ram:000606de  mov r6,r29
ram:000606e0  cmp r0,r29
ram:000606e2  bne 0x000606f2
ram:000606e4  movea 0xd8,r0,r6
ram:000606e8  jarl 0x000b52a6,lp
ram:000606ec  mov r10,r29
ram:000606ee  cmp r0,r29
ram:000606f0  be 0x0006072e
ram:000606f2  LAB_ram_000606f2: mov r29,r6
ram:000606f4  jarl 0x00060b50,lp
ram:000606f8  mov 0xd0588,r17
ram:000606fe  st.w r17,0x2c[r29]
ram:00060702  st.w r0,0xc8[r29]
ram:00060706  mov 0x1,r16
ram:00060708  st.b r16,0x6a[r29]
ram:0006070c  st.b r0,0xd[r29]
ram:00060710  st.b r0,0xcc[r29]
ram:00060714  st.b r0,0xcd[r29]
ram:00060718  st.b r0,0xce[r29]
ram:0006071c  st.b r0,0xcf[r29]
ram:00060720  st.b r0,0xd0[r29]
ram:00060724  st.b r0,0xd1[r29]
ram:00060728  mov -0x1,r15
ram:0006072a  st.h r15,0xd4[r29]
ram:0006072e  LAB_ram_0006072e: mov r29,r10
ram:00060730  ld.w 0x0[sp],r29
ram:00060734  ld.w 0x4[sp],lp
ram:00060738  add 0x8,sp
ram:0006073a  jmp [lp]
*/
