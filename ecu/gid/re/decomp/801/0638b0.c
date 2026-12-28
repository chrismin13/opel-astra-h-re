// FUN_ram_000638b0 @ ram:000638b0  (100 bytes)

void FUN_ram_000638b0(int param_1)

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
ram:000638b0  add -0xc,sp
ram:000638b2  st.w lp,0x8[sp]
ram:000638b6  st.w r28,0x4[sp]
ram:000638ba  st.w r29,0x0[sp]
ram:000638be  mov r6,r28
ram:000638c0  mov 0x0,r29
ram:000638c2  br 0x000638f8
ram:000638c4  LAB_ram_000638c4: mov r29,r13
ram:000638c6  shl 0x2,r13
ram:000638c8  mov r13,r16
ram:000638ca  add r28,r16
ram:000638cc  ld.w 0x30[r16],r11
ram:000638d0  movea 0x30,r28,r15
ram:000638d4  mov r15,r12
ram:000638d6  add r12,r13
ram:000638d8  ld.w 0x2c[r11],r11
ram:000638dc  ld.w 0x0[r13],r6
ram:000638e0  ld.h 0x28[r11],r10
ram:000638e4  ld.w 0x2c[r11],r16
ram:000638e8  mov 0x638f4,lp
ram:000638ee  mov r10,r17
ram:000638f0  add r17,r6
ram:000638f2  jmp [r16]
ram:000638f4  add 0x1,r29
ram:000638f6  sxh r29
ram:000638f8  LAB_ram_000638f8: ld.hu 0x64[r28],r14
ram:000638fc  cmp r14,r29
ram:000638fe  blt 0x000638c4
ram:00063900  st.h r0,0x64[r28]
ram:00063904  ld.w 0x4[sp],r28
ram:00063908  ld.w 0x0[sp],r29
ram:0006390c  ld.w 0x8[sp],lp
ram:00063910  add 0xc,sp
ram:00063912  jmp [lp]
*/
