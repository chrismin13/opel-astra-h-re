// raw_ls_400_b3_4_get @ ram:00019bb4  (76 bytes)

/* Reads frame LS 400 byte 3, 4 with interrupts off */

undefined2 raw_ls_400_b3_4_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d4a67,DAT_ram_010d4a68);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:00019bb4  add -0x8,sp
ram:00019bb6  st.w lp,0x4[sp]
ram:00019bba  st.w r29,0x0[sp]
ram:00019bbe  mov 0x0,r29
ram:00019bc0  jarl 0x0000a600,lp
ram:00019bc4  movhi 0x10d,r0,r17
ram:00019bc8  ld.bu 0x4a67[r17],r17
ram:00019bcc  mov r17,r16
ram:00019bce  mov r16,r15
ram:00019bd0  shl 0x8,r15
ram:00019bd2  mov r15,r14
ram:00019bd4  zxh r14
ram:00019bd6  mov r14,r29
ram:00019bd8  movhi 0x10d,r0,r13
ram:00019bdc  ld.bu 0x4a68[r13],r13
ram:00019be0  mov r13,r12
ram:00019be2  mov r12,r11
ram:00019be4  or r11,r29
ram:00019be6  zxh r29
ram:00019be8  jarl 0x0000a5ce,lp
ram:00019bec  mov r29,r10
ram:00019bee  mov r10,r11
ram:00019bf0  zxh r11
ram:00019bf2  mov r11,r10
ram:00019bf4  ld.w 0x4[sp],lp
ram:00019bf8  ld.w 0x0[sp],r29
ram:00019bfc  add 0x8,sp
ram:00019bfe  jmp [lp]
*/
