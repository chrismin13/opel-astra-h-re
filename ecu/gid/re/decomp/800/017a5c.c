// FUN_ram_00017a5c @ ram:00017a5c  (78 bytes)

void FUN_ram_00017a5c(void)

{
  DAT_ram_010459a4 = DAT_ram_010459a4 | 0x3c;
  DAT_ram_010459bb = DAT_ram_010459bb | 0x3c;
  FUN_ram_00026ecc();
  return;
}


/* ---- disassembly ----
ram:00017a5c  add -0x8,sp
ram:00017a5e  st.w lp,0x4[sp]
ram:00017a62  st.w r29,0x0[sp]
ram:00017a66  mov r6,r29
ram:00017a68  zxh r29
ram:00017a6a  mov 0x104599f,r16
ram:00017a70  addi 0x5,r16,r17
ram:00017a74  ld.bu 0x0[r17],r15
ram:00017a78  ori 0x3c,r15,r15
ram:00017a7c  st.b r15,0x0[r17]
ram:00017a80  mov 0x10459b6,r13
ram:00017a86  addi 0x5,r13,r14
ram:00017a8a  ld.bu 0x0[r14],r12
ram:00017a8e  ori 0x3c,r12,r12
ram:00017a92  st.b r12,0x0[r14]
ram:00017a96  jarl 0x00026ecc,lp
ram:00017a9a  mov r29,r6
ram:00017a9c  mov r6,r29
ram:00017a9e  ld.w 0x4[sp],lp
ram:00017aa2  ld.w 0x0[sp],r29
ram:00017aa6  add 0x8,sp
ram:00017aa8  jmp [lp]
*/
