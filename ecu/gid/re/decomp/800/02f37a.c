// FUN_ram_0002f37a @ ram:0002f37a  (102 bytes)

void FUN_ram_0002f37a(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = FUN_ram_000bd5de(param_1);
  for (uVar1 = 0; uVar1 < (uVar2 & 0xffff); uVar1 = uVar1 + 1 & 0xffff) {
    if (('@' < *(char *)(uVar1 + param_1)) && (*(char *)(uVar1 + param_1) < '[')) {
      *(char *)(uVar1 + param_1) = *(char *)(uVar1 + param_1) + ' ';
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002f37a  add -0x8,sp
ram:0002f37c  st.w lp,0x4[sp]
ram:0002f380  st.w r29,0x0[sp]
ram:0002f384  mov r6,r29
ram:0002f386  mov r29,r6
ram:0002f388  jarl 0x000bd5de,lp
ram:0002f38c  zxh r10
ram:0002f38e  mov r10,r8
ram:0002f390  mov 0x0,r9
ram:0002f392  br 0x0002f3cc
ram:0002f394  LAB_ram_0002f394: mov r9,r17
ram:0002f396  add r29,r17
ram:0002f398  ld.b 0x0[r17],r16
ram:0002f39c  addi -0x41,r16,r0
ram:0002f3a0  blt 0x0002f3c8
ram:0002f3a2  mov r9,r15
ram:0002f3a4  add r29,r15
ram:0002f3a6  ld.b 0x0[r15],r14
ram:0002f3aa  addi -0x5a,r14,r0
ram:0002f3ae  bgt 0x0002f3c8
ram:0002f3b0  mov r9,r13
ram:0002f3b2  add r29,r13
ram:0002f3b4  mov r9,r12
ram:0002f3b6  add r29,r12
ram:0002f3b8  ld.b 0x0[r12],r11
ram:0002f3bc  addi 0x20,r11,r10
ram:0002f3c0  mov r10,r17
ram:0002f3c2  sxb r17
ram:0002f3c4  st.b r17,0x0[r13]
ram:0002f3c8  LAB_ram_0002f3c8: add 0x1,r9
ram:0002f3ca  zxh r9
ram:0002f3cc  LAB_ram_0002f3cc: mov r9,r16
ram:0002f3ce  mov r8,r15
ram:0002f3d0  cmp r15,r16
ram:0002f3d2  bc 0x0002f394
ram:0002f3d4  ld.w 0x4[sp],lp
ram:0002f3d8  ld.w 0x0[sp],r29
ram:0002f3dc  add 0x8,sp
ram:0002f3de  jmp [lp]
*/
