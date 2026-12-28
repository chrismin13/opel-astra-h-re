// FUN_ram_000b7518 @ ram:000b7518  (48 bytes)

byte FUN_ram_000b7518(byte param_1)

{
  undefined1 uVar1;
  byte bVar2;
  
  bVar2 = DAT_ram_010454ac;
  uVar1 = (undefined1)DAT_ram_010454a0;
  if (((DAT_ram_010454ac ^ param_1) & 4) != 0) {
    DAT_ram_010454a0._0_1_ = DAT_ram_010454a0._1_1_;
    DAT_ram_010454a0._1_1_ = uVar1;
  }
  DAT_ram_010454ac = param_1;
  return bVar2;
}


/* ---- disassembly ----
ram:000b7518  movhi 0x104,r0,r10
ram:000b751c  movea 0x54a0,r10,r10
ram:000b7520  ld.b 0xc[r10],r16
ram:000b7524  andi 0xff,r16,r16
ram:000b7528  mov r16,r11
ram:000b752a  xor r6,r16
ram:000b752c  shr 0x3,r16
ram:000b752e  bnc 0x000b7540
ram:000b7530  ld.b 0x1[r10],r14
ram:000b7534  ld.b 0x0[r10],r12
ram:000b7538  st.b r14,0x0[r10]
ram:000b753c  st.b r12,0x1[r10]
ram:000b7540  LAB_ram_000b7540: st.b r6,0xc[r10]
ram:000b7544  mov r11,r10
ram:000b7546  jmp [lp]
*/
