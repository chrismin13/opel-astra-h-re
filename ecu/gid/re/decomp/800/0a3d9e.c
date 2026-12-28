// FUN_ram_000a3d9e @ ram:000a3d9e  (164 bytes)

void FUN_ram_000a3d9e(void)

{
  DAT_ram_01044f35 = DAT_ram_010414ec;
  DAT_ram_01044f36 = DAT_ram_010414ed;
  if ((DAT_ram_010414eb & 0x10) == 0) {
    DAT_ram_01044f34 = DAT_ram_01044f34 & 0xef;
  }
  else {
    DAT_ram_01044f34 = DAT_ram_01044f34 | 0x10;
  }
  DAT_ram_01044f34 = DAT_ram_01044f34 & 0xf0 | DAT_ram_010414eb & 3 | DAT_ram_010414eb & 0xc;
  FUN_ram_0000afe6(0x18);
  return;
}


/* ---- disassembly ----
ram:000a3d9e  add -0x4,sp
ram:000a3da0  st.w lp,0x0[sp]
ram:000a3da4  movhi 0x104,r0,r17
ram:000a3da8  ld.bu 0x14ec[r17],r17
ram:000a3dac  movhi 0x104,r0,r1
ram:000a3db0  st.b r17,0x4f35[r1]
ram:000a3db4  movhi 0x104,r0,r16
ram:000a3db8  ld.bu 0x14ed[r16],r16
ram:000a3dbc  movhi 0x104,r0,r1
ram:000a3dc0  st.b r16,0x4f36[r1]
ram:000a3dc4  movhi 0x104,r0,r1
ram:000a3dc8  tst1 0x4,0x14eb[r1]
ram:000a3dcc  be 0x000a3dd8
ram:000a3dce  movhi 0x104,r0,r1
ram:000a3dd2  set1 0x4,0x4f34[r1]
ram:000a3dd6  br 0x000a3de0
ram:000a3dd8  LAB_ram_000a3dd8: movhi 0x104,r0,r1
ram:000a3ddc  clr1 0x4,0x4f34[r1]
ram:000a3de0  LAB_ram_000a3de0: movhi 0x104,r0,r15
ram:000a3de4  ld.b 0x14eb[r15],r15
ram:000a3de8  andi 0x3,r15,r15
ram:000a3dec  movhi 0x104,r0,r14
ram:000a3df0  ld.b 0x4f34[r14],r14
ram:000a3df4  movea 0xfc,r0,r18
ram:000a3df8  and r18,r14
ram:000a3dfa  andi 0x3,r15,r13
ram:000a3dfe  or r13,r14
ram:000a3e00  movhi 0x104,r0,r1
ram:000a3e04  st.b r14,0x4f34[r1]
ram:000a3e08  movhi 0x104,r0,r12
ram:000a3e0c  ld.b 0x14eb[r12],r12
ram:000a3e10  shl 0x1c,r12
ram:000a3e12  shr 0x1e,r12
ram:000a3e14  movhi 0x104,r0,r11
ram:000a3e18  ld.b 0x4f34[r11],r11
ram:000a3e1c  movea 0xf3,r0,r18
ram:000a3e20  and r18,r11
ram:000a3e22  andi 0x3,r12,r10
ram:000a3e26  shl 0x2,r10
ram:000a3e28  or r10,r11
ram:000a3e2a  movhi 0x104,r0,r1
ram:000a3e2e  st.b r11,0x4f34[r1]
ram:000a3e32  movea 0x18,r0,r6
ram:000a3e36  jarl 0x0000afe6,lp
ram:000a3e3a  ld.w 0x0[sp],lp
ram:000a3e3e  add 0x4,sp
ram:000a3e40  jmp [lp]
*/
