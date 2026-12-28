// rx_ls_188_changed @ ram:00016a62  (204 bytes)

/* LS-CAN 188 received: marks the signals whose value changed */

undefined4 rx_ls_188_changed(void)

{
  if ((DAT_ram_010d54cb & 0xc) != 0) {
    if ((DAT_ram_010d4b14 & 1) != (DAT_ram_010d495c & 1)) {
      DAT_ram_010d551c = DAT_ram_010d551c | 0x40;
    }
    can_global_irq_disable();
    if ((DAT_ram_010d4b16 >> 4 != DAT_ram_010d495e >> 4) || (DAT_ram_010d4b15 != DAT_ram_010d495d))
    {
      DAT_ram_010d551c = DAT_ram_010d551c | 0x80;
    }
    can_global_irq_restore();
  }
  DAT_ram_010d54d9 = DAT_ram_010d54d9 | 8;
  return 1;
}


/* ---- disassembly ----
ram:00016a62  add -0x8,sp
ram:00016a64  st.w lp,0x4[sp]
ram:00016a68  st.w r29,0x0[sp]
ram:00016a6c  mov r6,r29
ram:00016a6e  mov 0x10d54ca,r16
ram:00016a74  addi 0x1,r16,r17
ram:00016a78  ld.bu 0x0[r17],r14
ram:00016a7c  andi 0xc,r14,r15
ram:00016a80  cmp r0,r15
ram:00016a82  be 0x00016b0a
ram:00016a84  movhi 0x10d,r0,r13
ram:00016a88  ld.b 0x4b14[r13],r13
ram:00016a8c  andi 0x1,r13,r13
ram:00016a90  mov 0x10d4934,r11
ram:00016a96  addi 0x20,r11,r12
ram:00016a9a  ld.b 0x8[r12],r10
ram:00016a9e  andi 0x1,r10,r10
ram:00016aa2  cmp r10,r13
ram:00016aa4  be 0x00016ab6
ram:00016aa6  mov 0x10d5509,r16
ram:00016aac  addi 0x13,r16,r17
ram:00016ab0  mov r17,r15
ram:00016ab2  set1 0x6,0x0[r15]
ram:00016ab6  LAB_ram_00016ab6: jarl 0x0000a600,lp
ram:00016aba  movhi 0x10d,r0,r14
ram:00016abe  ld.b 0x4b16[r14],r14
ram:00016ac2  shl 0x18,r14
ram:00016ac4  shr 0x1c,r14
ram:00016ac6  mov 0x10d4934,r12
ram:00016acc  addi 0x20,r12,r13
ram:00016ad0  ld.b 0xa[r13],r11
ram:00016ad4  shl 0x18,r11
ram:00016ad6  shr 0x1c,r11
ram:00016ad8  cmp r11,r14
ram:00016ada  bne 0x00016af6
ram:00016adc  movhi 0x10d,r0,r10
ram:00016ae0  ld.bu 0x4b15[r10],r10
ram:00016ae4  mov 0x10d4934,r16
ram:00016aea  addi 0x20,r16,r17
ram:00016aee  ld.bu 0x9[r17],r15
ram:00016af2  cmp r15,r10
ram:00016af4  be 0x00016b06
ram:00016af6  LAB_ram_00016af6: mov 0x10d5509,r13
ram:00016afc  addi 0x13,r13,r14
ram:00016b00  mov r14,r12
ram:00016b02  set1 0x7,0x0[r12]
ram:00016b06  LAB_ram_00016b06: jarl 0x0000a5ce,lp
ram:00016b0a  LAB_ram_00016b0a: mov 0x10d54d8,r10
ram:00016b10  addi 0x1,r10,r11
ram:00016b14  mov r11,r17
ram:00016b16  set1 0x3,0x0[r17]
ram:00016b1a  mov r29,r6
ram:00016b1c  mov r6,r29
ram:00016b1e  mov 0x1,r11
ram:00016b20  mov r11,r10
ram:00016b22  ld.w 0x4[sp],lp
ram:00016b26  ld.w 0x0[sp],r29
ram:00016b2a  add 0x8,sp
ram:00016b2c  jmp [lp]
*/
