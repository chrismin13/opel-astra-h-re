// raw_ls_130_b1_2_get @ ram:0001aace  (76 bytes)

/* Reads frame LS 130 byte 1, 2 with interrupts off */

undefined2 raw_ls_130_b1_2_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d4b39,DAT_ram_010d4b3a);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:0001aace  add -0x8,sp
ram:0001aad0  st.w lp,0x4[sp]
ram:0001aad4  st.w r29,0x0[sp]
ram:0001aad8  mov 0x0,r29
ram:0001aada  jarl 0x0000a600,lp
ram:0001aade  movhi 0x10d,r0,r17
ram:0001aae2  ld.bu 0x4b39[r17],r17
ram:0001aae6  mov r17,r16
ram:0001aae8  mov r16,r15
ram:0001aaea  shl 0x8,r15
ram:0001aaec  mov r15,r14
ram:0001aaee  zxh r14
ram:0001aaf0  mov r14,r29
ram:0001aaf2  movhi 0x10d,r0,r13
ram:0001aaf6  ld.bu 0x4b3a[r13],r13
ram:0001aafa  mov r13,r12
ram:0001aafc  mov r12,r11
ram:0001aafe  or r11,r29
ram:0001ab00  zxh r29
ram:0001ab02  jarl 0x0000a5ce,lp
ram:0001ab06  mov r29,r10
ram:0001ab08  mov r10,r11
ram:0001ab0a  zxh r11
ram:0001ab0c  mov r11,r10
ram:0001ab0e  ld.w 0x4[sp],lp
ram:0001ab12  ld.w 0x0[sp],r29
ram:0001ab16  add 0x8,sp
ram:0001ab18  jmp [lp]
*/
