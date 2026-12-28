// FUN_ram_000a1aee @ ram:000a1aee  (98 bytes)

void FUN_ram_000a1aee(void)

{
  uint uVar1;
  
  FUN_ram_00039dda(FUN_ram_000a1b50,3);
  FUN_ram_0003a042(0xe4,3);
  FUN_ram_0003a042(0xd8,3);
  FUN_ram_0003a042(0xdc,3);
  FUN_ram_0003a042(0xdd,3);
  uVar1 = 0;
  do {
    (&DAT_ram_01041ddc)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:000a1aee  add -0x4,sp
ram:000a1af0  st.w lp,0x0[sp]
ram:000a1af4  mov 0xa1b50,r6
ram:000a1afa  mov 0x3,r7
ram:000a1afc  jarl 0x00039dda,lp
ram:000a1b00  movea 0xe4,r0,r6
ram:000a1b04  mov 0x3,r7
ram:000a1b06  jarl 0x0003a042,lp
ram:000a1b0a  movea 0xd8,r0,r6
ram:000a1b0e  mov 0x3,r7
ram:000a1b10  jarl 0x0003a042,lp
ram:000a1b14  movea 0xdc,r0,r6
ram:000a1b18  mov 0x3,r7
ram:000a1b1a  jarl 0x0003a042,lp
ram:000a1b1e  movea 0xdd,r0,r6
ram:000a1b22  mov 0x3,r7
ram:000a1b24  jarl 0x0003a042,lp
ram:000a1b28  mov 0x0,r10
ram:000a1b2a  LAB_ram_000a1b2a: mov r10,r16
ram:000a1b2c  shl 0x2,r16
ram:000a1b2e  mov r16,r17
ram:000a1b30  mov 0x1041ddc,r14
ram:000a1b36  mov r17,r15
ram:000a1b38  add r14,r15
ram:000a1b3a  st.w r0,0x0[r15]
ram:000a1b3e  add 0x1,r10
ram:000a1b40  zxb r10
ram:000a1b42  mov r10,r13
ram:000a1b44  cmp 0x2,r13
ram:000a1b46  bc 0x000a1b2a
ram:000a1b48  ld.w 0x0[sp],lp
ram:000a1b4c  add 0x4,sp
ram:000a1b4e  jmp [lp]
*/
