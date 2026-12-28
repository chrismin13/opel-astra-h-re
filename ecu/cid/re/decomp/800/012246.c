// il_rx_new_flag @ ram:00012246  (166 bytes)

/* Reads and clears a signal's new flag; unused */

byte il_rx_new_flag(uint param_1)

{
  byte bVar1;
  byte bVar2;
  
  param_1 = param_1 & 0xffff;
  can_global_irq_disable();
  bVar1 = (&DAT_ram_010d4bb3)[(byte)(&DAT_ram_000bbda4)[param_1]];
  bVar2 = (&DAT_ram_000bbe58)[param_1];
  if ((bVar2 & bVar1) != 0) {
    (&DAT_ram_010d4bb3)[(byte)(&DAT_ram_000bbda4)[param_1]] =
         (&DAT_ram_010d4bb3)[(byte)(&DAT_ram_000bbda4)[param_1]] & ~(&DAT_ram_000bbe58)[param_1];
  }
  can_global_irq_restore();
  return bVar2 & bVar1;
}


/* ---- disassembly ----
ram:00012246  add -0xc,sp
ram:00012248  st.w lp,0x8[sp]
ram:0001224c  st.w r28,0x4[sp]
ram:00012250  st.w r29,0x0[sp]
ram:00012254  mov r6,r29
ram:00012256  zxh r29
ram:00012258  jarl 0x0000a600,lp
ram:0001225c  mov 0xbbda4,r16
ram:00012262  mov r29,r17
ram:00012264  add r16,r17
ram:00012266  ld.bu 0x0[r17],r14
ram:0001226a  mov 0x10d4bb3,r13
ram:00012270  mov r14,r15
ram:00012272  add r13,r15
ram:00012274  ld.bu 0x0[r15],r12
ram:00012278  mov 0xbbe58,r10
ram:0001227e  mov r29,r11
ram:00012280  add r10,r11
ram:00012282  ld.bu 0x0[r11],r17
ram:00012286  mov r17,r16
ram:00012288  and r12,r16
ram:0001228a  mov r16,r15
ram:0001228c  zxb r15
ram:0001228e  mov r15,r28
ram:00012290  mov r28,r14
ram:00012292  cmp r0,r14
ram:00012294  be 0x000122d0
ram:00012296  mov 0xbbe58,r12
ram:0001229c  mov r29,r13
ram:0001229e  add r12,r13
ram:000122a0  ld.bu 0x0[r13],r11
ram:000122a4  not r11,r10
ram:000122a6  mov r10,r17
ram:000122a8  zxb r17
ram:000122aa  mov r17,r16
ram:000122ac  mov r16,r15
ram:000122ae  mov 0xbbda4,r13
ram:000122b4  mov r29,r14
ram:000122b6  add r13,r14
ram:000122b8  ld.bu 0x0[r14],r11
ram:000122bc  mov 0x10d4bb3,r10
ram:000122c2  mov r11,r12
ram:000122c4  add r10,r12
ram:000122c6  ld.bu 0x0[r12],r17
ram:000122ca  and r15,r17
ram:000122cc  st.b r17,0x0[r12]
ram:000122d0  LAB_ram_000122d0: jarl 0x0000a5ce,lp
ram:000122d4  mov r28,r16
ram:000122d6  mov r16,r11
ram:000122d8  zxb r11
ram:000122da  mov r11,r10
ram:000122dc  ld.w 0x8[sp],lp
ram:000122e0  ld.w 0x0[sp],r29
ram:000122e4  ld.w 0x4[sp],r28
ram:000122e8  add 0xc,sp
ram:000122ea  jmp [lp]
*/
