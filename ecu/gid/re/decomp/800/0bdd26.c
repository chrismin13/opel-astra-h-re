// FUN_ram_000bdd26 @ ram:000bdd26  (84 bytes)

int FUN_ram_000bdd26(int param_1,int param_2)

{
  int iVar1;
  
  FUN_ram_000bfa90();
  iVar1 = FUN_ram_000bdb58(param_1 * param_2);
  FUN_ram_000bfa8e();
  if (iVar1 != 0) {
    FUN_ram_000abd58(iVar1,0,param_1 * param_2);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000bdd26  add -0x10,sp
ram:000bdd28  st.w lp,0xc[sp]
ram:000bdd2c  st.w r28,0x8[sp]
ram:000bdd30  addi 0x8,sp,r28
ram:000bdd34  st.w r27,0x4[sp]
ram:000bdd38  mov r6,r27
ram:000bdd3a  st.w r29,0x0[sp]
ram:000bdd3e  mov r7,r29
ram:000bdd40  jarl 0x000bfa90,lp
ram:000bdd44  mulu r29,r27,r0
ram:000bdd48  mov r27,r6
ram:000bdd4a  jarl 0x000bdb58,lp
ram:000bdd4e  mov r10,r29
ram:000bdd50  jarl 0x000bfa8e,lp
ram:000bdd54  cmp r0,r29
ram:000bdd56  be 0x000bdd62
ram:000bdd58  mov r29,r6
ram:000bdd5a  mov r27,r8
ram:000bdd5c  mov 0x0,r7
ram:000bdd5e  jarl 0x000abd58,lp
ram:000bdd62  LAB_ram_000bdd62: mov r29,r10
ram:000bdd64  ld.w 0x4[sp],r27
ram:000bdd68  ld.w 0x0[sp],r29
ram:000bdd6c  ld.w 0x8[sp],r28
ram:000bdd70  ld.w 0xc[sp],lp
ram:000bdd74  addi 0x10,sp,sp
ram:000bdd78  jmp [lp]
*/
