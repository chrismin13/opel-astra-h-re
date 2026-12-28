// FUN_ram_000b47a6 @ ram:000b47a6  (48 bytes)

void FUN_ram_000b47a6(undefined4 *param_1,uint param_2)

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
ram:000b47a6  add -0x4,sp
ram:000b47a8  st.w lp,0x0[sp]
ram:000b47ac  mov r6,r10
ram:000b47ae  cmp r0,r10
ram:000b47b0  be 0x000b47ce
ram:000b47b2  mov 0xd8b64,r17
ram:000b47b8  st.w r17,0x0[r10]
ram:000b47bc  st.w r0,0x4[r10]
ram:000b47c0  andi 0x1,r7,r16
ram:000b47c4  cmp r0,r16
ram:000b47c6  be 0x000b47ce
ram:000b47c8  mov r10,r6
ram:000b47ca  jarl 0x000b5428,lp
ram:000b47ce  LAB_ram_000b47ce: ld.w 0x0[sp],lp
ram:000b47d2  add 0x4,sp
ram:000b47d4  jmp [lp]
*/
