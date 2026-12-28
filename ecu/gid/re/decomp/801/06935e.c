// FUN_ram_0006935e @ ram:0006935e  (76 bytes)

void FUN_ram_0006935e(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (&DAT_ram_010004a0 + uVar1 * 2 == param_1) {
      FUN_ram_00069258(uVar1);
      *(undefined1 *)(param_1 + 1) = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return;
}


/* ---- disassembly ----
ram:0006935e  add -0xc,sp
ram:00069360  st.w lp,0x8[sp]
ram:00069364  st.w r28,0x4[sp]
ram:00069368  st.w r29,0x0[sp]
ram:0006936c  mov r6,r28
ram:0006936e  mov 0x0,r29
ram:00069370  LAB_ram_00069370: mov r29,r16
ram:00069372  shl 0x3,r16
ram:00069374  mov r16,r17
ram:00069376  mov 0x10004a0,r14
ram:0006937c  mov r17,r15
ram:0006937e  add r14,r15
ram:00069380  cmp r28,r15
ram:00069382  bne 0x00069390
ram:00069384  mov r29,r13
ram:00069386  mov r13,r6
ram:00069388  jarl 0x00069258,lp
ram:0006938c  st.b r0,0x4[r28]
ram:00069390  LAB_ram_00069390: add 0x1,r29
ram:00069392  zxb r29
ram:00069394  mov r29,r12
ram:00069396  cmp 0x4,r12
ram:00069398  bc 0x00069370
ram:0006939a  ld.w 0x8[sp],lp
ram:0006939e  ld.w 0x0[sp],r29
ram:000693a2  ld.w 0x4[sp],r28
ram:000693a6  add 0xc,sp
ram:000693a8  jmp [lp]
*/
