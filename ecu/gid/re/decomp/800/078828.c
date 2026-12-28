// FUN_ram_00078828 @ ram:00078828  (64 bytes)

void FUN_ram_00078828(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0007838c(param_1);
  FUN_ram_000bcaae(param_1 + 0xc,"%d.%d",uVar1 / 10,uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:00078828  add -0x8,sp
ram:0007882a  st.w lp,0x4[sp]
ram:0007882e  st.w r29,0x0[sp]
ram:00078832  mov r6,r29
ram:00078834  mov r29,r6
ram:00078836  jarl 0x0007838c,lp
ram:0007883a  movea 0xc,r29,r6
ram:0007883e  mov r10,r17
ram:00078840  mov 0xa,r16
ram:00078842  divu r16,r17,r0
ram:00078846  mov r17,r8
ram:00078848  mov r10,r14
ram:0007884a  mov 0xa,r13
ram:0007884c  divu r13,r14,r15
ram:00078850  mov r15,r9
ram:00078852  mov 0xd4af0,r7
ram:00078858  jarl 0x000bcaae,lp
ram:0007885c  ld.w 0x4[sp],lp
ram:00078860  ld.w 0x0[sp],r29
ram:00078864  add 0x8,sp
ram:00078866  jmp [lp]
*/
