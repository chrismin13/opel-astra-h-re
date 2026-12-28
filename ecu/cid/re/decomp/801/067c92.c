// DMA_Init @ ram:00067c92  (62 bytes)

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
ram:00067c92  add -0x8,sp
ram:00067c94  st.w lp,0x4[sp]
ram:00067c98  st.w r29,0x0[sp]
ram:00067c9c  mov 0x2,r29
ram:00067c9e  LAB_ram_00067c9e: mov r29,r17
ram:00067ca0  mov r17,r6
ram:00067ca2  jarl 0x00067c58,lp
ram:00067ca6  mov r29,r15
ram:00067ca8  shl 0x3,r15
ram:00067caa  mov r15,r16
ram:00067cac  mov 0x1080880,r13
ram:00067cb2  mov r16,r14
ram:00067cb4  add r13,r14
ram:00067cb6  st.b r0,0x4[r14]
ram:00067cba  add 0x1,r29
ram:00067cbc  zxb r29
ram:00067cbe  mov r29,r12
ram:00067cc0  cmp 0x4,r12
ram:00067cc2  bc 0x00067c9e
ram:00067cc4  ld.w 0x4[sp],lp
ram:00067cc8  ld.w 0x0[sp],r29
ram:00067ccc  add 0x8,sp
ram:00067cce  jmp [lp]
*/
