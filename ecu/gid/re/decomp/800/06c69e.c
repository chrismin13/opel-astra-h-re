// FUN_ram_0006c69e @ ram:0006c69e  (126 bytes)

void FUN_ram_0006c69e(undefined2 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined1 auStack_20 [16];
  
  FUN_ram_000bcaae(auStack_20,"\r0x%03x: ",param_1);
  shell_print(auStack_20);
  for (uVar1 = 0; uVar1 < (param_3 & 0xffff); uVar1 = uVar1 + 1 & 0xffff) {
    FUN_ram_000bcaae(auStack_20,"%02x ",*(undefined1 *)(uVar1 + param_2));
    shell_print(auStack_20);
  }
  return;
}


/* ---- disassembly ----
ram:0006c69e  addi -0x20,sp,sp
ram:0006c6a2  st.w lp,0x1c[sp]
ram:0006c6a6  st.w r27,0x18[sp]
ram:0006c6aa  st.w r28,0x14[sp]
ram:0006c6ae  st.w r29,0x10[sp]
ram:0006c6b2  mov r6,r10
ram:0006c6b4  zxh r10
ram:0006c6b6  mov r7,r27
ram:0006c6b8  mov r8,r28
ram:0006c6ba  zxh r28
ram:0006c6bc  mov r10,r17
ram:0006c6be  mov r17,r8
ram:0006c6c0  movea 0x0,sp,r6
ram:0006c6c4  mov 0xd2980,r7
ram:0006c6ca  jarl 0x000bcaae,lp
ram:0006c6ce  movea 0x0,sp,r6
ram:0006c6d2  jarl 0x0002f284,lp
ram:0006c6d6  mov 0x0,r29
ram:0006c6d8  br 0x0006c6fe
ram:0006c6da  LAB_ram_0006c6da: mov r29,r16
ram:0006c6dc  add r27,r16
ram:0006c6de  ld.bu 0x0[r16],r15
ram:0006c6e2  mov r15,r8
ram:0006c6e4  movea 0x0,sp,r6
ram:0006c6e8  mov 0xd2978,r7
ram:0006c6ee  jarl 0x000bcaae,lp
ram:0006c6f2  movea 0x0,sp,r6
ram:0006c6f6  jarl 0x0002f284,lp
ram:0006c6fa  add 0x1,r29
ram:0006c6fc  zxh r29
ram:0006c6fe  LAB_ram_0006c6fe: mov r29,r14
ram:0006c700  mov r28,r13
ram:0006c702  cmp r13,r14
ram:0006c704  bc 0x0006c6da
ram:0006c706  ld.w 0x1c[sp],lp
ram:0006c70a  ld.w 0x10[sp],r29
ram:0006c70e  ld.w 0x14[sp],r28
ram:0006c712  ld.w 0x18[sp],r27
ram:0006c716  addi 0x20,sp,sp
ram:0006c71a  jmp [lp]
*/
