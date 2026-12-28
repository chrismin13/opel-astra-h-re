// FUN_ram_000867b0 @ ram:000867b0  (48 bytes)

void FUN_ram_000867b0(undefined4 *param_1,uint param_2)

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
ram:000867b0  add -0x4,sp
ram:000867b2  st.w lp,0x0[sp]
ram:000867b6  mov r6,r10
ram:000867b8  cmp r0,r10
ram:000867ba  be 0x000867d8
ram:000867bc  mov 0xd8b64,r17
ram:000867c2  st.w r17,0x0[r10]
ram:000867c6  st.w r0,0x4[r10]
ram:000867ca  andi 0x1,r7,r16
ram:000867ce  cmp r0,r16
ram:000867d0  be 0x000867d8
ram:000867d2  mov r10,r6
ram:000867d4  jarl 0x000b5428,lp
ram:000867d8  LAB_ram_000867d8: ld.w 0x0[sp],lp
ram:000867dc  add 0x4,sp
ram:000867de  jmp [lp]
*/
