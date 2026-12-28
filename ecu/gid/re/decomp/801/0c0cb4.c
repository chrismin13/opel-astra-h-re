// FUN_ram_000c0cb4 @ ram:000c0cb4  (60 bytes)

void FUN_ram_000c0cb4(int param_1)

{
  int unaff_gp;
  
  FUN_ram_000c0950();
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(unaff_gp + 0x3d5bc);
  *(int *)(unaff_gp + 0x3d5bc) = param_1;
  FUN_ram_000c094e();
  return;
}


/* ---- disassembly ----
ram:000c0cb4  add -0xc,sp
ram:000c0cb6  st.w lp,0x8[sp]
ram:000c0cba  st.w r28,0x4[sp]
ram:000c0cbe  addi 0x4,sp,r28
ram:000c0cc2  st.w r29,0x0[sp]
ram:000c0cc6  mov r6,r29
ram:000c0cc8  jarl 0x000c0950,lp
ram:000c0ccc  movhi 0x4,gp,r1
ram:000c0cd0  ld.w -0x2a44[r1],r12
ram:000c0cd4  st.w r12,0x4[r29]
ram:000c0cd8  st.w r29,-0x2a44[r1]
ram:000c0cdc  jarl 0x000c094e,lp
ram:000c0ce0  ld.w 0x0[sp],r29
ram:000c0ce4  ld.w 0x8[sp],lp
ram:000c0ce8  ld.w 0x4[sp],r28
ram:000c0cec  add 0xc,sp
ram:000c0cee  jmp [lp]
*/
