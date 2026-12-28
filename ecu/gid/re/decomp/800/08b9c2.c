// FUN_ram_0008b9c2 @ ram:0008b9c2  (92 bytes)

void FUN_ram_0008b9c2(int param_1,short *param_2)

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
ram:0008b9c2  mov 0x0,r9
ram:0008b9c4  br 0x0008b9ec
ram:0008b9c6  LAB_ram_0008b9c6: ld.bu 0x5[r6],r17
ram:0008b9ca  mov r9,r16
ram:0008b9cc  mov r16,r15
ram:0008b9ce  add r17,r15
ram:0008b9d0  mov r15,r13
ram:0008b9d2  shl 0x1,r13
ram:0008b9d4  mov r13,r14
ram:0008b9d6  movea 0xc,r6,r11
ram:0008b9da  mov r14,r12
ram:0008b9dc  add r11,r12
ram:0008b9de  ld.hu 0x0[r7],r10
ram:0008b9e2  st.h r10,0x0[r12]
ram:0008b9e6  add 0x2,r7
ram:0008b9e8  add 0x1,r9
ram:0008b9ea  zxb r9
ram:0008b9ec  LAB_ram_0008b9ec: ld.hu 0x0[r7],r17
ram:0008b9f0  cmp r0,r17
ram:0008b9f2  bne 0x0008b9f6
ram:0008b9f4  br 0x0008ba08
ram:0008b9f6  LAB_ram_0008b9f6: mov r9,r16
ram:0008b9f8  ld.bu 0x5[r6],r15
ram:0008b9fc  movea 0x80,r0,r13
ram:0008ba00  mov r13,r14
ram:0008ba02  sub r15,r14
ram:0008ba04  cmp r14,r16
ram:0008ba06  blt 0x0008b9c6
ram:0008ba08  LAB_ram_0008ba08: mov r9,r12
ram:0008ba0a  mov r12,r11
ram:0008ba0c  ld.bu 0x5[r6],r10
ram:0008ba10  add r11,r10
ram:0008ba12  st.b r10,0x5[r6]
ram:0008ba16  mov 0x1,r17
ram:0008ba18  st.b r17,0x8[r6]
ram:0008ba1c  jmp [lp]
*/
