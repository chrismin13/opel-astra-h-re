// FUN_ram_0006eea8 @ ram:0006eea8  (58 bytes)

void FUN_ram_0006eea8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    iVar1 = FUN_ram_0003a3a2(0x7e,&local_8,4);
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
ram:0006eea8  add -0x8,sp
ram:0006eeaa  st.w lp,0x4[sp]
ram:0006eeae  st.w r6,0x0[sp]
ram:0006eeb2  cmp r0,r7
ram:0006eeb4  bne 0x0006eed2
ram:0006eeb6  movea 0x0,sp,r7
ram:0006eeba  movea 0x7e,r0,r6
ram:0006eebe  mov 0x4,r8
ram:0006eec0  jarl 0x0003a3a2,lp
ram:0006eec4  cmp r0,r10
ram:0006eec6  bne 0x0006eeda
ram:0006eec8  ld.w 0x0[sp],r6
ram:0006eecc  jarl 0x00022a32,lp
ram:0006eed0  br 0x0006eeda
ram:0006eed2  LAB_ram_0006eed2: ld.w 0x0[sp],r6
ram:0006eed6  jarl 0x00022a32,lp
ram:0006eeda  LAB_ram_0006eeda: ld.w 0x4[sp],lp
ram:0006eede  add 0x8,sp
ram:0006eee0  jmp [lp]
*/
