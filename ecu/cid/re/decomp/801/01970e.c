// raw_18a_b2_3_4_5_get @ ram:0001970e  (86 bytes)

/* Reads frame 18A byte 2, 3, 4, 5 with interrupts off */

uint raw_18a_b2_3_4_5_get(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  can_global_irq_disable();
  uVar4 = (uint)DAT_ram_010d4a2e;
  uVar3 = (uint)DAT_ram_010d4a2f;
  uVar2 = (uint)DAT_ram_010d4a30;
  uVar1 = (uint)DAT_ram_010d4a31;
  can_global_irq_restore();
  return uVar4 << 0x18 | uVar3 << 0x10 | uVar2 << 8 | uVar1;
}


/* ---- disassembly ----
ram:0001970e  add -0x8,sp
ram:00019710  st.w lp,0x4[sp]
ram:00019714  st.w r29,0x0[sp]
ram:00019718  mov 0x0,r29
ram:0001971a  jarl 0x0000a600,lp
ram:0001971e  movhi 0x10d,r0,r17
ram:00019722  ld.bu 0x4a2e[r17],r17
ram:00019726  mov r17,r29
ram:00019728  shl 0x18,r29
ram:0001972a  movhi 0x10d,r0,r16
ram:0001972e  ld.bu 0x4a2f[r16],r16
ram:00019732  mov r16,r15
ram:00019734  shl 0x10,r15
ram:00019736  or r15,r29
ram:00019738  movhi 0x10d,r0,r14
ram:0001973c  ld.bu 0x4a30[r14],r14
ram:00019740  mov r14,r13
ram:00019742  shl 0x8,r13
ram:00019744  or r13,r29
ram:00019746  movhi 0x10d,r0,r12
ram:0001974a  ld.bu 0x4a31[r12],r12
ram:0001974e  or r12,r29
ram:00019750  jarl 0x0000a5ce,lp
ram:00019754  mov r29,r11
ram:00019756  mov r11,r10
ram:00019758  ld.w 0x4[sp],lp
ram:0001975c  ld.w 0x0[sp],r29
ram:00019760  add 0x8,sp
ram:00019762  jmp [lp]
*/
