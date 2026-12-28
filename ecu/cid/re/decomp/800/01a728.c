// raw_ls_230_b3_4_get @ ram:0001a728  (76 bytes)

/* Reads frame LS 230 byte 3, 4 with interrupts off */

undefined2 raw_ls_230_b3_4_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d41e7,DAT_ram_010d41e8);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:0001a728  add -0x8,sp
ram:0001a72a  st.w lp,0x4[sp]
ram:0001a72e  st.w r29,0x0[sp]
ram:0001a732  mov 0x0,r29
ram:0001a734  jarl 0x0000a600,lp
ram:0001a738  movhi 0x10d,r0,r17
ram:0001a73c  ld.bu 0x41e7[r17],r17
ram:0001a740  mov r17,r16
ram:0001a742  mov r16,r15
ram:0001a744  shl 0x8,r15
ram:0001a746  mov r15,r14
ram:0001a748  zxh r14
ram:0001a74a  mov r14,r29
ram:0001a74c  movhi 0x10d,r0,r13
ram:0001a750  ld.bu 0x41e8[r13],r13
ram:0001a754  mov r13,r12
ram:0001a756  mov r12,r11
ram:0001a758  or r11,r29
ram:0001a75a  zxh r29
ram:0001a75c  jarl 0x0000a5ce,lp
ram:0001a760  mov r29,r10
ram:0001a762  mov r10,r11
ram:0001a764  zxh r11
ram:0001a766  mov r11,r10
ram:0001a768  ld.w 0x4[sp],lp
ram:0001a76c  ld.w 0x0[sp],r29
ram:0001a770  add 0x8,sp
ram:0001a772  jmp [lp]
*/
