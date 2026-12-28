// ls425_ring_full @ ram:0002c92a  (72 bytes)

/* 1 when both ring entries are used */

undefined4 ls425_ring_full(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  irq_disable();
  if ((DAT_ram_01083d61 != '\0') && (DAT_ram_01083d63 != '\0')) {
    uVar1 = 1;
  }
  irq_enable_if_task();
  return uVar1;
}


/* ---- disassembly ----
ram:0002c92a  add -0x8,sp
ram:0002c92c  st.w lp,0x4[sp]
ram:0002c930  st.w r29,0x0[sp]
ram:0002c934  mov 0x0,r29
ram:0002c936  jarl 0x000ab388,lp
ram:0002c93a  movhi 0x108,r0,r17
ram:0002c93e  ld.bu 0x3d61[r17],r17
ram:0002c942  cmp r0,r17
ram:0002c944  be 0x0002c95a
ram:0002c946  mov 0x1083d60,r15
ram:0002c94c  addi 0x2,r15,r16
ram:0002c950  ld.bu 0x1[r16],r14
ram:0002c954  cmp r0,r14
ram:0002c956  be 0x0002c95a
ram:0002c958  mov 0x1,r29
ram:0002c95a  LAB_ram_0002c95a: jarl 0x000ab39e,lp
ram:0002c95e  mov r29,r13
ram:0002c960  mov r13,r11
ram:0002c962  zxb r11
ram:0002c964  mov r11,r10
ram:0002c966  ld.w 0x4[sp],lp
ram:0002c96a  ld.w 0x0[sp],r29
ram:0002c96e  add 0x8,sp
ram:0002c970  jmp [lp]
*/
