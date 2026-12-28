// AppChecksum_OnTimer @ ram:000a3b4a  (54 bytes)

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
ram:000a3b4a  add -0x4,sp
ram:000a3b4c  st.w lp,0x0[sp]
ram:000a3b50  mov r6,r10
ram:000a3b52  movea 0x19,r0,r18
ram:000a3b56  cmp r18,r10
ram:000a3b58  bne 0x000a3b78
ram:000a3b5a  jarl 0x000a3cc0,lp
ram:000a3b5e  cmp r0,r10
ram:000a3b60  bne 0x000a3b6e
ram:000a3b62  mov 0x2,r17
ram:000a3b64  movhi 0x108,r0,r1
ram:000a3b68  st.b r17,0x293c[r1]
ram:000a3b6c  br 0x000a3b78
ram:000a3b6e  LAB_ram_000a3b6e: mov 0x1,r16
ram:000a3b70  movhi 0x108,r0,r1
ram:000a3b74  st.b r16,0x293c[r1]
ram:000a3b78  LAB_ram_000a3b78: ld.w 0x0[sp],lp
ram:000a3b7c  add 0x4,sp
ram:000a3b7e  jmp [lp]
*/
