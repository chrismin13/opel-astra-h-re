// FUN_ram_00054c14 @ ram:00054c14  (64 bytes)

int FUN_ram_00054c14(int param_1,undefined4 param_2)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x18), param_1 != 0)) {
    *(undefined4 *)(param_1 + 0x14) = param_2;
    FUN_ram_00054850(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00054c14  add -0xc,sp
ram:00054c16  st.w lp,0x8[sp]
ram:00054c1a  st.w r28,0x4[sp]
ram:00054c1e  st.w r29,0x0[sp]
ram:00054c22  mov r6,r29
ram:00054c24  mov r7,r28
ram:00054c26  cmp r0,r29
ram:00054c28  bne 0x00054c38
ram:00054c2a  movea 0x18,r0,r6
ram:00054c2e  jarl 0x000b52a6,lp
ram:00054c32  mov r10,r29
ram:00054c34  cmp r0,r29
ram:00054c36  be 0x00054c42
ram:00054c38  LAB_ram_00054c38: st.w r28,0x14[r29]
ram:00054c3c  mov r29,r6
ram:00054c3e  jarl 0x00054850,lp
ram:00054c42  LAB_ram_00054c42: mov r29,r10
ram:00054c44  ld.w 0x4[sp],r28
ram:00054c48  ld.w 0x0[sp],r29
ram:00054c4c  ld.w 0x8[sp],lp
ram:00054c50  add 0xc,sp
ram:00054c52  jmp [lp]
*/
