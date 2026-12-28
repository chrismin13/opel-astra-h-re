// FUN_ram_000bdd7a @ ram:000bdd7a  (54 bytes)

undefined4 FUN_ram_000bdd7a(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_ram_000bfa90();
  uVar1 = FUN_ram_000bdb58(param_1);
  FUN_ram_000bfa8e();
  return uVar1;
}


/* ---- disassembly ----
ram:000bdd7a  add -0xc,sp
ram:000bdd7c  st.w lp,0x8[sp]
ram:000bdd80  st.w r28,0x4[sp]
ram:000bdd84  addi 0x4,sp,r28
ram:000bdd88  st.w r29,0x0[sp]
ram:000bdd8c  mov r6,r29
ram:000bdd8e  jarl 0x000bfa90,lp
ram:000bdd92  mov r29,r6
ram:000bdd94  jarl 0x000bdb58,lp
ram:000bdd98  mov r10,r29
ram:000bdd9a  jarl 0x000bfa8e,lp
ram:000bdd9e  mov r29,r10
ram:000bdda0  ld.w 0x0[sp],r29
ram:000bdda4  ld.w 0x8[sp],lp
ram:000bdda8  ld.w 0x4[sp],r28
ram:000bddac  add 0xc,sp
ram:000bddae  jmp [lp]
*/
