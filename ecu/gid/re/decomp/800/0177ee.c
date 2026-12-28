// FUN_ram_000177ee @ ram:000177ee  (78 bytes)

void FUN_ram_000177ee(void)

{
  DAT_ram_010459a0 = DAT_ram_010459a0 | 0xf0;
  DAT_ram_010459b7 = DAT_ram_010459b7 | 0xf0;
  FUN_ram_000269c4();
  return;
}


/* ---- disassembly ----
ram:000177ee  add -0x8,sp
ram:000177f0  st.w lp,0x4[sp]
ram:000177f4  st.w r29,0x0[sp]
ram:000177f8  mov r6,r29
ram:000177fa  zxh r29
ram:000177fc  mov 0x104599f,r16
ram:00017802  addi 0x1,r16,r17
ram:00017806  ld.bu 0x0[r17],r15
ram:0001780a  ori 0xf0,r15,r15
ram:0001780e  st.b r15,0x0[r17]
ram:00017812  mov 0x10459b6,r13
ram:00017818  addi 0x1,r13,r14
ram:0001781c  ld.bu 0x0[r14],r12
ram:00017820  ori 0xf0,r12,r12
ram:00017824  st.b r12,0x0[r14]
ram:00017828  jarl 0x000269c4,lp
ram:0001782c  mov r29,r6
ram:0001782e  mov r6,r29
ram:00017830  ld.w 0x4[sp],lp
ram:00017834  ld.w 0x0[sp],r29
ram:00017838  add 0x8,sp
ram:0001783a  jmp [lp]
*/
