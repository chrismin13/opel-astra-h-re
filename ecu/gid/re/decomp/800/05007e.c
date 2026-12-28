// FUN_ram_0005007e @ ram:0005007e  (50 bytes)

int FUN_ram_0005007e(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xdc), param_1 != 0)) {
    FUN_ram_000606d4(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005007e  add -0x8,sp
ram:00050080  st.w lp,0x4[sp]
ram:00050084  st.w r29,0x0[sp]
ram:00050088  mov r6,r29
ram:0005008a  cmp r0,r29
ram:0005008c  bne 0x0005009c
ram:0005008e  movea 0xdc,r0,r6
ram:00050092  jarl 0x000b52a6,lp
ram:00050096  mov r10,r29
ram:00050098  cmp r0,r29
ram:0005009a  be 0x000500a2
ram:0005009c  LAB_ram_0005009c: mov r29,r6
ram:0005009e  jarl 0x000606d4,lp
ram:000500a2  LAB_ram_000500a2: mov r29,r10
ram:000500a4  ld.w 0x0[sp],r29
ram:000500a8  ld.w 0x4[sp],lp
ram:000500ac  add 0x8,sp
ram:000500ae  jmp [lp]
*/
