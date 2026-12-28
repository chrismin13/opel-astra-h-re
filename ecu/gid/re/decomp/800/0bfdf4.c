// FUN_ram_000bfdf4 @ ram:000bfdf4  (60 bytes)

void FUN_ram_000bfdf4(int param_1)

{
  int unaff_gp;
  
  FUN_ram_000bfa90();
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(unaff_gp + 0x3cc94);
  *(int *)(unaff_gp + 0x3cc94) = param_1;
  FUN_ram_000bfa8e();
  return;
}


/* ---- disassembly ----
ram:000bfdf4  add -0xc,sp
ram:000bfdf6  st.w lp,0x8[sp]
ram:000bfdfa  st.w r28,0x4[sp]
ram:000bfdfe  addi 0x4,sp,r28
ram:000bfe02  st.w r29,0x0[sp]
ram:000bfe06  mov r6,r29
ram:000bfe08  jarl 0x000bfa90,lp
ram:000bfe0c  movhi 0x4,gp,r1
ram:000bfe10  ld.w -0x336c[r1],r12
ram:000bfe14  st.w r12,0x4[r29]
ram:000bfe18  st.w r29,-0x336c[r1]
ram:000bfe1c  jarl 0x000bfa8e,lp
ram:000bfe20  ld.w 0x0[sp],r29
ram:000bfe24  ld.w 0x8[sp],lp
ram:000bfe28  ld.w 0x4[sp],r28
ram:000bfe2c  add 0xc,sp
ram:000bfe2e  jmp [lp]
*/
