// FUN_ram_0001783c @ ram:0001783c  (78 bytes)

void FUN_ram_0001783c(void)

{
  DAT_ram_010462cd = DAT_ram_010462cd | 0xf;
  DAT_ram_010462e4 = DAT_ram_010462e4 | 0xf;
  FUN_ram_00026ab4();
  return;
}


/* ---- disassembly ----
ram:0001783c  add -0x8,sp
ram:0001783e  st.w lp,0x4[sp]
ram:00017842  st.w r29,0x0[sp]
ram:00017846  mov r6,r29
ram:00017848  zxh r29
ram:0001784a  mov 0x10462cb,r16
ram:00017850  addi 0x2,r16,r17
ram:00017854  ld.bu 0x0[r17],r15
ram:00017858  ori 0xf,r15,r15
ram:0001785c  st.b r15,0x0[r17]
ram:00017860  mov 0x10462e2,r13
ram:00017866  addi 0x2,r13,r14
ram:0001786a  ld.bu 0x0[r14],r12
ram:0001786e  ori 0xf,r12,r12
ram:00017872  st.b r12,0x0[r14]
ram:00017876  jarl 0x00026ab4,lp
ram:0001787a  mov r29,r6
ram:0001787c  mov r6,r29
ram:0001787e  ld.w 0x4[sp],lp
ram:00017882  ld.w 0x0[sp],r29
ram:00017886  add 0x8,sp
ram:00017888  jmp [lp]
*/
