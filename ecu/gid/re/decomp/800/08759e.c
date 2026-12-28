// FUN_ram_0008759e @ ram:0008759e  (48 bytes)

void FUN_ram_0008759e(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d7cfc;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008759e  add -0x4,sp
ram:000875a0  st.w lp,0x0[sp]
ram:000875a4  mov r6,r10
ram:000875a6  cmp r0,r10
ram:000875a8  be 0x000875c6
ram:000875aa  mov 0xd7cfc,r17
ram:000875b0  st.w r17,0x14[r10]
ram:000875b4  st.w r0,0x4[r10]
ram:000875b8  andi 0x1,r7,r16
ram:000875bc  cmp r0,r16
ram:000875be  be 0x000875c6
ram:000875c0  mov r10,r6
ram:000875c2  jarl 0x000b5428,lp
ram:000875c6  LAB_ram_000875c6: ld.w 0x0[sp],lp
ram:000875ca  add 0x4,sp
ram:000875cc  jmp [lp]
*/
