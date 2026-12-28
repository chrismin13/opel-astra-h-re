// FUN_ram_0009d104 @ ram:0009d104  (48 bytes)

void FUN_ram_0009d104(undefined4 *param_1,uint param_2)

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
ram:0009d104  add -0x4,sp
ram:0009d106  st.w lp,0x0[sp]
ram:0009d10a  mov r6,r10
ram:0009d10c  cmp r0,r10
ram:0009d10e  be 0x0009d12c
ram:0009d110  mov 0xd8b64,r17
ram:0009d116  st.w r17,0x0[r10]
ram:0009d11a  st.w r0,0x4[r10]
ram:0009d11e  andi 0x1,r7,r16
ram:0009d122  cmp r0,r16
ram:0009d124  be 0x0009d12c
ram:0009d126  mov r10,r6
ram:0009d128  jarl 0x000b5428,lp
ram:0009d12c  LAB_ram_0009d12c: ld.w 0x0[sp],lp
ram:0009d130  add 0x4,sp
ram:0009d132  jmp [lp]
*/
