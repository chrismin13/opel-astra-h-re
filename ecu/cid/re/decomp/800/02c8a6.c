// ls425_pop @ ram:0002c8a6  (114 bytes)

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
ram:0002c8a6  add -0x8,sp
ram:0002c8a8  st.w lp,0x4[sp]
ram:0002c8ac  st.w r29,0x0[sp]
ram:0002c8b0  mov r6,r29
ram:0002c8b2  jarl 0x000aa4d8,lp
ram:0002c8b6  movhi 0x108,r0,r17
ram:0002c8ba  ld.w 0x3d64[r17],r17
ram:0002c8be  ld.bu 0x0[r17],r16
ram:0002c8c2  st.b r16,0x0[r29]
ram:0002c8c6  movhi 0x108,r0,r15
ram:0002c8ca  ld.w 0x3d64[r15],r15
ram:0002c8ce  mov 0x1,r14
ram:0002c8d0  st.b r14,0x1[r15]
ram:0002c8d4  mov 0x1083d60,r13
ram:0002c8da  movhi 0x108,r0,r12
ram:0002c8de  ld.w 0x3d64[r12],r12
ram:0002c8e2  cmp r13,r12
ram:0002c8e4  bne 0x0002c8fa
ram:0002c8e6  mov 0x1083d60,r10
ram:0002c8ec  addi 0x2,r10,r11
ram:0002c8f0  movhi 0x108,r0,r1
ram:0002c8f4  st.w r11,0x3d64[r1]
ram:0002c8f8  br 0x0002c908
ram:0002c8fa  LAB_ram_0002c8fa: mov 0x1083d60,r17
ram:0002c900  movhi 0x108,r0,r1
ram:0002c904  st.w r17,0x3d64[r1]
ram:0002c908  LAB_ram_0002c908: jarl 0x000aa4ee,lp
ram:0002c90c  ld.w 0x4[sp],lp
ram:0002c910  ld.w 0x0[sp],r29
ram:0002c914  add 0x8,sp
ram:0002c916  jmp [lp]
*/
