// FUN_ram_0006069e @ ram:0006069e  (54 bytes)

void FUN_ram_0006069e(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060acc(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006069e  add -0xc,sp
ram:000606a0  st.w lp,0x8[sp]
ram:000606a4  st.w r28,0x4[sp]
ram:000606a8  st.w r29,0x0[sp]
ram:000606ac  mov r6,r29
ram:000606ae  mov r7,r28
ram:000606b0  cmp r0,r29
ram:000606b2  be 0x000606c4
ram:000606b4  mov 0x0,r7
ram:000606b6  jarl 0x00060acc,lp
ram:000606ba  shr 0x1,r28
ram:000606bc  bnc 0x000606c4
ram:000606be  mov r29,r6
ram:000606c0  jarl 0x000b5428,lp
ram:000606c4  LAB_ram_000606c4: ld.w 0x4[sp],r28
ram:000606c8  ld.w 0x0[sp],r29
ram:000606cc  ld.w 0x8[sp],lp
ram:000606d0  add 0xc,sp
ram:000606d2  jmp [lp]
*/
