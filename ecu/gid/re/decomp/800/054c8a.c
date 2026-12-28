// FUN_ram_00054c8a @ ram:00054c8a  (54 bytes)

void FUN_ram_00054c8a(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00054c8a  add -0xc,sp
ram:00054c8c  st.w lp,0x8[sp]
ram:00054c90  st.w r28,0x4[sp]
ram:00054c94  st.w r29,0x0[sp]
ram:00054c98  mov r6,r29
ram:00054c9a  mov r7,r28
ram:00054c9c  cmp r0,r29
ram:00054c9e  be 0x00054cb0
ram:00054ca0  mov 0x0,r7
ram:00054ca2  jarl 0x000690be,lp
ram:00054ca6  shr 0x1,r28
ram:00054ca8  bnc 0x00054cb0
ram:00054caa  mov r29,r6
ram:00054cac  jarl 0x000b5428,lp
ram:00054cb0  LAB_ram_00054cb0: ld.w 0x4[sp],r28
ram:00054cb4  ld.w 0x0[sp],r29
ram:00054cb8  ld.w 0x8[sp],lp
ram:00054cbc  add 0xc,sp
ram:00054cbe  jmp [lp]
*/
