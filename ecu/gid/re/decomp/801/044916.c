// FUN_ram_00044916 @ ram:00044916  (118 bytes)

void FUN_ram_00044916(int param_1,short param_2)

{
  undefined4 uVar1;
  int local_10;
  
  uVar1 = FUN_ram_00042782();
  FUN_ram_00043ca0(uVar1,&local_10);
  if (param_2 == 0) {
    DAT_ram_010089c0 = 1;
  }
  else if ((*(byte *)(param_1 + 0x235) & 1) == 0) {
    DAT_ram_010089c0 = 2;
  }
  else if (local_10 == 1) {
    DAT_ram_010089c0 = 1;
  }
  else {
    DAT_ram_010089c0 = 2;
  }
  return;
}


/* ---- disassembly ----
ram:00044916  add -0x10,sp
ram:00044918  st.w lp,0xc[sp]
ram:0004491c  st.w r28,0x8[sp]
ram:00044920  st.w r29,0x4[sp]
ram:00044924  mov r6,r28
ram:00044926  mov r7,r29
ram:00044928  zxh r29
ram:0004492a  jarl 0x00042782,lp
ram:0004492e  mov r10,r6
ram:00044930  movea 0x0,sp,r7
ram:00044934  jarl 0x00043ca0,lp
ram:00044938  mov r29,r17
ram:0004493a  cmp r0,r17
ram:0004493c  bne 0x0004494a
ram:0004493e  mov 0x1,r16
ram:00044940  movhi 0x101,r0,r1
ram:00044944  st.w r16,-0x7640[r1]
ram:00044948  br 0x0004497a
ram:0004494a  LAB_ram_0004494a: tst1 0x0,0x235[r28]
ram:0004494e  be 0x00044970
ram:00044950  ld.w 0x0[sp],r15
ram:00044954  cmp 0x1,r15
ram:00044956  bne 0x00044964
ram:00044958  mov 0x1,r14
ram:0004495a  movhi 0x101,r0,r1
ram:0004495e  st.w r14,-0x7640[r1]
ram:00044962  br 0x0004497a
ram:00044964  LAB_ram_00044964: mov 0x2,r13
ram:00044966  movhi 0x101,r0,r1
ram:0004496a  st.w r13,-0x7640[r1]
ram:0004496e  br 0x0004497a
ram:00044970  LAB_ram_00044970: mov 0x2,r12
ram:00044972  movhi 0x101,r0,r1
ram:00044976  st.w r12,-0x7640[r1]
ram:0004497a  LAB_ram_0004497a: ld.w 0xc[sp],lp
ram:0004497e  ld.w 0x4[sp],r29
ram:00044982  ld.w 0x8[sp],r28
ram:00044986  addi 0x10,sp,sp
ram:0004498a  jmp [lp]
*/
