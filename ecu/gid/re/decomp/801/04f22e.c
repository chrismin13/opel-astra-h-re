// FUN_ram_0004f22e @ ram:0004f22e  (100 bytes)

void FUN_ram_0004f22e(int param_1)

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
ram:0004f22e  add -0xc,sp
ram:0004f230  st.w lp,0x8[sp]
ram:0004f234  st.w r28,0x4[sp]
ram:0004f238  st.w r29,0x0[sp]
ram:0004f23c  mov r6,r28
ram:0004f23e  mov 0x0,r29
ram:0004f240  br 0x0004f276
ram:0004f242  LAB_ram_0004f242: mov r29,r13
ram:0004f244  shl 0x2,r13
ram:0004f246  mov r13,r16
ram:0004f248  add r28,r16
ram:0004f24a  ld.w 0x30[r16],r11
ram:0004f24e  movea 0x30,r28,r15
ram:0004f252  mov r15,r12
ram:0004f254  add r12,r13
ram:0004f256  ld.w 0x2c[r11],r11
ram:0004f25a  ld.w 0x0[r13],r6
ram:0004f25e  ld.h 0x28[r11],r10
ram:0004f262  ld.w 0x2c[r11],r16
ram:0004f266  mov 0x4f272,lp
ram:0004f26c  mov r10,r17
ram:0004f26e  add r17,r6
ram:0004f270  jmp [r16]
ram:0004f272  add 0x1,r29
ram:0004f274  sxh r29
ram:0004f276  LAB_ram_0004f276: ld.hu 0xf8[r28],r14
ram:0004f27a  cmp r14,r29
ram:0004f27c  blt 0x0004f242
ram:0004f27e  st.h r0,0xf8[r28]
ram:0004f282  ld.w 0x4[sp],r28
ram:0004f286  ld.w 0x0[sp],r29
ram:0004f28a  ld.w 0x8[sp],lp
ram:0004f28e  add 0xc,sp
ram:0004f290  jmp [lp]
*/
