// FUN_ram_000a7e58 @ ram:000a7e58  (168 bytes)

void FUN_ram_000a7e58(byte param_1)

{
  byte bVar1;
  
  FUN_ram_000ac3c4();
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xe7 | (param_1 & 1) << 3;
  FUN_ram_000ac3da();
  return;
}


/* ---- disassembly ----
ram:000a7e58  add -0x8,sp
ram:000a7e5a  st.w lp,0x4[sp]
ram:000a7e5e  st.w r29,0x0[sp]
ram:000a7e62  mov r6,r29
ram:000a7e64  zxb r29
ram:000a7e66  jarl 0x000ac3c4,lp
ram:000a7e6a  ld.b -0xbdc[r0],r17
ram:000a7e6e  movea 0xf7,r0,r18
ram:000a7e72  and r18,r17
ram:000a7e74  andi 0x1,r29,r16
ram:000a7e78  shl 0x3,r16
ram:000a7e7a  or r16,r17
ram:000a7e7c  st.b r17,-0xbdc[r0]
ram:000a7e80  mov 0x0,r10
ram:000a7e82  LAB_ram_000a7e82: nop
ram:000a7e84  nop
ram:000a7e86  nop
ram:000a7e88  nop
ram:000a7e8a  nop
ram:000a7e8c  nop
ram:000a7e8e  nop
ram:000a7e90  nop
ram:000a7e92  nop
ram:000a7e94  nop
ram:000a7e96  nop
ram:000a7e98  nop
ram:000a7e9a  nop
ram:000a7e9c  nop
ram:000a7e9e  nop
ram:000a7ea0  nop
ram:000a7ea2  nop
ram:000a7ea4  nop
ram:000a7ea6  nop
ram:000a7ea8  nop
ram:000a7eaa  add 0x1,r10
ram:000a7eac  zxb r10
ram:000a7eae  mov r10,r15
ram:000a7eb0  cmp 0x6,r15
ram:000a7eb2  bc 0x000a7e82
ram:000a7eb4  set1 0x4,-0xbdc[r0]
ram:000a7eb8  mov 0x0,r10
ram:000a7eba  LAB_ram_000a7eba: nop
ram:000a7ebc  nop
ram:000a7ebe  nop
ram:000a7ec0  nop
ram:000a7ec2  nop
ram:000a7ec4  nop
ram:000a7ec6  nop
ram:000a7ec8  nop
ram:000a7eca  nop
ram:000a7ecc  nop
ram:000a7ece  nop
ram:000a7ed0  nop
ram:000a7ed2  nop
ram:000a7ed4  nop
ram:000a7ed6  nop
ram:000a7ed8  nop
ram:000a7eda  nop
ram:000a7edc  nop
ram:000a7ede  nop
ram:000a7ee0  nop
ram:000a7ee2  add 0x1,r10
ram:000a7ee4  zxb r10
ram:000a7ee6  mov r10,r14
ram:000a7ee8  cmp 0x6,r14
ram:000a7eea  bc 0x000a7eba
ram:000a7eec  clr1 0x4,-0xbdc[r0]
ram:000a7ef0  jarl 0x000ac3da,lp
ram:000a7ef4  ld.w 0x4[sp],lp
ram:000a7ef8  ld.w 0x0[sp],r29
ram:000a7efc  add 0x8,sp
ram:000a7efe  jmp [lp]
*/
