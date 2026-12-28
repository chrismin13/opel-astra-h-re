// DMA_Init @ ram:00067b70  (62 bytes)

void DMA_Init(void)

{
  uint uVar1;
  
  uVar1 = 2;
  do {
    DMA_IntDisable(uVar1);
    (&DAT_ram_01080884)[uVar1 * 8] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return;
}


/* ---- disassembly ----
ram:00067b70  add -0x8,sp
ram:00067b72  st.w lp,0x4[sp]
ram:00067b76  st.w r29,0x0[sp]
ram:00067b7a  mov 0x2,r29
ram:00067b7c  LAB_ram_00067b7c: mov r29,r17
ram:00067b7e  mov r17,r6
ram:00067b80  jarl 0x00067b36,lp
ram:00067b84  mov r29,r15
ram:00067b86  shl 0x3,r15
ram:00067b88  mov r15,r16
ram:00067b8a  mov 0x1080880,r13
ram:00067b90  mov r16,r14
ram:00067b92  add r13,r14
ram:00067b94  st.b r0,0x4[r14]
ram:00067b98  add 0x1,r29
ram:00067b9a  zxb r29
ram:00067b9c  mov r29,r12
ram:00067b9e  cmp 0x4,r12
ram:00067ba0  bc 0x00067b7c
ram:00067ba2  ld.w 0x4[sp],lp
ram:00067ba6  ld.w 0x0[sp],r29
ram:00067baa  add 0x8,sp
ram:00067bac  jmp [lp]
*/
