// FUN_ram_0005a5b8 @ ram:0005a5b8  (100 bytes)

void FUN_ram_0005a5b8(int param_1)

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
ram:0005a5b8  add -0xc,sp
ram:0005a5ba  st.w lp,0x8[sp]
ram:0005a5be  st.w r28,0x4[sp]
ram:0005a5c2  st.w r29,0x0[sp]
ram:0005a5c6  mov r6,r28
ram:0005a5c8  mov 0x0,r29
ram:0005a5ca  br 0x0005a600
ram:0005a5cc  LAB_ram_0005a5cc: mov r29,r13
ram:0005a5ce  shl 0x2,r13
ram:0005a5d0  mov r13,r16
ram:0005a5d2  add r28,r16
ram:0005a5d4  ld.w 0x30[r16],r11
ram:0005a5d8  movea 0x30,r28,r15
ram:0005a5dc  mov r15,r12
ram:0005a5de  add r12,r13
ram:0005a5e0  ld.w 0x2c[r11],r11
ram:0005a5e4  ld.w 0x0[r13],r6
ram:0005a5e8  ld.h 0x28[r11],r10
ram:0005a5ec  ld.w 0x2c[r11],r16
ram:0005a5f0  mov 0x5a5fc,lp
ram:0005a5f6  mov r10,r17
ram:0005a5f8  add r17,r6
ram:0005a5fa  jmp [r16]
ram:0005a5fc  add 0x1,r29
ram:0005a5fe  sxh r29
ram:0005a600  LAB_ram_0005a600: ld.hu 0xf8[r28],r14
ram:0005a604  cmp r14,r29
ram:0005a606  blt 0x0005a5cc
ram:0005a608  st.h r0,0xf8[r28]
ram:0005a60c  ld.w 0x4[sp],r28
ram:0005a610  ld.w 0x0[sp],r29
ram:0005a614  ld.w 0x8[sp],lp
ram:0005a618  add 0xc,sp
ram:0005a61a  jmp [lp]
*/
