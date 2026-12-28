// FUN_ram_000a8cd0 @ ram:000a8cd0  (168 bytes)

void FUN_ram_000a8cd0(byte param_1)

{
  byte bVar1;
  
  FUN_ram_000ad284();
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xe7 | (param_1 & 1) << 3;
  FUN_ram_000ad29a();
  return;
}


/* ---- disassembly ----
ram:000a8cd0  add -0x8,sp
ram:000a8cd2  st.w lp,0x4[sp]
ram:000a8cd6  st.w r29,0x0[sp]
ram:000a8cda  mov r6,r29
ram:000a8cdc  zxb r29
ram:000a8cde  jarl 0x000ad284,lp
ram:000a8ce2  ld.b -0xbdc[r0],r17
ram:000a8ce6  movea 0xf7,r0,r18
ram:000a8cea  and r18,r17
ram:000a8cec  andi 0x1,r29,r16
ram:000a8cf0  shl 0x3,r16
ram:000a8cf2  or r16,r17
ram:000a8cf4  st.b r17,-0xbdc[r0]
ram:000a8cf8  mov 0x0,r10
ram:000a8cfa  LAB_ram_000a8cfa: nop
ram:000a8cfc  nop
ram:000a8cfe  nop
ram:000a8d00  nop
ram:000a8d02  nop
ram:000a8d04  nop
ram:000a8d06  nop
ram:000a8d08  nop
ram:000a8d0a  nop
ram:000a8d0c  nop
ram:000a8d0e  nop
ram:000a8d10  nop
ram:000a8d12  nop
ram:000a8d14  nop
ram:000a8d16  nop
ram:000a8d18  nop
ram:000a8d1a  nop
ram:000a8d1c  nop
ram:000a8d1e  nop
ram:000a8d20  nop
ram:000a8d22  add 0x1,r10
ram:000a8d24  zxb r10
ram:000a8d26  mov r10,r15
ram:000a8d28  cmp 0x6,r15
ram:000a8d2a  bc 0x000a8cfa
ram:000a8d2c  set1 0x4,-0xbdc[r0]
ram:000a8d30  mov 0x0,r10
ram:000a8d32  LAB_ram_000a8d32: nop
ram:000a8d34  nop
ram:000a8d36  nop
ram:000a8d38  nop
ram:000a8d3a  nop
ram:000a8d3c  nop
ram:000a8d3e  nop
ram:000a8d40  nop
ram:000a8d42  nop
ram:000a8d44  nop
ram:000a8d46  nop
ram:000a8d48  nop
ram:000a8d4a  nop
ram:000a8d4c  nop
ram:000a8d4e  nop
ram:000a8d50  nop
ram:000a8d52  nop
ram:000a8d54  nop
ram:000a8d56  nop
ram:000a8d58  nop
ram:000a8d5a  add 0x1,r10
ram:000a8d5c  zxb r10
ram:000a8d5e  mov r10,r14
ram:000a8d60  cmp 0x6,r14
ram:000a8d62  bc 0x000a8d32
ram:000a8d64  clr1 0x4,-0xbdc[r0]
ram:000a8d68  jarl 0x000ad29a,lp
ram:000a8d6c  ld.w 0x4[sp],lp
ram:000a8d70  ld.w 0x0[sp],r29
ram:000a8d74  add 0x8,sp
ram:000a8d76  jmp [lp]
*/
