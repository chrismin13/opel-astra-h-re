// FUN_ram_0009d936 @ ram:0009d936  (48 bytes)

void FUN_ram_0009d936(undefined4 *param_1,uint param_2)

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
ram:0009d936  add -0x4,sp
ram:0009d938  st.w lp,0x0[sp]
ram:0009d93c  mov r6,r10
ram:0009d93e  cmp r0,r10
ram:0009d940  be 0x0009d95e
ram:0009d942  mov 0xd9ddc,r17
ram:0009d948  st.w r17,0x0[r10]
ram:0009d94c  st.w r0,0x4[r10]
ram:0009d950  andi 0x1,r7,r16
ram:0009d954  cmp r0,r16
ram:0009d956  be 0x0009d95e
ram:0009d958  mov r10,r6
ram:0009d95a  jarl 0x000b62e8,lp
ram:0009d95e  LAB_ram_0009d95e: ld.w 0x0[sp],lp
ram:0009d962  add 0x4,sp
ram:0009d964  jmp [lp]
*/
