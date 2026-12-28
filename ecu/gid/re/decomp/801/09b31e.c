// FUN_ram_0009b31e @ ram:0009b31e  (138 bytes)

undefined4 FUN_ram_0009b31e(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 uStack_2;
  undefined1 local_1;
  
  uVar2 = 0;
  if (*(int *)(param_2 + 4) == 0x81) {
    uVar1 = *(undefined2 *)(param_1 + 0x798c);
    local_1 = (undefined1)((ushort)uVar1 >> 8);
    **(undefined1 **)(param_2 + 0xc) = local_1;
    uStack_2 = (undefined1)uVar1;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 2) = *(undefined1 *)(param_1 + 0x7988);
    uVar2 = 1;
  }
  else if (*(int *)(param_2 + 4) == 0x80) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 2;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0009b31e  add -0x4,sp
ram:0009b320  mov 0x0,r10
ram:0009b322  ld.w 0x4[r7],r17
ram:0009b326  addi -0x81,r17,r0
ram:0009b32a  bne 0x0009b368
ram:0009b32c  ld.hu 0x798c[r6],r16
ram:0009b330  st.h r16,0x2[sp]
ram:0009b334  ld.w 0xc[r7],r15
ram:0009b338  movea 0x2,sp,r13
ram:0009b33c  addi 0x1,r13,r14
ram:0009b340  ld.bu 0x0[r14],r12
ram:0009b344  st.b r12,0x0[r15]
ram:0009b348  ld.w 0xc[r7],r11
ram:0009b34c  add 0x1,r11
ram:0009b34e  ld.bu 0x2[sp],r10
ram:0009b352  st.b r10,0x0[r11]
ram:0009b356  ld.w 0xc[r7],r17
ram:0009b35a  add 0x2,r17
ram:0009b35c  ld.bu 0x7988[r6],r16
ram:0009b360  st.b r16,0x0[r17]
ram:0009b364  mov 0x1,r10
ram:0009b366  br 0x0009b39c
ram:0009b368  LAB_ram_0009b368: ld.w 0x4[r7],r15
ram:0009b36c  addi -0x80,r15,r0
ram:0009b370  bne 0x0009b39c
ram:0009b372  mov 0x2,r14
ram:0009b374  st.h r14,0x2[sp]
ram:0009b378  ld.w 0xc[r7],r13
ram:0009b37c  movea 0x2,sp,r11
ram:0009b380  addi 0x1,r11,r12
ram:0009b384  ld.bu 0x0[r12],r10
ram:0009b388  st.b r10,0x0[r13]
ram:0009b38c  ld.w 0xc[r7],r17
ram:0009b390  add 0x1,r17
ram:0009b392  ld.bu 0x2[sp],r16
ram:0009b396  st.b r16,0x0[r17]
ram:0009b39a  mov 0x1,r10
ram:0009b39c  LAB_ram_0009b39c: mov r10,r15
ram:0009b39e  mov r15,r11
ram:0009b3a0  zxb r11
ram:0009b3a2  mov r11,r10
ram:0009b3a4  add 0x4,sp
ram:0009b3a6  jmp [lp]
*/
