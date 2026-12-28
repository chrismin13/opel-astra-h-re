// FUN_ram_00096cb6 @ ram:00096cb6  (48 bytes)

void FUN_ram_00096cb6(undefined4 *param_1,uint param_2)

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
ram:00096cb6  add -0x4,sp
ram:00096cb8  st.w lp,0x0[sp]
ram:00096cbc  mov r6,r10
ram:00096cbe  cmp r0,r10
ram:00096cc0  be 0x00096cde
ram:00096cc2  mov 0xd8b64,r17
ram:00096cc8  st.w r17,0x0[r10]
ram:00096ccc  st.w r0,0x4[r10]
ram:00096cd0  andi 0x1,r7,r16
ram:00096cd4  cmp r0,r16
ram:00096cd6  be 0x00096cde
ram:00096cd8  mov r10,r6
ram:00096cda  jarl 0x000b5428,lp
ram:00096cde  LAB_ram_00096cde: ld.w 0x0[sp],lp
ram:00096ce2  add 0x4,sp
ram:00096ce4  jmp [lp]
*/
