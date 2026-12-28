// FUN_ram_0009a7a2 @ ram:0009a7a2  (48 bytes)

void FUN_ram_0009a7a2(undefined4 *param_1,uint param_2)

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
ram:0009a7a2  add -0x4,sp
ram:0009a7a4  st.w lp,0x0[sp]
ram:0009a7a8  mov r6,r10
ram:0009a7aa  cmp r0,r10
ram:0009a7ac  be 0x0009a7ca
ram:0009a7ae  mov 0xd8b64,r17
ram:0009a7b4  st.w r17,0x0[r10]
ram:0009a7b8  st.w r0,0x4[r10]
ram:0009a7bc  andi 0x1,r7,r16
ram:0009a7c0  cmp r0,r16
ram:0009a7c2  be 0x0009a7ca
ram:0009a7c4  mov r10,r6
ram:0009a7c6  jarl 0x000b5428,lp
ram:0009a7ca  LAB_ram_0009a7ca: ld.w 0x0[sp],lp
ram:0009a7ce  add 0x4,sp
ram:0009a7d0  jmp [lp]
*/
