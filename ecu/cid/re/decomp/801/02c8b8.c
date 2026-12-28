// ls425_pop @ ram:0002c8b8  (114 bytes)

/* Two-entry ring at 1003584: takes one byte with interrupts off */

void ls425_pop(undefined1 *param_1)

{
  irq_disable();
  *param_1 = *DAT_ram_01083d64;
  DAT_ram_01083d64[1] = 1;
  if (DAT_ram_01083d64 == &DAT_ram_01083d60) {
    DAT_ram_01083d64 = &DAT_ram_01083d62;
  }
  else {
    DAT_ram_01083d64 = &DAT_ram_01083d60;
  }
  irq_enable_if_task();
  return;
}


/* ---- disassembly ----
ram:0002c8b8  add -0x8,sp
ram:0002c8ba  st.w lp,0x4[sp]
ram:0002c8be  st.w r29,0x0[sp]
ram:0002c8c2  mov r6,r29
ram:0002c8c4  jarl 0x000ab388,lp
ram:0002c8c8  movhi 0x108,r0,r17
ram:0002c8cc  ld.w 0x3d64[r17],r17
ram:0002c8d0  ld.bu 0x0[r17],r16
ram:0002c8d4  st.b r16,0x0[r29]
ram:0002c8d8  movhi 0x108,r0,r15
ram:0002c8dc  ld.w 0x3d64[r15],r15
ram:0002c8e0  mov 0x1,r14
ram:0002c8e2  st.b r14,0x1[r15]
ram:0002c8e6  mov 0x1083d60,r13
ram:0002c8ec  movhi 0x108,r0,r12
ram:0002c8f0  ld.w 0x3d64[r12],r12
ram:0002c8f4  cmp r13,r12
ram:0002c8f6  bne 0x0002c90c
ram:0002c8f8  mov 0x1083d60,r10
ram:0002c8fe  addi 0x2,r10,r11
ram:0002c902  movhi 0x108,r0,r1
ram:0002c906  st.w r11,0x3d64[r1]
ram:0002c90a  br 0x0002c91a
ram:0002c90c  LAB_ram_0002c90c: mov 0x1083d60,r17
ram:0002c912  movhi 0x108,r0,r1
ram:0002c916  st.w r17,0x3d64[r1]
ram:0002c91a  LAB_ram_0002c91a: jarl 0x000ab39e,lp
ram:0002c91e  ld.w 0x4[sp],lp
ram:0002c922  ld.w 0x0[sp],r29
ram:0002c926  add 0x8,sp
ram:0002c928  jmp [lp]
*/
