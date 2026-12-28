// FUN_ram_0006f5b4 @ ram:0006f5b4  (70 bytes)

void FUN_ram_0006f5b4(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_0006f634();
  if (iVar1 == 0) {
    DAT_ram_01029ee0 = (DAT_ram_01029ee0 + 1U) - (DAT_ram_01029ee0 + 1U & 0xffe0);
  }
  return;
}


/* ---- disassembly ----
ram:0006f5b4  add -0x4,sp
ram:0006f5b6  st.w lp,0x0[sp]
ram:0006f5ba  jarl 0x0006f634,lp
ram:0006f5be  cmp r0,r10
ram:0006f5c0  bne 0x0006f5f2
ram:0006f5c2  movhi 0x103,r0,r17
ram:0006f5c6  ld.hu -0x6120[r17],r17
ram:0006f5ca  addi 0x1,r17,r10
ram:0006f5ce  mov r10,r16
ram:0006f5d0  sar 0x1f,r16
ram:0006f5d2  andi 0x1f,r16,r15
ram:0006f5d6  mov r10,r14
ram:0006f5d8  add r15,r14
ram:0006f5da  movea -0x20,r0,r12
ram:0006f5de  mov r14,r13
ram:0006f5e0  and r12,r13
ram:0006f5e2  mov r10,r11
ram:0006f5e4  sub r13,r11
ram:0006f5e6  mov r11,r10
ram:0006f5e8  zxh r10
ram:0006f5ea  movhi 0x103,r0,r1
ram:0006f5ee  st.h r10,-0x6120[r1]
ram:0006f5f2  LAB_ram_0006f5f2: ld.w 0x0[sp],lp
ram:0006f5f6  add 0x4,sp
ram:0006f5f8  jmp [lp]
*/
