// FUN_ram_000bda22 @ ram:000bda22  (54 bytes)

void FUN_ram_000bda22(int param_1)

{
  FUN_ram_000bfa90();
  if (param_1 != 0) {
    FUN_ram_000bd952(param_1);
  }
  FUN_ram_000bfa8e();
  return;
}


/* ---- disassembly ----
ram:000bda22  add -0xc,sp
ram:000bda24  st.w lp,0x8[sp]
ram:000bda28  st.w r28,0x4[sp]
ram:000bda2c  addi 0x4,sp,r28
ram:000bda30  st.w r29,0x0[sp]
ram:000bda34  mov r6,r29
ram:000bda36  jarl 0x000bfa90,lp
ram:000bda3a  cmp r0,r29
ram:000bda3c  be 0x000bda44
ram:000bda3e  mov r29,r6
ram:000bda40  jarl 0x000bd952,lp
ram:000bda44  LAB_ram_000bda44: jarl 0x000bfa8e,lp
ram:000bda48  ld.w 0x0[sp],r29
ram:000bda4c  ld.w 0x8[sp],lp
ram:000bda50  ld.w 0x4[sp],r28
ram:000bda54  add 0xc,sp
ram:000bda56  jmp [lp]
*/
