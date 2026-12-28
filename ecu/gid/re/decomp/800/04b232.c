// FUN_ram_0004b232 @ ram:0004b232  (170 bytes)

void FUN_ram_0004b232(int param_1,undefined2 param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_0004b08e();
  *(undefined2 *)(iVar1 * 2 + param_1) = param_2;
  uVar2 = iVar1 + 1U & 0xffff;
  *(undefined2 *)(uVar2 * 2 + param_1) = 0x20;
  uVar2 = uVar2 + 1 & 0xffff;
  if (param_3 != '\0') {
    *(undefined2 *)(uVar2 * 2 + param_1) = 0x62;
    uVar2 = uVar2 + 1 & 0xffff;
    *(undefined2 *)(uVar2 * 2 + param_1) = 0x6f;
    uVar2 = uVar2 + 1 & 0xffff;
    *(undefined2 *)(uVar2 * 2 + param_1) = 0x6c;
    uVar2 = uVar2 + 1 & 0xffff;
    *(undefined2 *)(uVar2 * 2 + param_1) = 100;
    uVar2 = uVar2 + 1 & 0xffff;
  }
  *(undefined2 *)(uVar2 * 2 + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:0004b232  add -0x10,sp
ram:0004b234  st.w lp,0xc[sp]
ram:0004b238  st.w r27,0x8[sp]
ram:0004b23c  st.w r28,0x4[sp]
ram:0004b240  st.w r29,0x0[sp]
ram:0004b244  mov r7,r28
ram:0004b246  mov r8,r27
ram:0004b248  zxb r27
ram:0004b24a  mov r6,r29
ram:0004b24c  jarl 0x0004b08e,lp
ram:0004b250  mov r10,r17
ram:0004b252  shl 0x1,r17
ram:0004b254  add r29,r17
ram:0004b256  st.h r28,0x0[r17]
ram:0004b25a  addi 0x1,r10,r12
ram:0004b25e  zxh r12
ram:0004b260  mov r12,r14
ram:0004b262  shl 0x1,r14
ram:0004b264  add r29,r14
ram:0004b266  movea 0x20,r0,r11
ram:0004b26a  st.h r11,0x0[r14]
ram:0004b26e  add 0x1,r12
ram:0004b270  zxh r12
ram:0004b272  cmp r0,r27
ram:0004b274  be 0x0004b2be
ram:0004b276  mov r12,r17
ram:0004b278  shl 0x1,r17
ram:0004b27a  add r29,r17
ram:0004b27c  movea 0x62,r0,r14
ram:0004b280  st.h r14,0x0[r17]
ram:0004b284  add 0x1,r12
ram:0004b286  zxh r12
ram:0004b288  mov r12,r13
ram:0004b28a  shl 0x1,r13
ram:0004b28c  add r29,r13
ram:0004b28e  movea 0x6f,r0,r10
ram:0004b292  st.h r10,0x0[r13]
ram:0004b296  add 0x1,r12
ram:0004b298  zxh r12
ram:0004b29a  mov r12,r17
ram:0004b29c  shl 0x1,r17
ram:0004b29e  add r29,r17
ram:0004b2a0  movea 0x6c,r0,r14
ram:0004b2a4  st.h r14,0x0[r17]
ram:0004b2a8  add 0x1,r12
ram:0004b2aa  zxh r12
ram:0004b2ac  mov r12,r13
ram:0004b2ae  shl 0x1,r13
ram:0004b2b0  add r29,r13
ram:0004b2b2  movea 0x64,r0,r10
ram:0004b2b6  st.h r10,0x0[r13]
ram:0004b2ba  add 0x1,r12
ram:0004b2bc  zxh r12
ram:0004b2be  LAB_ram_0004b2be: shl 0x1,r12
ram:0004b2c0  add r29,r12
ram:0004b2c2  st.h r0,0x0[r12]
ram:0004b2c6  ld.w 0x8[sp],r27
ram:0004b2ca  ld.w 0x4[sp],r28
ram:0004b2ce  ld.w 0x0[sp],r29
ram:0004b2d2  ld.w 0xc[sp],lp
ram:0004b2d6  addi 0x10,sp,sp
ram:0004b2da  jmp [lp]
*/
