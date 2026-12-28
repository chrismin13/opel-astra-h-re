// FUN_ram_00061784 @ ram:00061784  (100 bytes)

void FUN_ram_00061784(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 100) = 0;
  return;
}


/* ---- disassembly ----
ram:00061784  add -0xc,sp
ram:00061786  st.w lp,0x8[sp]
ram:0006178a  st.w r28,0x4[sp]
ram:0006178e  st.w r29,0x0[sp]
ram:00061792  mov r6,r28
ram:00061794  mov 0x0,r29
ram:00061796  br 0x000617cc
ram:00061798  LAB_ram_00061798: mov r29,r13
ram:0006179a  shl 0x2,r13
ram:0006179c  mov r13,r16
ram:0006179e  add r28,r16
ram:000617a0  ld.w 0x30[r16],r11
ram:000617a4  movea 0x30,r28,r15
ram:000617a8  mov r15,r12
ram:000617aa  add r12,r13
ram:000617ac  ld.w 0x2c[r11],r11
ram:000617b0  ld.w 0x0[r13],r6
ram:000617b4  ld.h 0x28[r11],r10
ram:000617b8  ld.w 0x2c[r11],r16
ram:000617bc  mov 0x617c8,lp
ram:000617c2  mov r10,r17
ram:000617c4  add r17,r6
ram:000617c6  jmp [r16]
ram:000617c8  add 0x1,r29
ram:000617ca  sxh r29
ram:000617cc  LAB_ram_000617cc: ld.hu 0x64[r28],r14
ram:000617d0  cmp r14,r29
ram:000617d2  blt 0x00061798
ram:000617d4  st.h r0,0x64[r28]
ram:000617d8  ld.w 0x4[sp],r28
ram:000617dc  ld.w 0x0[sp],r29
ram:000617e0  ld.w 0x8[sp],lp
ram:000617e4  add 0xc,sp
ram:000617e6  jmp [lp]
*/
