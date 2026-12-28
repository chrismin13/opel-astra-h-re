// CLensItem_ctor_copy @ ram:0004a1d8  (74 bytes)

/* magnifier item of the typewriter; passes keys on to the typewriter */

int CLensItem_ctor_copy(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xe0), param_1 != 0)) {
    CMenuItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c6e98;
    *(undefined1 *)(param_1 + 0xd8) = 1;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004a1d8  add -0x8,sp
ram:0004a1da  st.w lp,0x4[sp]
ram:0004a1de  st.w r29,0x0[sp]
ram:0004a1e2  mov r6,r29
ram:0004a1e4  cmp r0,r29
ram:0004a1e6  bne 0x0004a1f6
ram:0004a1e8  movea 0xe0,r0,r6
ram:0004a1ec  jarl 0x000afbec,lp
ram:0004a1f0  mov r10,r29
ram:0004a1f2  cmp r0,r29
ram:0004a1f4  be 0x0004a214
ram:0004a1f6  LAB_ram_0004a1f6: mov r29,r6
ram:0004a1f8  jarl 0x0005f03c,lp
ram:0004a1fc  mov 0xc6e98,r17
ram:0004a202  st.w r17,0x2c[r29]
ram:0004a206  mov 0x1,r16
ram:0004a208  st.b r16,0xd8[r29]
ram:0004a20c  st.w r0,0x8[r29]
ram:0004a210  st.w r0,0xdc[r29]
ram:0004a214  LAB_ram_0004a214: mov r29,r10
ram:0004a216  ld.w 0x0[sp],r29
ram:0004a21a  ld.w 0x4[sp],lp
ram:0004a21e  add 0x8,sp
ram:0004a220  jmp [lp]
*/
