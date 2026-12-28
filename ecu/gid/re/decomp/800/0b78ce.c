// FUN_ram_000b78ce @ ram:000b78ce  (80 bytes)

void FUN_ram_000b78ce(int param_1,int param_2,int param_3)

{
  if ((DAT_ram_010454a4._2_2_ <= param_2) && (param_2 <= DAT_ram_010454aa)) {
    if (param_1 < (short)DAT_ram_010454a4) {
      param_1 = (int)(short)DAT_ram_010454a4;
    }
    if (DAT_ram_010454a8 < param_3) {
      param_3 = (int)DAT_ram_010454a8;
    }
    if (param_1 <= param_3) {
      (**(code **)(DAT_ram_010454e8 + 0x10))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b78ce  add -0x4,sp
ram:000b78d0  st.w lp,0x0[sp]
ram:000b78d4  movhi 0x104,r0,r10
ram:000b78d8  movea 0x54a0,r10,r10
ram:000b78dc  ld.h 0x6[r10],r17
ram:000b78e0  cmp r17,r7
ram:000b78e2  blt 0x000b7916
ram:000b78e4  ld.h 0xa[r10],r16
ram:000b78e8  cmp r16,r7
ram:000b78ea  bgt 0x000b7916
ram:000b78ec  ld.h 0x4[r10],r11
ram:000b78f0  cmp r11,r6
ram:000b78f2  bge 0x000b78f6
ram:000b78f4  mov r11,r6
ram:000b78f6  LAB_ram_000b78f6: ld.h 0x8[r10],r11
ram:000b78fa  cmp r11,r8
ram:000b78fc  ble 0x000b7900
ram:000b78fe  mov r11,r8
ram:000b7900  LAB_ram_000b7900: cmp r6,r8
ram:000b7902  blt 0x000b7916
ram:000b7904  ld.w 0x48[r10],r13
ram:000b7908  movhi 0xb,r0,lp
ram:000b790c  ld.w 0x10[r13],r13
ram:000b7910  movea 0x7916,lp,lp
ram:000b7914  jmp [r13]
ram:000b7916  LAB_ram_000b7916: ld.w 0x0[sp],lp
ram:000b791a  add 0x4,sp
ram:000b791c  jmp [lp]
*/
