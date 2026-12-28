// FUN_ram_0006f598 @ ram:0006f598  (208 bytes)

void FUN_ram_0006f598(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_0006f53e();
  if (iVar1 == 0) {
    uVar2 = (uint)DAT_ram_01029db6;
    *(undefined2 *)(&DAT_ram_01029ea4 + uVar2 * 0x20) = param_2;
    *(undefined4 *)(&DAT_ram_01029ea8 + uVar2 * 0x20) = DAT_ram_01044de0;
    FUN_ram_000abd0e((&DAT_ram_01029eb0)[uVar2 * 8],param_1,7);
    *(undefined2 *)(&DAT_ram_01029eb4 + uVar2 * 0x20) = 7;
    DAT_ram_01029db6 = (DAT_ram_01029db6 + 1) - (DAT_ram_01029db6 + 1 & 0xffe0);
  }
  return;
}


/* ---- disassembly ----
ram:0006f598  add -0x10,sp
ram:0006f59a  st.w lp,0xc[sp]
ram:0006f59e  st.w r27,0x8[sp]
ram:0006f5a2  st.w r28,0x4[sp]
ram:0006f5a6  st.w r29,0x0[sp]
ram:0006f5aa  mov r6,r27
ram:0006f5ac  mov r7,r28
ram:0006f5ae  zxh r28
ram:0006f5b0  jarl 0x0006f53e,lp
ram:0006f5b4  cmp r0,r10
ram:0006f5b6  bne 0x0006f652
ram:0006f5b8  movhi 0x103,r0,r29
ram:0006f5bc  ld.hu -0x624a[r29],r29
ram:0006f5c0  mov r29,r16
ram:0006f5c2  shl 0x5,r16
ram:0006f5c4  mov r16,r17
ram:0006f5c6  mov 0x1029ea4,r14
ram:0006f5cc  mov r17,r15
ram:0006f5ce  add r14,r15
ram:0006f5d0  st.h r28,0x0[r15]
ram:0006f5d4  mov r29,r12
ram:0006f5d6  shl 0x5,r12
ram:0006f5d8  mov r12,r13
ram:0006f5da  mov 0x1029ea4,r10
ram:0006f5e0  mov r13,r11
ram:0006f5e2  add r10,r11
ram:0006f5e4  movhi 0x104,r0,r17
ram:0006f5e8  ld.w 0x4de0[r17],r17
ram:0006f5ec  st.w r17,0x4[r11]
ram:0006f5f0  mov r29,r15
ram:0006f5f2  shl 0x5,r15
ram:0006f5f4  mov r15,r16
ram:0006f5f6  mov 0x1029ea4,r13
ram:0006f5fc  mov r16,r14
ram:0006f5fe  add r13,r14
ram:0006f600  ld.w 0xc[r14],r6
ram:0006f604  mov r27,r7
ram:0006f606  mov 0x7,r8
ram:0006f608  jarl 0x000abd0e,lp
ram:0006f60c  mov r29,r11
ram:0006f60e  shl 0x5,r11
ram:0006f610  mov r11,r12
ram:0006f612  mov 0x1029ea4,r17
ram:0006f618  mov r12,r10
ram:0006f61a  add r17,r10
ram:0006f61c  mov 0x7,r16
ram:0006f61e  st.h r16,0x10[r10]
ram:0006f622  movhi 0x103,r0,r15
ram:0006f626  ld.hu -0x624a[r15],r15
ram:0006f62a  addi 0x1,r15,r15
ram:0006f62e  mov r15,r14
ram:0006f630  sar 0x1f,r14
ram:0006f632  andi 0x1f,r14,r13
ram:0006f636  mov r15,r12
ram:0006f638  add r13,r12
ram:0006f63a  movea -0x20,r0,r10
ram:0006f63e  mov r12,r11
ram:0006f640  and r10,r11
ram:0006f642  mov r15,r17
ram:0006f644  sub r11,r17
ram:0006f646  mov r17,r16
ram:0006f648  zxh r16
ram:0006f64a  movhi 0x103,r0,r1
ram:0006f64e  st.h r16,-0x624a[r1]
ram:0006f652  LAB_ram_0006f652: ld.w 0xc[sp],lp
ram:0006f656  ld.w 0x0[sp],r29
ram:0006f65a  ld.w 0x4[sp],r28
ram:0006f65e  ld.w 0x8[sp],r27
ram:0006f662  addi 0x10,sp,sp
ram:0006f666  jmp [lp]
*/
