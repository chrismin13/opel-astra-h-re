// FUN_ram_000596ae @ ram:000596ae  (126 bytes)

int FUN_ram_000596ae(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x84), param_1 != 0)) {
    FUN_ram_0005965a(param_1);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d023c;
    *(undefined1 *)(param_1 + 0x72) = 0x4e;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined1 *)(param_1 + 0x80) = 0;
    *(undefined1 *)(param_1 + 0x82) = 0;
    *(undefined1 *)(param_1 + 0x81) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000596ae  add -0x8,sp
ram:000596b0  st.w lp,0x4[sp]
ram:000596b4  st.w r29,0x0[sp]
ram:000596b8  mov r6,r29
ram:000596ba  cmp r0,r29
ram:000596bc  bne 0x000596cc
ram:000596be  movea 0x84,r0,r6
ram:000596c2  jarl 0x000b6166,lp
ram:000596c6  mov r10,r29
ram:000596c8  cmp r0,r29
ram:000596ca  be 0x0005971e
ram:000596cc  LAB_ram_000596cc: mov r29,r6
ram:000596ce  jarl 0x0005965a,lp
ram:000596d2  st.w r0,0x78[r29]
ram:000596d6  st.b r0,0x68[r29]
ram:000596da  mov 0x1,r16
ram:000596dc  st.b r16,0x69[r29]
ram:000596e0  st.b r0,0x6a[r29]
ram:000596e4  st.w r0,0x6c[r29]
ram:000596e8  st.b r0,0x70[r29]
ram:000596ec  st.b r0,0xd[r29]
ram:000596f0  st.b r0,0x73[r29]
ram:000596f4  st.b r0,0x71[r29]
ram:000596f8  st.b r0,0x74[r29]
ram:000596fc  mov 0xd023c,r14
ram:00059702  st.w r14,0x2c[r29]
ram:00059706  movea 0x4e,r0,r13
ram:0005970a  st.b r13,0x72[r29]
ram:0005970e  st.w r0,0x7c[r29]
ram:00059712  st.b r0,0x80[r29]
ram:00059716  st.b r0,0x82[r29]
ram:0005971a  st.b r0,0x81[r29]
ram:0005971e  LAB_ram_0005971e: mov r29,r10
ram:00059720  ld.w 0x0[sp],r29
ram:00059724  ld.w 0x4[sp],lp
ram:00059728  add 0x8,sp
ram:0005972a  jmp [lp]
*/
