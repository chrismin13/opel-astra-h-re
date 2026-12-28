// FUN_ram_000bc9a6 @ ram:000bc9a6  (58 bytes)

void FUN_ram_000bc9a6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;
  
  FUN_ram_000bd49e(unaff_gp + 0x3d524,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000bc9a6  addi -0x18,sp,sp
ram:000bc9aa  st.w r8,0x10[sp]
ram:000bc9ae  st.w r7,0xc[sp]
ram:000bc9b2  st.w lp,0x4[sp]
ram:000bc9b6  st.w r28,0x0[sp]
ram:000bc9ba  mov sp,r28
ram:000bc9bc  ld.w 0xc[sp],r8
ram:000bc9c0  ld.w 0x10[sp],r9
ram:000bc9c4  mov r6,r7
ram:000bc9c6  movhi 0x4,gp,r6
ram:000bc9ca  movea -0x2adc,r6,r6
ram:000bc9ce  jarl 0x000bd49e,lp
ram:000bc9d2  ld.w 0x4[sp],lp
ram:000bc9d6  ld.w 0x0[sp],r28
ram:000bc9da  addi 0x18,sp,sp
ram:000bc9de  jmp [lp]
*/
