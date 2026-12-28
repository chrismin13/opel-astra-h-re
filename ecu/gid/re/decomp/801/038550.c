// FUN_ram_00038550 @ ram:00038550  (58 bytes)

void FUN_ram_00038550(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_ram_000382b0(&DAT_ram_01045a5c + uVar1 * 8);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:00038550  add -0x8,sp
ram:00038552  st.w lp,0x4[sp]
ram:00038556  st.w r29,0x0[sp]
ram:0003855a  mov 0x0,r29
ram:0003855c  LAB_ram_0003855c: mov r29,r16
ram:0003855e  shl 0x3,r16
ram:00038560  mov r16,r17
ram:00038562  mov 0x1045a5c,r14
ram:00038568  mov r17,r15
ram:0003856a  add r14,r15
ram:0003856c  mov r15,r6
ram:0003856e  jarl 0x000382b0,lp
ram:00038572  add 0x1,r29
ram:00038574  zxb r29
ram:00038576  mov r29,r13
ram:00038578  addi -0x14,r13,r0
ram:0003857c  bnc 0x0003855c
ram:0003857e  ld.w 0x4[sp],lp
ram:00038582  ld.w 0x0[sp],r29
ram:00038586  add 0x8,sp
ram:00038588  jmp [lp]
*/
