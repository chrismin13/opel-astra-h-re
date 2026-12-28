// raw_4e0_b5_6_get @ ram:00019dce  (76 bytes)

/* Reads frame 4E0 byte 5, 6 with interrupts off */

undefined2 raw_4e0_b5_6_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d4ad1,DAT_ram_010d4ad2);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:00019dce  add -0x8,sp
ram:00019dd0  st.w lp,0x4[sp]
ram:00019dd4  st.w r29,0x0[sp]
ram:00019dd8  mov 0x0,r29
ram:00019dda  jarl 0x0000a600,lp
ram:00019dde  movhi 0x10d,r0,r17
ram:00019de2  ld.bu 0x4ad1[r17],r17
ram:00019de6  mov r17,r16
ram:00019de8  mov r16,r15
ram:00019dea  shl 0x8,r15
ram:00019dec  mov r15,r14
ram:00019dee  zxh r14
ram:00019df0  mov r14,r29
ram:00019df2  movhi 0x10d,r0,r13
ram:00019df6  ld.bu 0x4ad2[r13],r13
ram:00019dfa  mov r13,r12
ram:00019dfc  mov r12,r11
ram:00019dfe  or r11,r29
ram:00019e00  zxh r29
ram:00019e02  jarl 0x0000a5ce,lp
ram:00019e06  mov r29,r10
ram:00019e08  mov r10,r11
ram:00019e0a  zxh r11
ram:00019e0c  mov r11,r10
ram:00019e0e  ld.w 0x4[sp],lp
ram:00019e12  ld.w 0x0[sp],r29
ram:00019e16  add 0x8,sp
ram:00019e18  jmp [lp]
*/
