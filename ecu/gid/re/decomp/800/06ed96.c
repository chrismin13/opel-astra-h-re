// FUN_ram_0006ed96 @ ram:0006ed96  (58 bytes)

void FUN_ram_0006ed96(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    iVar1 = FUN_ram_0003a638(0x7c,&local_8,4);
    if (iVar1 == 0) {
      FUN_ram_00022a32(local_8);
    }
  }
  else {
    FUN_ram_00022a32(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006ed96  add -0x8,sp
ram:0006ed98  st.w lp,0x4[sp]
ram:0006ed9c  st.w r6,0x0[sp]
ram:0006eda0  cmp r0,r7
ram:0006eda2  bne 0x0006edc0
ram:0006eda4  movea 0x0,sp,r7
ram:0006eda8  movea 0x7c,r0,r6
ram:0006edac  mov 0x4,r8
ram:0006edae  jarl 0x0003a638,lp
ram:0006edb2  cmp r0,r10
ram:0006edb4  bne 0x0006edc8
ram:0006edb6  ld.w 0x0[sp],r6
ram:0006edba  jarl 0x00022a32,lp
ram:0006edbe  br 0x0006edc8
ram:0006edc0  LAB_ram_0006edc0: ld.w 0x0[sp],r6
ram:0006edc4  jarl 0x00022a32,lp
ram:0006edc8  LAB_ram_0006edc8: ld.w 0x4[sp],lp
ram:0006edcc  add 0x8,sp
ram:0006edce  jmp [lp]
*/
