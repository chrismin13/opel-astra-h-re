// CIconBase_RemoveAllChildren @ ram:000516b8  (100 bytes)

/* method RemoveAllChildren of the class */

void CIconBase_RemoveAllChildren(int param_1)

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
ram:000516b8  add -0xc,sp
ram:000516ba  st.w lp,0x8[sp]
ram:000516be  st.w r28,0x4[sp]
ram:000516c2  st.w r29,0x0[sp]
ram:000516c6  mov r6,r28
ram:000516c8  mov 0x0,r29
ram:000516ca  br 0x00051700
ram:000516cc  LAB_ram_000516cc: mov r29,r13
ram:000516ce  shl 0x2,r13
ram:000516d0  mov r13,r16
ram:000516d2  add r28,r16
ram:000516d4  ld.w 0x30[r16],r11
ram:000516d8  movea 0x30,r28,r15
ram:000516dc  mov r15,r12
ram:000516de  add r12,r13
ram:000516e0  ld.w 0x2c[r11],r11
ram:000516e4  ld.w 0x0[r13],r6
ram:000516e8  ld.h 0x28[r11],r10
ram:000516ec  ld.w 0x2c[r11],r16
ram:000516f0  mov 0x516fc,lp
ram:000516f6  mov r10,r17
ram:000516f8  add r17,r6
ram:000516fa  jmp [r16]
ram:000516fc  add 0x1,r29
ram:000516fe  sxh r29
ram:00051700  LAB_ram_00051700: ld.hu 0x64[r28],r14
ram:00051704  cmp r14,r29
ram:00051706  blt 0x000516cc
ram:00051708  st.h r0,0x64[r28]
ram:0005170c  ld.w 0x4[sp],r28
ram:00051710  ld.w 0x0[sp],r29
ram:00051714  ld.w 0x8[sp],lp
ram:00051718  add 0xc,sp
ram:0005171a  jmp [lp]
*/
