// FUN_ram_00036ec2 @ ram:00036ec2  (90 bytes)

undefined * FUN_ram_00036ec2(void)

{
  if (DAT_ram_010040c4 == 0) {
    DAT_ram_010040c4 = 1;
    DAT_ram_010040c0 = &DAT_ram_000c5d9c;
    DAT_ram_010040a4 = &DAT_ram_000c5dac;
    DAT_ram_010040a8 = 0;
    FUN_ram_000b4918(&DAT_ram_010001e4);
  }
  return &DAT_ram_01003fc8;
}


/* ---- disassembly ----
ram:00036ec2  add -0x4,sp
ram:00036ec4  st.w lp,0x0[sp]
ram:00036ec8  movhi 0x100,r0,r19
ram:00036ecc  ld.w 0x40c4[r19],r19
ram:00036ed0  cmp r0,r19
ram:00036ed2  bne 0x00036f0c
ram:00036ed4  mov 0x1,r19
ram:00036ed6  movhi 0x100,r0,r1
ram:00036eda  st.w r19,0x40c4[r1]
ram:00036ede  mov 0xc5d9c,r17
ram:00036ee4  movhi 0x100,r0,r1
ram:00036ee8  st.w r17,0x40c0[r1]
ram:00036eec  mov 0xc5dac,r16
ram:00036ef2  movhi 0x100,r0,r1
ram:00036ef6  st.w r16,0x40a4[r1]
ram:00036efa  movhi 0x100,r0,r1
ram:00036efe  st.w r0,0x40a8[r1]
ram:00036f02  mov 0x10001e4,r6
ram:00036f08  jarl 0x000b4918,lp
ram:00036f0c  LAB_ram_00036f0c: mov 0x1003fc8,r11
ram:00036f12  mov r11,r10
ram:00036f14  ld.w 0x0[sp],lp
ram:00036f18  add 0x4,sp
ram:00036f1a  jmp [lp]
*/
