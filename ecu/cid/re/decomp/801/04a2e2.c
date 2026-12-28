// CLensItem_ctor_copy @ ram:0004a2e2  (74 bytes)

/* magnifier item of the typewriter; passes keys on to the typewriter */

int CLensItem_ctor_copy(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xe0), param_1 != 0)) {
    CMenuItem_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c7dd4;
    *(undefined1 *)(param_1 + 0xd8) = 1;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004a2e2  add -0x8,sp
ram:0004a2e4  st.w lp,0x4[sp]
ram:0004a2e8  st.w r29,0x0[sp]
ram:0004a2ec  mov r6,r29
ram:0004a2ee  cmp r0,r29
ram:0004a2f0  bne 0x0004a300
ram:0004a2f2  movea 0xe0,r0,r6
ram:0004a2f6  jarl 0x000b0a9c,lp
ram:0004a2fa  mov r10,r29
ram:0004a2fc  cmp r0,r29
ram:0004a2fe  be 0x0004a31e
ram:0004a300  LAB_ram_0004a300: mov r29,r6
ram:0004a302  jarl 0x0005f15e,lp
ram:0004a306  mov 0xc7dd4,r17
ram:0004a30c  st.w r17,0x2c[r29]
ram:0004a310  mov 0x1,r16
ram:0004a312  st.b r16,0xd8[r29]
ram:0004a316  st.w r0,0x8[r29]
ram:0004a31a  st.w r0,0xdc[r29]
ram:0004a31e  LAB_ram_0004a31e: mov r29,r10
ram:0004a320  ld.w 0x0[sp],r29
ram:0004a324  ld.w 0x4[sp],lp
ram:0004a328  add 0x8,sp
ram:0004a32a  jmp [lp]
*/
