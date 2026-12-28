// FUN_ram_0006c75a @ ram:0006c75a  (126 bytes)

void FUN_ram_0006c75a(undefined2 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined1 auStack_20 [16];
  
  FUN_ram_000bd96e(auStack_20,"\r0x%03x: ",param_1);
  shell_print(auStack_20);
  for (uVar1 = 0; uVar1 < (param_3 & 0xffff); uVar1 = uVar1 + 1 & 0xffff) {
    FUN_ram_000bd96e(auStack_20,"%02x ",*(undefined1 *)(uVar1 + param_2));
    shell_print(auStack_20);
  }
  return;
}


/* ---- disassembly ----
ram:0006c75a  addi -0x20,sp,sp
ram:0006c75e  st.w lp,0x1c[sp]
ram:0006c762  st.w r27,0x18[sp]
ram:0006c766  st.w r28,0x14[sp]
ram:0006c76a  st.w r29,0x10[sp]
ram:0006c76e  mov r6,r10
ram:0006c770  zxh r10
ram:0006c772  mov r7,r27
ram:0006c774  mov r8,r28
ram:0006c776  zxh r28
ram:0006c778  mov r10,r17
ram:0006c77a  mov r17,r8
ram:0006c77c  movea 0x0,sp,r6
ram:0006c780  mov 0xd3a88,r7
ram:0006c786  jarl 0x000bd96e,lp
ram:0006c78a  movea 0x0,sp,r6
ram:0006c78e  jarl 0x0002efe2,lp
ram:0006c792  mov 0x0,r29
ram:0006c794  br 0x0006c7ba
ram:0006c796  LAB_ram_0006c796: mov r29,r16
ram:0006c798  add r27,r16
ram:0006c79a  ld.bu 0x0[r16],r15
ram:0006c79e  mov r15,r8
ram:0006c7a0  movea 0x0,sp,r6
ram:0006c7a4  mov 0xd3a80,r7
ram:0006c7aa  jarl 0x000bd96e,lp
ram:0006c7ae  movea 0x0,sp,r6
ram:0006c7b2  jarl 0x0002efe2,lp
ram:0006c7b6  add 0x1,r29
ram:0006c7b8  zxh r29
ram:0006c7ba  LAB_ram_0006c7ba: mov r29,r14
ram:0006c7bc  mov r28,r13
ram:0006c7be  cmp r13,r14
ram:0006c7c0  bc 0x0006c796
ram:0006c7c2  ld.w 0x1c[sp],lp
ram:0006c7c6  ld.w 0x10[sp],r29
ram:0006c7ca  ld.w 0x14[sp],r28
ram:0006c7ce  ld.w 0x18[sp],r27
ram:0006c7d2  addi 0x20,sp,sp
ram:0006c7d6  jmp [lp]
*/
