// raw_698_b6_7_get @ ram:00019c00  (76 bytes)

/* Reads frame 698 byte 6, 7 with interrupts off */

undefined2 raw_698_b6_7_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d4902,DAT_ram_010d4903);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:00019c00  add -0x8,sp
ram:00019c02  st.w lp,0x4[sp]
ram:00019c06  st.w r29,0x0[sp]
ram:00019c0a  mov 0x0,r29
ram:00019c0c  jarl 0x0000a600,lp
ram:00019c10  movhi 0x10d,r0,r17
ram:00019c14  ld.bu 0x4902[r17],r17
ram:00019c18  mov r17,r16
ram:00019c1a  mov r16,r15
ram:00019c1c  shl 0x8,r15
ram:00019c1e  mov r15,r14
ram:00019c20  zxh r14
ram:00019c22  mov r14,r29
ram:00019c24  movhi 0x10d,r0,r13
ram:00019c28  ld.bu 0x4903[r13],r13
ram:00019c2c  mov r13,r12
ram:00019c2e  mov r12,r11
ram:00019c30  or r11,r29
ram:00019c32  zxh r29
ram:00019c34  jarl 0x0000a5ce,lp
ram:00019c38  mov r29,r10
ram:00019c3a  mov r10,r11
ram:00019c3c  zxh r11
ram:00019c3e  mov r11,r10
ram:00019c40  ld.w 0x4[sp],lp
ram:00019c44  ld.w 0x0[sp],r29
ram:00019c48  add 0x8,sp
ram:00019c4a  jmp [lp]
*/
