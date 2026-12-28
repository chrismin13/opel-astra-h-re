// FUN_ram_00044a66 @ ram:00044a66  (118 bytes)

void FUN_ram_00044a66(int param_1,short param_2)

{
  undefined4 uVar1;
  int local_10;
  
  uVar1 = FUN_ram_00042984();
  FUN_ram_00043df0(uVar1,&local_10);
  if (param_2 == 0) {
    DAT_ram_010089bc = 1;
  }
  else if ((*(byte *)(param_1 + 0x231) & 1) == 0) {
    DAT_ram_010089bc = 2;
  }
  else if (local_10 == 1) {
    DAT_ram_010089bc = 1;
  }
  else {
    DAT_ram_010089bc = 2;
  }
  return;
}


/* ---- disassembly ----
ram:00044a66  add -0x10,sp
ram:00044a68  st.w lp,0xc[sp]
ram:00044a6c  st.w r28,0x8[sp]
ram:00044a70  st.w r29,0x4[sp]
ram:00044a74  mov r6,r28
ram:00044a76  mov r7,r29
ram:00044a78  zxh r29
ram:00044a7a  jarl 0x00042984,lp
ram:00044a7e  mov r10,r6
ram:00044a80  movea 0x0,sp,r7
ram:00044a84  jarl 0x00043df0,lp
ram:00044a88  mov r29,r17
ram:00044a8a  cmp r0,r17
ram:00044a8c  bne 0x00044a9a
ram:00044a8e  mov 0x1,r16
ram:00044a90  movhi 0x101,r0,r1
ram:00044a94  st.w r16,-0x7644[r1]
ram:00044a98  br 0x00044aca
ram:00044a9a  LAB_ram_00044a9a: tst1 0x0,0x231[r28]
ram:00044a9e  be 0x00044ac0
ram:00044aa0  ld.w 0x0[sp],r15
ram:00044aa4  cmp 0x1,r15
ram:00044aa6  bne 0x00044ab4
ram:00044aa8  mov 0x1,r14
ram:00044aaa  movhi 0x101,r0,r1
ram:00044aae  st.w r14,-0x7644[r1]
ram:00044ab2  br 0x00044aca
ram:00044ab4  LAB_ram_00044ab4: mov 0x2,r13
ram:00044ab6  movhi 0x101,r0,r1
ram:00044aba  st.w r13,-0x7644[r1]
ram:00044abe  br 0x00044aca
ram:00044ac0  LAB_ram_00044ac0: mov 0x2,r12
ram:00044ac2  movhi 0x101,r0,r1
ram:00044ac6  st.w r12,-0x7644[r1]
ram:00044aca  LAB_ram_00044aca: ld.w 0xc[sp],lp
ram:00044ace  ld.w 0x4[sp],r29
ram:00044ad2  ld.w 0x8[sp],r28
ram:00044ad6  addi 0x10,sp,sp
ram:00044ada  jmp [lp]
*/
