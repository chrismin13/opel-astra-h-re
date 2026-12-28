// FUN_ram_00058776 @ ram:00058776  (100 bytes)

void FUN_ram_00058776(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0xf8) = 0;
  return;
}


/* ---- disassembly ----
ram:00058776  add -0xc,sp
ram:00058778  st.w lp,0x8[sp]
ram:0005877c  st.w r28,0x4[sp]
ram:00058780  st.w r29,0x0[sp]
ram:00058784  mov r6,r28
ram:00058786  mov 0x0,r29
ram:00058788  br 0x000587be
ram:0005878a  LAB_ram_0005878a: mov r29,r13
ram:0005878c  shl 0x2,r13
ram:0005878e  mov r13,r16
ram:00058790  add r28,r16
ram:00058792  ld.w 0x30[r16],r11
ram:00058796  movea 0x30,r28,r15
ram:0005879a  mov r15,r12
ram:0005879c  add r12,r13
ram:0005879e  ld.w 0x2c[r11],r11
ram:000587a2  ld.w 0x0[r13],r6
ram:000587a6  ld.h 0x28[r11],r10
ram:000587aa  ld.w 0x2c[r11],r16
ram:000587ae  mov 0x587ba,lp
ram:000587b4  mov r10,r17
ram:000587b6  add r17,r6
ram:000587b8  jmp [r16]
ram:000587ba  add 0x1,r29
ram:000587bc  sxh r29
ram:000587be  LAB_ram_000587be: ld.hu 0xf8[r28],r14
ram:000587c2  cmp r14,r29
ram:000587c4  blt 0x0005878a
ram:000587c6  st.h r0,0xf8[r28]
ram:000587ca  ld.w 0x4[sp],r28
ram:000587ce  ld.w 0x0[sp],r29
ram:000587d2  ld.w 0x8[sp],lp
ram:000587d6  add 0xc,sp
ram:000587d8  jmp [lp]
*/
