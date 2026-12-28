// FUN_ram_00020204 @ ram:00020204  (134 bytes)

void FUN_ram_00020204(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_0001f9ee(0);
  if ((iVar1 != 0) && (DAT_ram_01003346 != -1)) {
    DAT_ram_01003346 = 0x1f9;
  }
  if (DAT_ram_01003346 != -1) {
    if ((DAT_ram_01003346 != -1) && (DAT_ram_01003346 != 0)) {
      DAT_ram_01003346 = DAT_ram_01003346 + -1;
    }
    if (DAT_ram_01003346 == 0) {
      DAT_ram_01003346 = -1;
      FUN_ram_0001ffce();
    }
  }
  return;
}


/* ---- disassembly ----
ram:00020204  add -0x4,sp
ram:00020206  st.w lp,0x0[sp]
ram:0002020a  mov 0x0,r6
ram:0002020c  jarl 0x0001f9ee,lp
ram:00020210  cmp r0,r10
ram:00020212  be 0x0002022e
ram:00020214  movhi 0x100,r0,r17
ram:00020218  ld.hu 0x3346[r17],r17
ram:0002021c  xori 0xffff,r17,r0
ram:00020220  be 0x0002022e
ram:00020222  movea 0x1f9,r0,r16
ram:00020226  movhi 0x100,r0,r1
ram:0002022a  st.h r16,0x3346[r1]
ram:0002022e  LAB_ram_0002022e: movhi 0x100,r0,r15
ram:00020232  ld.hu 0x3346[r15],r15
ram:00020236  xori 0xffff,r15,r0
ram:0002023a  be 0x00020282
ram:0002023c  movhi 0x100,r0,r14
ram:00020240  ld.hu 0x3346[r14],r14
ram:00020244  xori 0xffff,r14,r0
ram:00020248  be 0x00020266
ram:0002024a  movhi 0x100,r0,r13
ram:0002024e  ld.hu 0x3346[r13],r13
ram:00020252  cmp r0,r13
ram:00020254  be 0x00020266
ram:00020256  mov 0x1003346,r10
ram:0002025c  ld.hu 0x0[r10],r12
ram:00020260  add -0x1,r12
ram:00020262  st.h r12,0x0[r10]
ram:00020266  LAB_ram_00020266: movhi 0x100,r0,r11
ram:0002026a  ld.hu 0x3346[r11],r11
ram:0002026e  cmp r0,r11
ram:00020270  bne 0x00020282
ram:00020272  ori 0xffff,r0,r10
ram:00020276  movhi 0x100,r0,r1
ram:0002027a  st.h r10,0x3346[r1]
ram:0002027e  jarl 0x0001ffce,lp
ram:00020282  LAB_ram_00020282: ld.w 0x0[sp],lp
ram:00020286  add 0x4,sp
ram:00020288  jmp [lp]
*/
