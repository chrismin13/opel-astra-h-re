// AppChecksum_OnTimer @ ram:000a2c98  (54 bytes)

/* Runs the program checksum, result 1 good, 2 bad in 1002558 */

void AppChecksum_OnTimer(int param_1)

{
  int iVar1;
  
  if (param_1 == 0x19) {
    iVar1 = app_checksum_run();
    if (iVar1 == 0) {
      DAT_ram_0108293c = 2;
    }
    else {
      DAT_ram_0108293c = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a2c98  add -0x4,sp
ram:000a2c9a  st.w lp,0x0[sp]
ram:000a2c9e  mov r6,r10
ram:000a2ca0  movea 0x19,r0,r18
ram:000a2ca4  cmp r18,r10
ram:000a2ca6  bne 0x000a2cc6
ram:000a2ca8  jarl 0x000a2e0e,lp
ram:000a2cac  cmp r0,r10
ram:000a2cae  bne 0x000a2cbc
ram:000a2cb0  mov 0x2,r17
ram:000a2cb2  movhi 0x108,r0,r1
ram:000a2cb6  st.b r17,0x293c[r1]
ram:000a2cba  br 0x000a2cc6
ram:000a2cbc  LAB_ram_000a2cbc: mov 0x1,r16
ram:000a2cbe  movhi 0x108,r0,r1
ram:000a2cc2  st.b r16,0x293c[r1]
ram:000a2cc6  LAB_ram_000a2cc6: ld.w 0x0[sp],lp
ram:000a2cca  add 0x4,sp
ram:000a2ccc  jmp [lp]
*/
