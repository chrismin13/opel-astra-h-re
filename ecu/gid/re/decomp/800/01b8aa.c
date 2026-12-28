// diag_20 @ ram:0001b8aa  (60 bytes)

/* SID 20 handler */

undefined4 diag_20(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_0100314c + 8) == 1) {
    FUN_ram_00023f34(8);
    DAT_ram_0100317e = 0;
    FUN_ram_0001dc64();
    uVar1 = 0x100;
  }
  else {
    uVar1 = 0x212;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001b8aa  add -0x4,sp
ram:0001b8ac  st.w lp,0x0[sp]
ram:0001b8b0  movhi 0x100,r0,r17
ram:0001b8b4  ld.w 0x314c[r17],r17
ram:0001b8b8  ld.hu 0x8[r17],r16
ram:0001b8bc  cmp 0x1,r16
ram:0001b8be  be 0x0001b8c6
ram:0001b8c0  movea 0x212,r0,r11
ram:0001b8c4  br 0x0001b8dc
ram:0001b8c6  LAB_ram_0001b8c6: mov 0x8,r6
ram:0001b8c8  jarl 0x00023f34,lp
ram:0001b8cc  movhi 0x100,r0,r1
ram:0001b8d0  st.b r0,0x317e[r1]
ram:0001b8d4  jarl 0x0001dc64,lp
ram:0001b8d8  movea 0x100,r0,r11
ram:0001b8dc  LAB_ram_0001b8dc: mov r11,r10
ram:0001b8de  ld.w 0x0[sp],lp
ram:0001b8e2  add 0x4,sp
ram:0001b8e4  jmp [lp]
*/
