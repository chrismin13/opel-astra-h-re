// FUN_ram_0009a554 @ ram:0009a554  (138 bytes)

undefined4 FUN_ram_0009a554(int param_1,int param_2)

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
ram:0009a554  add -0x4,sp
ram:0009a556  mov 0x0,r10
ram:0009a558  ld.w 0x4[r7],r17
ram:0009a55c  addi -0x81,r17,r0
ram:0009a560  bne 0x0009a59e
ram:0009a562  ld.hu 0x798c[r6],r16
ram:0009a566  st.h r16,0x2[sp]
ram:0009a56a  ld.w 0xc[r7],r15
ram:0009a56e  movea 0x2,sp,r13
ram:0009a572  addi 0x1,r13,r14
ram:0009a576  ld.bu 0x0[r14],r12
ram:0009a57a  st.b r12,0x0[r15]
ram:0009a57e  ld.w 0xc[r7],r11
ram:0009a582  add 0x1,r11
ram:0009a584  ld.bu 0x2[sp],r10
ram:0009a588  st.b r10,0x0[r11]
ram:0009a58c  ld.w 0xc[r7],r17
ram:0009a590  add 0x2,r17
ram:0009a592  ld.bu 0x7988[r6],r16
ram:0009a596  st.b r16,0x0[r17]
ram:0009a59a  mov 0x1,r10
ram:0009a59c  br 0x0009a5d2
ram:0009a59e  LAB_ram_0009a59e: ld.w 0x4[r7],r15
ram:0009a5a2  addi -0x80,r15,r0
ram:0009a5a6  bne 0x0009a5d2
ram:0009a5a8  mov 0x2,r14
ram:0009a5aa  st.h r14,0x2[sp]
ram:0009a5ae  ld.w 0xc[r7],r13
ram:0009a5b2  movea 0x2,sp,r11
ram:0009a5b6  addi 0x1,r11,r12
ram:0009a5ba  ld.bu 0x0[r12],r10
ram:0009a5be  st.b r10,0x0[r13]
ram:0009a5c2  ld.w 0xc[r7],r17
ram:0009a5c6  add 0x1,r17
ram:0009a5c8  ld.bu 0x2[sp],r16
ram:0009a5cc  st.b r16,0x0[r17]
ram:0009a5d0  mov 0x1,r10
ram:0009a5d2  LAB_ram_0009a5d2: mov r10,r15
ram:0009a5d4  mov r15,r11
ram:0009a5d6  zxb r11
ram:0009a5d8  mov r11,r10
ram:0009a5da  add 0x4,sp
ram:0009a5dc  jmp [lp]
*/
