// FUN_ram_00013f8a @ ram:00013f8a  (80 bytes)

undefined4 FUN_ram_00013f8a(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined1 *)(uVar1 + param_1) = (&DAT_ram_010030f0)[uVar1];
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  if ((DAT_ram_010030f3 & 8) != 0) {
    FUN_ram_00023f34(2);
  }
  return 0;
}


/* ---- disassembly ----
ram:00013f8a  addi -0x14,sp,sp
ram:00013f8e  st.w r7,0x8[sp]
ram:00013f92  st.w r6,0x4[sp]
ram:00013f96  st.w lp,0x0[sp]
ram:00013f9a  mov 0x0,r10
ram:00013f9c  LAB_ram_00013f9c: ld.w 0x4[sp],r16
ram:00013fa0  mov r10,r17
ram:00013fa2  add r16,r17
ram:00013fa4  mov 0x10030f0,r14
ram:00013faa  mov r10,r15
ram:00013fac  add r14,r15
ram:00013fae  ld.bu 0x0[r15],r13
ram:00013fb2  st.b r13,0x0[r17]
ram:00013fb6  add 0x1,r10
ram:00013fb8  cmp 0x8,r10
ram:00013fba  bc 0x00013f9c
ram:00013fbc  movhi 0x100,r0,r1
ram:00013fc0  tst1 0x3,0x30f3[r1]
ram:00013fc4  be 0x00013fcc
ram:00013fc6  mov 0x2,r6
ram:00013fc8  jarl 0x00023f34,lp
ram:00013fcc  LAB_ram_00013fcc: mov 0x0,r11
ram:00013fce  mov r11,r10
ram:00013fd0  ld.w 0x0[sp],lp
ram:00013fd4  addi 0x14,sp,sp
ram:00013fd8  jmp [lp]
*/
