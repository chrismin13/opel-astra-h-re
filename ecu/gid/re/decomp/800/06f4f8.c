// FUN_ram_0006f4f8 @ ram:0006f4f8  (70 bytes)

void FUN_ram_0006f4f8(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_0006f578();
  if (iVar1 == 0) {
    DAT_ram_01029db4 = (DAT_ram_01029db4 + 1U) - (DAT_ram_01029db4 + 1U & 0xffe0);
  }
  return;
}


/* ---- disassembly ----
ram:0006f4f8  add -0x4,sp
ram:0006f4fa  st.w lp,0x0[sp]
ram:0006f4fe  jarl 0x0006f578,lp
ram:0006f502  cmp r0,r10
ram:0006f504  bne 0x0006f536
ram:0006f506  movhi 0x103,r0,r17
ram:0006f50a  ld.hu -0x624c[r17],r17
ram:0006f50e  addi 0x1,r17,r10
ram:0006f512  mov r10,r16
ram:0006f514  sar 0x1f,r16
ram:0006f516  andi 0x1f,r16,r15
ram:0006f51a  mov r10,r14
ram:0006f51c  add r15,r14
ram:0006f51e  movea -0x20,r0,r12
ram:0006f522  mov r14,r13
ram:0006f524  and r12,r13
ram:0006f526  mov r10,r11
ram:0006f528  sub r13,r11
ram:0006f52a  mov r11,r10
ram:0006f52c  zxh r10
ram:0006f52e  movhi 0x103,r0,r1
ram:0006f532  st.h r10,-0x624c[r1]
ram:0006f536  LAB_ram_0006f536: ld.w 0x0[sp],lp
ram:0006f53a  add 0x4,sp
ram:0006f53c  jmp [lp]
*/
