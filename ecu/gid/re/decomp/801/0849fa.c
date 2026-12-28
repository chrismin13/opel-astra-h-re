// FUN_ram_000849fa @ ram:000849fa  (66 bytes)

void FUN_ram_000849fa(int param_1)

{
  FUN_ram_0008c01c(param_1 + 0xcc,0xb);
  FUN_ram_0008c01c(param_1 + 0x1dc,0xc);
  FUN_ram_0008c01c(param_1 + 0x2ec,0xd);
  return;
}


/* ---- disassembly ----
ram:000849fa  add -0x8,sp
ram:000849fc  st.w lp,0x4[sp]
ram:00084a00  st.w r29,0x0[sp]
ram:00084a04  mov r6,r29
ram:00084a06  movea 0xcc,r29,r6
ram:00084a0a  mov 0xb,r7
ram:00084a0c  jarl 0x0008c01c,lp
ram:00084a10  movea 0xcc,r29,r16
ram:00084a14  addi 0x110,r16,r17
ram:00084a18  mov r17,r6
ram:00084a1a  mov 0xc,r7
ram:00084a1c  jarl 0x0008c01c,lp
ram:00084a20  movea 0xcc,r29,r14
ram:00084a24  addi 0x220,r14,r15
ram:00084a28  mov r15,r6
ram:00084a2a  mov 0xd,r7
ram:00084a2c  jarl 0x0008c01c,lp
ram:00084a30  ld.w 0x4[sp],lp
ram:00084a34  ld.w 0x0[sp],r29
ram:00084a38  add 0x8,sp
ram:00084a3a  jmp [lp]
*/
