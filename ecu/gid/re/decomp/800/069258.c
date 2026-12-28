// FUN_ram_00069258 @ ram:00069258  (62 bytes)

void FUN_ram_00069258(void)

{
  uint uVar1;
  
  uVar1 = 2;
  do {
    FUN_ram_0006921e(uVar1);
    (&DAT_ram_010004a0)[uVar1 * 8] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return;
}


/* ---- disassembly ----
ram:00069258  add -0x8,sp
ram:0006925a  st.w lp,0x4[sp]
ram:0006925e  st.w r29,0x0[sp]
ram:00069262  mov 0x2,r29
ram:00069264  LAB_ram_00069264: mov r29,r17
ram:00069266  mov r17,r6
ram:00069268  jarl 0x0006921e,lp
ram:0006926c  mov r29,r15
ram:0006926e  shl 0x3,r15
ram:00069270  mov r15,r16
ram:00069272  mov 0x100049c,r13
ram:00069278  mov r16,r14
ram:0006927a  add r13,r14
ram:0006927c  st.b r0,0x4[r14]
ram:00069280  add 0x1,r29
ram:00069282  zxb r29
ram:00069284  mov r29,r12
ram:00069286  cmp 0x4,r12
ram:00069288  bc 0x00069264
ram:0006928a  ld.w 0x4[sp],lp
ram:0006928e  ld.w 0x0[sp],r29
ram:00069292  add 0x8,sp
ram:00069294  jmp [lp]
*/
