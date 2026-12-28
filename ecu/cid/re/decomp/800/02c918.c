// ls425_ring_full @ ram:0002c918  (72 bytes)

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
ram:0002c918  add -0x8,sp
ram:0002c91a  st.w lp,0x4[sp]
ram:0002c91e  st.w r29,0x0[sp]
ram:0002c922  mov 0x0,r29
ram:0002c924  jarl 0x000aa4d8,lp
ram:0002c928  movhi 0x108,r0,r17
ram:0002c92c  ld.bu 0x3d61[r17],r17
ram:0002c930  cmp r0,r17
ram:0002c932  be 0x0002c948
ram:0002c934  mov 0x1083d60,r15
ram:0002c93a  addi 0x2,r15,r16
ram:0002c93e  ld.bu 0x1[r16],r14
ram:0002c942  cmp r0,r14
ram:0002c944  be 0x0002c948
ram:0002c946  mov 0x1,r29
ram:0002c948  LAB_ram_0002c948: jarl 0x000aa4ee,lp
ram:0002c94c  mov r29,r13
ram:0002c94e  mov r13,r11
ram:0002c950  zxb r11
ram:0002c952  mov r11,r10
ram:0002c954  ld.w 0x4[sp],lp
ram:0002c958  ld.w 0x0[sp],r29
ram:0002c95c  add 0x8,sp
ram:0002c95e  jmp [lp]
*/
