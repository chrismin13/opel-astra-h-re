// raw_4e8_b4_5_get @ ram:00019648  (76 bytes)

/* Reads frame 4E8 byte 4, 5 with interrupts off */

undefined2 raw_4e8_b4_5_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d49ec,DAT_ram_010d49ed);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:00019648  add -0x8,sp
ram:0001964a  st.w lp,0x4[sp]
ram:0001964e  st.w r29,0x0[sp]
ram:00019652  mov 0x0,r29
ram:00019654  jarl 0x0000a600,lp
ram:00019658  movhi 0x10d,r0,r17
ram:0001965c  ld.bu 0x49ec[r17],r17
ram:00019660  mov r17,r16
ram:00019662  mov r16,r15
ram:00019664  shl 0x8,r15
ram:00019666  mov r15,r14
ram:00019668  zxh r14
ram:0001966a  mov r14,r29
ram:0001966c  movhi 0x10d,r0,r13
ram:00019670  ld.bu 0x49ed[r13],r13
ram:00019674  mov r13,r12
ram:00019676  mov r12,r11
ram:00019678  or r11,r29
ram:0001967a  zxh r29
ram:0001967c  jarl 0x0000a5ce,lp
ram:00019680  mov r29,r10
ram:00019682  mov r10,r11
ram:00019684  zxh r11
ram:00019686  mov r11,r10
ram:00019688  ld.w 0x4[sp],lp
ram:0001968c  ld.w 0x0[sp],r29
ram:00019690  add 0x8,sp
ram:00019692  jmp [lp]
*/
