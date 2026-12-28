// FUN_ram_0009b56c @ ram:0009b56c  (48 bytes)

void FUN_ram_0009b56c(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009b56c  add -0x4,sp
ram:0009b56e  st.w lp,0x0[sp]
ram:0009b572  mov r6,r10
ram:0009b574  cmp r0,r10
ram:0009b576  be 0x0009b594
ram:0009b578  mov 0xd9ddc,r17
ram:0009b57e  st.w r17,0x0[r10]
ram:0009b582  st.w r0,0x4[r10]
ram:0009b586  andi 0x1,r7,r16
ram:0009b58a  cmp r0,r16
ram:0009b58c  be 0x0009b594
ram:0009b58e  mov r10,r6
ram:0009b590  jarl 0x000b62e8,lp
ram:0009b594  LAB_ram_0009b594: ld.w 0x0[sp],lp
ram:0009b598  add 0x4,sp
ram:0009b59a  jmp [lp]
*/
