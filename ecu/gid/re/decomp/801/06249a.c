// FUN_ram_0006249a @ ram:0006249a  (48 bytes)

undefined1 * FUN_ram_0006249a(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b6166(0x10), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000d1b78;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0006249a  add -0x4,sp
ram:0006249c  st.w lp,0x0[sp]
ram:000624a0  cmp r0,r6
ram:000624a2  bne 0x000624b2
ram:000624a4  movea 0x10,r0,r6
ram:000624a8  jarl 0x000b6166,lp
ram:000624ac  mov r10,r6
ram:000624ae  cmp r0,r6
ram:000624b0  be 0x000624c0
ram:000624b2  LAB_ram_000624b2: st.b r0,0x0[r6]
ram:000624b6  mov 0xd1b78,r16
ram:000624bc  st.w r16,0xc[r6]
ram:000624c0  LAB_ram_000624c0: ld.w 0x0[sp],lp
ram:000624c4  mov r6,r10
ram:000624c6  add 0x4,sp
ram:000624c8  jmp [lp]
*/
