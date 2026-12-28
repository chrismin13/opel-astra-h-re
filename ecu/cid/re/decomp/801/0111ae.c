// il_rx_allowed @ ram:000111ae  (112 bytes)

/* Frame belongs to an active network? */

bool il_rx_allowed(int *param_1)

{
  bool bVar1;
  
  if (*(ushort *)(param_1 + 3) < 0x29) {
    if (((&DAT_ram_010d54ca)[*param_1] & 0xc) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = ((&DAT_ram_000bbf96)[*(ushort *)(param_1 + 3) & 7] &
              (&DAT_ram_010d54cc)[(int)(uint)*(ushort *)(param_1 + 3) >> 3]) != 0;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000111ae  ld.hu 0xc[r6],r17
ram:000111b2  addi -0x29,r17,r0
ram:000111b6  bnc 0x000111bc
ram:000111b8  mov 0x1,r11
ram:000111ba  br 0x0001121a
ram:000111bc  LAB_ram_000111bc: ld.w 0x0[r6],r15
ram:000111c0  mov 0x10d54ca,r14
ram:000111c6  mov r15,r16
ram:000111c8  add r14,r16
ram:000111ca  ld.bu 0x0[r16],r12
ram:000111ce  andi 0xc,r12,r13
ram:000111d2  cmp r0,r13
ram:000111d4  bne 0x000111da
ram:000111d6  mov 0x0,r11
ram:000111d8  br 0x0001121a
ram:000111da  LAB_ram_000111da: ld.hu 0xc[r6],r11
ram:000111de  mov r11,r10
ram:000111e0  sar 0x3,r10
ram:000111e2  mov 0x10d54cc,r16
ram:000111e8  mov r10,r17
ram:000111ea  add r16,r17
ram:000111ec  ld.bu 0x0[r17],r15
ram:000111f0  ld.hu 0xc[r6],r14
ram:000111f4  andi 0x7,r14,r13
ram:000111f8  mov 0xbbf96,r11
ram:000111fe  mov r13,r12
ram:00011200  add r11,r12
ram:00011202  ld.bu 0x0[r12],r10
ram:00011206  mov r10,r17
ram:00011208  and r15,r17
ram:0001120a  cmp r0,r17
ram:0001120c  bne 0x00011212
ram:0001120e  mov 0x0,r10
ram:00011210  br 0x00011214
ram:00011212  LAB_ram_00011212: mov 0x1,r10
ram:00011214  LAB_ram_00011214: mov r10,r16
ram:00011216  mov r16,r11
ram:00011218  zxb r11
ram:0001121a  LAB_ram_0001121a: mov r11,r10
ram:0001121c  jmp [lp]
*/
