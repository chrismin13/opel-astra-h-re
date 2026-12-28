// FUN_ram_0008e6b0 @ ram:0008e6b0  (48 bytes)

void FUN_ram_0008e6b0(undefined4 *param_1,uint param_2)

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
ram:0008e6b0  add -0x4,sp
ram:0008e6b2  st.w lp,0x0[sp]
ram:0008e6b6  mov r6,r10
ram:0008e6b8  cmp r0,r10
ram:0008e6ba  be 0x0008e6d8
ram:0008e6bc  mov 0xd8b64,r17
ram:0008e6c2  st.w r17,0x0[r10]
ram:0008e6c6  st.w r0,0x4[r10]
ram:0008e6ca  andi 0x1,r7,r16
ram:0008e6ce  cmp r0,r16
ram:0008e6d0  be 0x0008e6d8
ram:0008e6d2  mov r10,r6
ram:0008e6d4  jarl 0x000b5428,lp
ram:0008e6d8  LAB_ram_0008e6d8: ld.w 0x0[sp],lp
ram:0008e6dc  add 0x4,sp
ram:0008e6de  jmp [lp]
*/
