// FUN_ram_0009cb6c @ ram:0009cb6c  (48 bytes)

void FUN_ram_0009cb6c(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009cb6c  add -0x4,sp
ram:0009cb6e  st.w lp,0x0[sp]
ram:0009cb72  mov r6,r10
ram:0009cb74  cmp r0,r10
ram:0009cb76  be 0x0009cb94
ram:0009cb78  mov 0xd8b64,r17
ram:0009cb7e  st.w r17,0x0[r10]
ram:0009cb82  st.w r0,0x4[r10]
ram:0009cb86  andi 0x1,r7,r16
ram:0009cb8a  cmp r0,r16
ram:0009cb8c  be 0x0009cb94
ram:0009cb8e  mov r10,r6
ram:0009cb90  jarl 0x000b5428,lp
ram:0009cb94  LAB_ram_0009cb94: ld.w 0x0[sp],lp
ram:0009cb98  add 0x4,sp
ram:0009cb9a  jmp [lp]
*/
