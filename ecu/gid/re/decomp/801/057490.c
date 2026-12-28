// FUN_ram_00057490 @ ram:00057490  (100 bytes)

void FUN_ram_00057490(int param_1)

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
ram:00057490  add -0xc,sp
ram:00057492  st.w lp,0x8[sp]
ram:00057496  st.w r28,0x4[sp]
ram:0005749a  st.w r29,0x0[sp]
ram:0005749e  mov r6,r28
ram:000574a0  mov 0x0,r29
ram:000574a2  br 0x000574d8
ram:000574a4  LAB_ram_000574a4: mov r29,r13
ram:000574a6  shl 0x2,r13
ram:000574a8  mov r13,r16
ram:000574aa  add r28,r16
ram:000574ac  ld.w 0x30[r16],r11
ram:000574b0  movea 0x30,r28,r15
ram:000574b4  mov r15,r12
ram:000574b6  add r12,r13
ram:000574b8  ld.w 0x2c[r11],r11
ram:000574bc  ld.w 0x0[r13],r6
ram:000574c0  ld.h 0x28[r11],r10
ram:000574c4  ld.w 0x2c[r11],r16
ram:000574c8  mov 0x574d4,lp
ram:000574ce  mov r10,r17
ram:000574d0  add r17,r6
ram:000574d2  jmp [r16]
ram:000574d4  add 0x1,r29
ram:000574d6  sxh r29
ram:000574d8  LAB_ram_000574d8: ld.hu 0x64[r28],r14
ram:000574dc  cmp r14,r29
ram:000574de  blt 0x000574a4
ram:000574e0  st.h r0,0x64[r28]
ram:000574e4  ld.w 0x4[sp],r28
ram:000574e8  ld.w 0x0[sp],r29
ram:000574ec  ld.w 0x8[sp],lp
ram:000574f0  add 0xc,sp
ram:000574f2  jmp [lp]
*/
