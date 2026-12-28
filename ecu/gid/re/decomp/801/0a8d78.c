// FUN_ram_000a8d78 @ ram:000a8d78  (168 bytes)

uint FUN_ram_000a8d78(void)

{
  byte bVar1;
  uint uVar2;
  
  FUN_ram_000ad284();
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  uVar2 = (uint)DAT_ram_fffff404;
  DAT_ram_fffff424 = DAT_ram_fffff424 & 0xef | 8;
  FUN_ram_000ad29a();
  return (uVar2 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:000a8d78  add -0x8,sp
ram:000a8d7a  st.w lp,0x4[sp]
ram:000a8d7e  st.w r29,0x0[sp]
ram:000a8d82  jarl 0x000ad284,lp
ram:000a8d86  set1 0x3,-0xbdc[r0]
ram:000a8d8a  mov 0x0,r10
ram:000a8d8c  LAB_ram_000a8d8c: nop
ram:000a8d8e  nop
ram:000a8d90  nop
ram:000a8d92  nop
ram:000a8d94  nop
ram:000a8d96  nop
ram:000a8d98  nop
ram:000a8d9a  nop
ram:000a8d9c  nop
ram:000a8d9e  nop
ram:000a8da0  nop
ram:000a8da2  nop
ram:000a8da4  nop
ram:000a8da6  nop
ram:000a8da8  nop
ram:000a8daa  nop
ram:000a8dac  nop
ram:000a8dae  nop
ram:000a8db0  nop
ram:000a8db2  nop
ram:000a8db4  add 0x1,r10
ram:000a8db6  zxb r10
ram:000a8db8  mov r10,r17
ram:000a8dba  cmp 0x6,r17
ram:000a8dbc  bc 0x000a8d8c
ram:000a8dbe  set1 0x4,-0xbdc[r0]
ram:000a8dc2  mov 0x0,r10
ram:000a8dc4  LAB_ram_000a8dc4: nop
ram:000a8dc6  nop
ram:000a8dc8  nop
ram:000a8dca  nop
ram:000a8dcc  nop
ram:000a8dce  nop
ram:000a8dd0  nop
ram:000a8dd2  nop
ram:000a8dd4  nop
ram:000a8dd6  nop
ram:000a8dd8  nop
ram:000a8dda  nop
ram:000a8ddc  nop
ram:000a8dde  nop
ram:000a8de0  nop
ram:000a8de2  nop
ram:000a8de4  nop
ram:000a8de6  nop
ram:000a8de8  nop
ram:000a8dea  nop
ram:000a8dec  add 0x1,r10
ram:000a8dee  zxb r10
ram:000a8df0  mov r10,r16
ram:000a8df2  cmp 0x6,r16
ram:000a8df4  bc 0x000a8dc4
ram:000a8df6  ld.bu -0xbfc[r0],r15
ram:000a8dfa  mov r15,r14
ram:000a8dfc  shl 0x1c,r14
ram:000a8dfe  shr 0x1f,r14
ram:000a8e00  mov r14,r15
ram:000a8e02  mov r15,r29
ram:000a8e04  clr1 0x4,-0xbdc[r0]
ram:000a8e08  jarl 0x000ad29a,lp
ram:000a8e0c  mov r29,r13
ram:000a8e0e  mov r13,r11
ram:000a8e10  zxb r11
ram:000a8e12  mov r11,r10
ram:000a8e14  ld.w 0x4[sp],lp
ram:000a8e18  ld.w 0x0[sp],r29
ram:000a8e1c  add 0x8,sp
ram:000a8e1e  jmp [lp]
*/
