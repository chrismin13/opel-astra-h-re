// FUN_ram_0002cb28 @ ram:0002cb28  (54 bytes)

void FUN_ram_0002cb28(void)

{
  DAT_ram_01046347 = DAT_ram_01046347 & 0xfc;
  DAT_ram_01003594 = 0;
  return;
}


/* ---- disassembly ----
ram:0002cb28  mov 0x104633b,r16
ram:0002cb2e  addi 0xc,r16,r17
ram:0002cb32  ld.bu 0x0[r17],r15
ram:0002cb36  andi 0xfe,r15,r15
ram:0002cb3a  st.b r15,0x0[r17]
ram:0002cb3e  mov 0x104633b,r13
ram:0002cb44  addi 0xc,r13,r14
ram:0002cb48  ld.bu 0x0[r14],r12
ram:0002cb4c  andi 0xfd,r12,r12
ram:0002cb50  st.b r12,0x0[r14]
ram:0002cb54  movhi 0x100,r0,r1
ram:0002cb58  st.h r0,0x3594[r1]
ram:0002cb5c  jmp [lp]
*/
