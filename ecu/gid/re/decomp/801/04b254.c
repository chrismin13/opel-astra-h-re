// FUN_ram_0004b254 @ ram:0004b254  (170 bytes)

void FUN_ram_0004b254(int param_1,undefined2 param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_0004b0b0();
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
ram:0004b254  add -0x10,sp
ram:0004b256  st.w lp,0xc[sp]
ram:0004b25a  st.w r27,0x8[sp]
ram:0004b25e  st.w r28,0x4[sp]
ram:0004b262  st.w r29,0x0[sp]
ram:0004b266  mov r7,r28
ram:0004b268  mov r8,r27
ram:0004b26a  zxb r27
ram:0004b26c  mov r6,r29
ram:0004b26e  jarl 0x0004b0b0,lp
ram:0004b272  mov r10,r17
ram:0004b274  shl 0x1,r17
ram:0004b276  add r29,r17
ram:0004b278  st.h r28,0x0[r17]
ram:0004b27c  addi 0x1,r10,r12
ram:0004b280  zxh r12
ram:0004b282  mov r12,r14
ram:0004b284  shl 0x1,r14
ram:0004b286  add r29,r14
ram:0004b288  movea 0x20,r0,r11
ram:0004b28c  st.h r11,0x0[r14]
ram:0004b290  add 0x1,r12
ram:0004b292  zxh r12
ram:0004b294  cmp r0,r27
ram:0004b296  be 0x0004b2e0
ram:0004b298  mov r12,r17
ram:0004b29a  shl 0x1,r17
ram:0004b29c  add r29,r17
ram:0004b29e  movea 0x62,r0,r14
ram:0004b2a2  st.h r14,0x0[r17]
ram:0004b2a6  add 0x1,r12
ram:0004b2a8  zxh r12
ram:0004b2aa  mov r12,r13
ram:0004b2ac  shl 0x1,r13
ram:0004b2ae  add r29,r13
ram:0004b2b0  movea 0x6f,r0,r10
ram:0004b2b4  st.h r10,0x0[r13]
ram:0004b2b8  add 0x1,r12
ram:0004b2ba  zxh r12
ram:0004b2bc  mov r12,r17
ram:0004b2be  shl 0x1,r17
ram:0004b2c0  add r29,r17
ram:0004b2c2  movea 0x6c,r0,r14
ram:0004b2c6  st.h r14,0x0[r17]
ram:0004b2ca  add 0x1,r12
ram:0004b2cc  zxh r12
ram:0004b2ce  mov r12,r13
ram:0004b2d0  shl 0x1,r13
ram:0004b2d2  add r29,r13
ram:0004b2d4  movea 0x64,r0,r10
ram:0004b2d8  st.h r10,0x0[r13]
ram:0004b2dc  add 0x1,r12
ram:0004b2de  zxh r12
ram:0004b2e0  LAB_ram_0004b2e0: shl 0x1,r12
ram:0004b2e2  add r29,r12
ram:0004b2e4  st.h r0,0x0[r12]
ram:0004b2e8  ld.w 0x8[sp],r27
ram:0004b2ec  ld.w 0x4[sp],r28
ram:0004b2f0  ld.w 0x0[sp],r29
ram:0004b2f4  ld.w 0xc[sp],lp
ram:0004b2f8  addi 0x10,sp,sp
ram:0004b2fc  jmp [lp]
*/
