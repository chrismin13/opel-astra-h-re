// raw_691_b6_7_get @ ram:00019d34  (76 bytes)

/* Reads frame 691 byte 6, 7 with interrupts off */

undefined2 raw_691_b6_7_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d48f2,DAT_ram_010d48f3);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:00019d34  add -0x8,sp
ram:00019d36  st.w lp,0x4[sp]
ram:00019d3a  st.w r29,0x0[sp]
ram:00019d3e  mov 0x0,r29
ram:00019d40  jarl 0x0000a600,lp
ram:00019d44  movhi 0x10d,r0,r17
ram:00019d48  ld.bu 0x48f2[r17],r17
ram:00019d4c  mov r17,r16
ram:00019d4e  mov r16,r15
ram:00019d50  shl 0x8,r15
ram:00019d52  mov r15,r14
ram:00019d54  zxh r14
ram:00019d56  mov r14,r29
ram:00019d58  movhi 0x10d,r0,r13
ram:00019d5c  ld.bu 0x48f3[r13],r13
ram:00019d60  mov r13,r12
ram:00019d62  mov r12,r11
ram:00019d64  or r11,r29
ram:00019d66  zxh r29
ram:00019d68  jarl 0x0000a5ce,lp
ram:00019d6c  mov r29,r10
ram:00019d6e  mov r10,r11
ram:00019d70  zxh r11
ram:00019d72  mov r11,r10
ram:00019d74  ld.w 0x4[sp],lp
ram:00019d78  ld.w 0x0[sp],r29
ram:00019d7c  add 0x8,sp
ram:00019d7e  jmp [lp]
*/
