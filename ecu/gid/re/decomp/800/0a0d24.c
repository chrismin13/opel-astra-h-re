// FUN_ram_000a0d24 @ ram:000a0d24  (98 bytes)

void FUN_ram_000a0d24(void)

{
  uint uVar1;
  
  FUN_ram_0003a070(FUN_ram_000a0d86,3);
  FUN_ram_0003a2d8(0xe4,3);
  FUN_ram_0003a2d8(0xd8,3);
  FUN_ram_0003a2d8(0xdc,3);
  FUN_ram_0003a2d8(0xdd,3);
  uVar1 = 0;
  do {
    (&DAT_ram_010414b4)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:000a0d24  add -0x4,sp
ram:000a0d26  st.w lp,0x0[sp]
ram:000a0d2a  mov 0xa0d86,r6
ram:000a0d30  mov 0x3,r7
ram:000a0d32  jarl 0x0003a070,lp
ram:000a0d36  movea 0xe4,r0,r6
ram:000a0d3a  mov 0x3,r7
ram:000a0d3c  jarl 0x0003a2d8,lp
ram:000a0d40  movea 0xd8,r0,r6
ram:000a0d44  mov 0x3,r7
ram:000a0d46  jarl 0x0003a2d8,lp
ram:000a0d4a  movea 0xdc,r0,r6
ram:000a0d4e  mov 0x3,r7
ram:000a0d50  jarl 0x0003a2d8,lp
ram:000a0d54  movea 0xdd,r0,r6
ram:000a0d58  mov 0x3,r7
ram:000a0d5a  jarl 0x0003a2d8,lp
ram:000a0d5e  mov 0x0,r10
ram:000a0d60  LAB_ram_000a0d60: mov r10,r16
ram:000a0d62  shl 0x2,r16
ram:000a0d64  mov r16,r17
ram:000a0d66  mov 0x10414b4,r14
ram:000a0d6c  mov r17,r15
ram:000a0d6e  add r14,r15
ram:000a0d70  st.w r0,0x0[r15]
ram:000a0d74  add 0x1,r10
ram:000a0d76  zxb r10
ram:000a0d78  mov r10,r13
ram:000a0d7a  cmp 0x2,r13
ram:000a0d7c  bc 0x000a0d60
ram:000a0d7e  ld.w 0x0[sp],lp
ram:000a0d82  add 0x4,sp
ram:000a0d84  jmp [lp]
*/
