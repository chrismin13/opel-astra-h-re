// dtc_new_ignition_cycle @ ram:0001e472  (100 bytes)

/* All codes: "tested in this cycle" bits reset */

void dtc_new_ignition_cycle(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    irq_disable();
    (&DAT_ram_010d4c50)[uVar1 * 4] = (&DAT_ram_010d4c50)[uVar1 * 4] & 0xbf;
    (&DAT_ram_010d4c50)[uVar1 * 4] = (&DAT_ram_010d4c50)[uVar1 * 4] | 0x20;
    dtc_shadow_mark();
    irq_enable_if_task();
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 0x20);
  return;
}


/* ---- disassembly ----
ram:0001e472  add -0x8,sp
ram:0001e474  st.w lp,0x4[sp]
ram:0001e478  st.w r29,0x0[sp]
ram:0001e47c  mov 0x0,r29
ram:0001e47e  LAB_ram_0001e47e: jarl 0x000aa4d8,lp
ram:0001e482  mov r29,r16
ram:0001e484  shl 0x2,r16
ram:0001e486  mov r16,r17
ram:0001e488  mov 0x10d4c4e,r14
ram:0001e48e  mov r17,r15
ram:0001e490  add r14,r15
ram:0001e492  ld.bu 0x2[r15],r13
ram:0001e496  andi 0xbf,r13,r13
ram:0001e49a  st.b r13,0x2[r15]
ram:0001e49e  mov r29,r11
ram:0001e4a0  shl 0x2,r11
ram:0001e4a2  mov r11,r12
ram:0001e4a4  mov 0x10d4c4e,r17
ram:0001e4aa  mov r12,r10
ram:0001e4ac  add r17,r10
ram:0001e4ae  movea 0x2,r10,r16
ram:0001e4b2  set1 0x5,0x0[r16]
ram:0001e4b6  jarl 0x0001b15a,lp
ram:0001e4ba  jarl 0x000aa4ee,lp
ram:0001e4be  add 0x1,r29
ram:0001e4c0  zxh r29
ram:0001e4c2  mov r29,r15
ram:0001e4c4  addi -0x20,r15,r0
ram:0001e4c8  bnc 0x0001e47e
ram:0001e4ca  ld.w 0x4[sp],lp
ram:0001e4ce  ld.w 0x0[sp],r29
ram:0001e4d2  add 0x8,sp
ram:0001e4d4  jmp [lp]
*/
