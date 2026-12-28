// FUN_ram_000b791e @ ram:000b791e  (110 bytes)

void FUN_ram_000b791e(int param_1,int param_2)

{
  if ((((DAT_ram_010454a4._2_2_ <= param_2) && (param_2 <= DAT_ram_010454aa)) &&
      ((short)DAT_ram_010454a4 <= param_1)) && (param_1 <= DAT_ram_010454a8)) {
    if ((DAT_ram_010454ac & 1) == 0) {
      (**(code **)(DAT_ram_010454e8 + 0x24))(param_1,param_2,DAT_ram_010454a0._1_1_);
    }
    else {
      (**(code **)(DAT_ram_010454e8 + 0x28))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b791e  add -0x4,sp
ram:000b7920  st.w lp,0x0[sp]
ram:000b7924  movhi 0x104,r0,r12
ram:000b7928  movea 0x54a0,r12,r12
ram:000b792c  ld.h 0x6[r12],r17
ram:000b7930  cmp r17,r7
ram:000b7932  blt 0x000b7984
ram:000b7934  ld.h 0xa[r12],r16
ram:000b7938  cmp r16,r7
ram:000b793a  bgt 0x000b7984
ram:000b793c  ld.h 0x4[r12],r15
ram:000b7940  cmp r15,r6
ram:000b7942  blt 0x000b7984
ram:000b7944  ld.h 0x8[r12],r14
ram:000b7948  cmp r14,r6
ram:000b794a  bgt 0x000b7984
ram:000b794c  ld.b 0xc[r12],r13
ram:000b7950  shr 0x1,r13
ram:000b7952  bnc 0x000b7968
ram:000b7954  ld.w 0x48[r12],r17
ram:000b7958  movhi 0xb,r0,lp
ram:000b795c  ld.w 0x28[r17],r17
ram:000b7960  movea 0x7966,lp,lp
ram:000b7964  jmp [r17]
ram:000b7966  br 0x000b7984
ram:000b7968  LAB_ram_000b7968: ld.b 0x1[r12],r16
ram:000b796c  ld.w 0x48[r12],r15
ram:000b7970  movhi 0xb,r0,lp
ram:000b7974  andi 0xff,r16,r16
ram:000b7978  ld.w 0x24[r15],r15
ram:000b797c  mov r16,r8
ram:000b797e  movea 0x7984,lp,lp
ram:000b7982  jmp [r15]
ram:000b7984  LAB_ram_000b7984: ld.w 0x0[sp],lp
ram:000b7988  add 0x4,sp
ram:000b798a  jmp [lp]
*/
