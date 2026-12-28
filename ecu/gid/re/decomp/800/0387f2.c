// FUN_ram_000387f2 @ ram:000387f2  (58 bytes)

void FUN_ram_000387f2(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_ram_00038552(&DAT_ram_01045134 + uVar1 * 8);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:000387f2  add -0x8,sp
ram:000387f4  st.w lp,0x4[sp]
ram:000387f8  st.w r29,0x0[sp]
ram:000387fc  mov 0x0,r29
ram:000387fe  LAB_ram_000387fe: mov r29,r16
ram:00038800  shl 0x3,r16
ram:00038802  mov r16,r17
ram:00038804  mov 0x1045134,r14
ram:0003880a  mov r17,r15
ram:0003880c  add r14,r15
ram:0003880e  mov r15,r6
ram:00038810  jarl 0x00038552,lp
ram:00038814  add 0x1,r29
ram:00038816  zxb r29
ram:00038818  mov r29,r13
ram:0003881a  addi -0x14,r13,r0
ram:0003881e  bnc 0x000387fe
ram:00038820  ld.w 0x4[sp],lp
ram:00038824  ld.w 0x0[sp],r29
ram:00038828  add 0x8,sp
ram:0003882a  jmp [lp]
*/
