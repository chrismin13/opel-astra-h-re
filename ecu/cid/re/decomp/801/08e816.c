// CWodScreen_OnValue @ ram:0008e816  (150 bytes)

/* Passes on to the menu */

undefined1
CWodScreen_OnValue(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                  undefined4 param_5,undefined2 param_6)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))
                      ((int)*(short *)(**(int **)(param_1 + 8) + 0x20) + *(int *)(param_1 + 8),
                       param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008e816  addi -0x1c,sp,sp
ram:0008e81a  st.w lp,0x18[sp]
ram:0008e81e  st.w r26,0x14[sp]
ram:0008e822  st.w r27,0x10[sp]
ram:0008e826  st.w r28,0xc[sp]
ram:0008e82a  st.w r29,0x8[sp]
ram:0008e82e  mov r6,r10
ram:0008e830  mov r7,r11
ram:0008e832  zxb r11
ram:0008e834  mov r8,r29
ram:0008e836  zxb r29
ram:0008e838  mov r9,r28
ram:0008e83a  zxb r28
ram:0008e83c  ld.w 0x1c[sp],r27
ram:0008e840  ld.hu 0x20[sp],r26
ram:0008e844  ld.w 0x8[r10],r17
ram:0008e848  cmp r0,r17
ram:0008e84a  be 0x0008e88e
ram:0008e84c  ld.w 0x8[r10],r16
ram:0008e850  ld.w 0x0[r16],r16
ram:0008e854  addi 0x20,r16,r16
ram:0008e858  ld.h 0x0[r16],r14
ram:0008e85c  ld.w 0x8[r10],r13
ram:0008e860  mov r14,r15
ram:0008e862  add r13,r15
ram:0008e864  mov r15,r6
ram:0008e866  mov r11,r12
ram:0008e868  mov r12,r7
ram:0008e86a  mov r29,r11
ram:0008e86c  mov r11,r8
ram:0008e86e  mov r28,r10
ram:0008e870  mov r10,r9
ram:0008e872  st.w r27,0x0[sp]
ram:0008e876  mov r26,r17
ram:0008e878  st.w r17,0x4[sp]
ram:0008e87c  ld.w 0x4[r16],r16
ram:0008e880  mov 0x8e888,lp
ram:0008e886  jmp [r16]
ram:0008e888  mov r10,r11
ram:0008e88a  zxb r11
ram:0008e88c  br 0x0008e890
ram:0008e88e  LAB_ram_0008e88e: mov 0x0,r11
ram:0008e890  LAB_ram_0008e890: mov r11,r10
ram:0008e892  ld.w 0x18[sp],lp
ram:0008e896  ld.w 0x8[sp],r29
ram:0008e89a  ld.w 0xc[sp],r28
ram:0008e89e  ld.w 0x10[sp],r27
ram:0008e8a2  ld.w 0x14[sp],r26
ram:0008e8a6  addi 0x1c,sp,sp
ram:0008e8aa  jmp [lp]
*/
