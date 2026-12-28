// FUN_ram_0008c388 @ ram:0008c388  (92 bytes)

void FUN_ram_0008c388(int param_1,short *param_2)

{
  uint uVar1;
  
  for (uVar1 = 0; (*param_2 != 0 && ((int)uVar1 < (int)(0x80 - (uint)*(byte *)(param_1 + 5))));
      uVar1 = uVar1 + 1 & 0xff) {
    *(short *)((uVar1 + *(byte *)(param_1 + 5)) * 2 + param_1 + 0xc) = *param_2;
    param_2 = param_2 + 1;
  }
  *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + (char)uVar1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008c388  mov 0x0,r9
ram:0008c38a  br 0x0008c3b2
ram:0008c38c  LAB_ram_0008c38c: ld.bu 0x5[r6],r17
ram:0008c390  mov r9,r16
ram:0008c392  mov r16,r15
ram:0008c394  add r17,r15
ram:0008c396  mov r15,r13
ram:0008c398  shl 0x1,r13
ram:0008c39a  mov r13,r14
ram:0008c39c  movea 0xc,r6,r11
ram:0008c3a0  mov r14,r12
ram:0008c3a2  add r11,r12
ram:0008c3a4  ld.hu 0x0[r7],r10
ram:0008c3a8  st.h r10,0x0[r12]
ram:0008c3ac  add 0x2,r7
ram:0008c3ae  add 0x1,r9
ram:0008c3b0  zxb r9
ram:0008c3b2  LAB_ram_0008c3b2: ld.hu 0x0[r7],r17
ram:0008c3b6  cmp r0,r17
ram:0008c3b8  bne 0x0008c3bc
ram:0008c3ba  br 0x0008c3ce
ram:0008c3bc  LAB_ram_0008c3bc: mov r9,r16
ram:0008c3be  ld.bu 0x5[r6],r15
ram:0008c3c2  movea 0x80,r0,r13
ram:0008c3c6  mov r13,r14
ram:0008c3c8  sub r15,r14
ram:0008c3ca  cmp r14,r16
ram:0008c3cc  blt 0x0008c38c
ram:0008c3ce  LAB_ram_0008c3ce: mov r9,r12
ram:0008c3d0  mov r12,r11
ram:0008c3d2  ld.bu 0x5[r6],r10
ram:0008c3d6  add r11,r10
ram:0008c3d8  st.b r10,0x5[r6]
ram:0008c3dc  mov 0x1,r17
ram:0008c3de  st.b r17,0x8[r6]
ram:0008c3e2  jmp [lp]
*/
