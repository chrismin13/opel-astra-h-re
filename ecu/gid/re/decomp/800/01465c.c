// FUN_ram_0001465c @ ram:0001465c  (60 bytes)

void FUN_ram_0001465c(undefined2 param_1)

{
  FUN_ram_000a56b8(param_1);
  DAT_ram_010459e7 = 0xff;
  DAT_ram_010459e8 = DAT_ram_010459e8 | 0xf;
  return;
}


/* ---- disassembly ----
ram:0001465c  add -0x4,sp
ram:0001465e  st.w lp,0x0[sp]
ram:00014662  mov r6,r10
ram:00014664  zxh r10
ram:00014666  mov r10,r17
ram:00014668  mov r17,r6
ram:0001466a  jarl 0x000a56b8,lp
ram:0001466e  movea 0xff,r0,r16
ram:00014672  movhi 0x104,r0,r1
ram:00014676  st.b r16,0x59e7[r1]
ram:0001467a  mov 0x10459e7,r14
ram:00014680  addi 0x1,r14,r15
ram:00014684  ld.bu 0x0[r15],r13
ram:00014688  ori 0xf,r13,r13
ram:0001468c  st.b r13,0x0[r15]
ram:00014690  ld.w 0x0[sp],lp
ram:00014694  add 0x4,sp
ram:00014696  jmp [lp]
*/
