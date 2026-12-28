// FUN_ram_00017b24 @ ram:00017b24  (78 bytes)

void FUN_ram_00017b24(void)

{
  DAT_ram_010459a5 = DAT_ram_010459a5 | 0x3c;
  DAT_ram_010459bc = DAT_ram_010459bc | 0x3c;
  FUN_ram_0002703c();
  return;
}


/* ---- disassembly ----
ram:00017b24  add -0x8,sp
ram:00017b26  st.w lp,0x4[sp]
ram:00017b2a  st.w r29,0x0[sp]
ram:00017b2e  mov r6,r29
ram:00017b30  zxh r29
ram:00017b32  mov 0x104599f,r16
ram:00017b38  addi 0x6,r16,r17
ram:00017b3c  ld.bu 0x0[r17],r15
ram:00017b40  ori 0x3c,r15,r15
ram:00017b44  st.b r15,0x0[r17]
ram:00017b48  mov 0x10459b6,r13
ram:00017b4e  addi 0x6,r13,r14
ram:00017b52  ld.bu 0x0[r14],r12
ram:00017b56  ori 0x3c,r12,r12
ram:00017b5a  st.b r12,0x0[r14]
ram:00017b5e  jarl 0x0002703c,lp
ram:00017b62  mov r29,r6
ram:00017b64  mov r6,r29
ram:00017b66  ld.w 0x4[sp],lp
ram:00017b6a  ld.w 0x0[sp],r29
ram:00017b6e  add 0x8,sp
ram:00017b70  jmp [lp]
*/
