// FUN_ram_0006ee52 @ ram:0006ee52  (58 bytes)

void FUN_ram_0006ee52(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    iVar1 = FUN_ram_0003a3a2(0x7c,&local_8,4);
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
ram:0006ee52  add -0x8,sp
ram:0006ee54  st.w lp,0x4[sp]
ram:0006ee58  st.w r6,0x0[sp]
ram:0006ee5c  cmp r0,r7
ram:0006ee5e  bne 0x0006ee7c
ram:0006ee60  movea 0x0,sp,r7
ram:0006ee64  movea 0x7c,r0,r6
ram:0006ee68  mov 0x4,r8
ram:0006ee6a  jarl 0x0003a3a2,lp
ram:0006ee6e  cmp r0,r10
ram:0006ee70  bne 0x0006ee84
ram:0006ee72  ld.w 0x0[sp],r6
ram:0006ee76  jarl 0x00022a32,lp
ram:0006ee7a  br 0x0006ee84
ram:0006ee7c  LAB_ram_0006ee7c: ld.w 0x0[sp],r6
ram:0006ee80  jarl 0x00022a32,lp
ram:0006ee84  LAB_ram_0006ee84: ld.w 0x4[sp],lp
ram:0006ee88  add 0x8,sp
ram:0006ee8a  jmp [lp]
*/
