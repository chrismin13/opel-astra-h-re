// FUN_ram_0006edec @ ram:0006edec  (58 bytes)

void FUN_ram_0006edec(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    iVar1 = FUN_ram_0003a638(0x7e,&local_8,4);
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
ram:0006edec  add -0x8,sp
ram:0006edee  st.w lp,0x4[sp]
ram:0006edf2  st.w r6,0x0[sp]
ram:0006edf6  cmp r0,r7
ram:0006edf8  bne 0x0006ee16
ram:0006edfa  movea 0x0,sp,r7
ram:0006edfe  movea 0x7e,r0,r6
ram:0006ee02  mov 0x4,r8
ram:0006ee04  jarl 0x0003a638,lp
ram:0006ee08  cmp r0,r10
ram:0006ee0a  bne 0x0006ee1e
ram:0006ee0c  ld.w 0x0[sp],r6
ram:0006ee10  jarl 0x00022a32,lp
ram:0006ee14  br 0x0006ee1e
ram:0006ee16  LAB_ram_0006ee16: ld.w 0x0[sp],r6
ram:0006ee1a  jarl 0x00022a32,lp
ram:0006ee1e  LAB_ram_0006ee1e: ld.w 0x4[sp],lp
ram:0006ee22  add 0x8,sp
ram:0006ee24  jmp [lp]
*/
