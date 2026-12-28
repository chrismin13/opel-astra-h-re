// CWodScreen_OnListRequest @ ram:0008e8ac  (130 bytes)

/* Passes on to the menu */

undefined1
CWodScreen_OnListRequest
          (int param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4,undefined2 param_5)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x34))
                      ((int)*(short *)(**(int **)(param_1 + 8) + 0x30) + *(int *)(param_1 + 8),
                       param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008e8ac  addi -0x14,sp,sp
ram:0008e8b0  st.w lp,0x10[sp]
ram:0008e8b4  st.w r27,0xc[sp]
ram:0008e8b8  st.w r28,0x8[sp]
ram:0008e8bc  st.w r29,0x4[sp]
ram:0008e8c0  mov r6,r10
ram:0008e8c2  mov r7,r11
ram:0008e8c4  zxh r11
ram:0008e8c6  mov r8,r29
ram:0008e8c8  zxb r29
ram:0008e8ca  mov r9,r28
ram:0008e8cc  ld.hu 0x14[sp],r27
ram:0008e8d0  ld.w 0x8[r10],r17
ram:0008e8d4  cmp r0,r17
ram:0008e8d6  be 0x0008e914
ram:0008e8d8  ld.w 0x8[r10],r16
ram:0008e8dc  ld.w 0x0[r16],r16
ram:0008e8e0  addi 0x30,r16,r16
ram:0008e8e4  ld.h 0x0[r16],r14
ram:0008e8e8  ld.w 0x8[r10],r13
ram:0008e8ec  mov r14,r15
ram:0008e8ee  add r13,r15
ram:0008e8f0  mov r15,r6
ram:0008e8f2  mov r11,r12
ram:0008e8f4  mov r12,r7
ram:0008e8f6  mov r29,r11
ram:0008e8f8  mov r11,r8
ram:0008e8fa  mov r28,r9
ram:0008e8fc  mov r27,r10
ram:0008e8fe  st.w r10,0x0[sp]
ram:0008e902  ld.w 0x4[r16],r17
ram:0008e906  mov 0x8e90e,lp
ram:0008e90c  jmp [r17]
ram:0008e90e  mov r10,r11
ram:0008e910  zxb r11
ram:0008e912  br 0x0008e916
ram:0008e914  LAB_ram_0008e914: mov 0x0,r11
ram:0008e916  LAB_ram_0008e916: mov r11,r10
ram:0008e918  ld.w 0x10[sp],lp
ram:0008e91c  ld.w 0x4[sp],r29
ram:0008e920  ld.w 0x8[sp],r28
ram:0008e924  ld.w 0xc[sp],r27
ram:0008e928  addi 0x14,sp,sp
ram:0008e92c  jmp [lp]
*/
