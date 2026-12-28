// CFuBase_SetDisplayOwner @ ram:0008f3ca  (298 bytes)

/* Calls method 2 screen given or taken, method 3 popup given or taken */

void CFuBase_SetDisplayOwner(int param_1,char param_2,char param_3,char param_4,char param_5)

{
  if ((*(char *)(param_1 + 0x53) != param_2) ||
     ((*(char *)(param_1 + 0x53) != '\0' && (param_4 != *(char *)(param_1 + 0x56))))) {
    *(char *)(param_1 + 0x53) = param_2;
    *(char *)(param_1 + 0x56) = param_4;
    (**(code **)(*(int *)(param_1 + 0x70) + 0x1c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x18) + param_1,param_2);
  }
  if (*(char *)(param_1 + 0x54) == param_3) {
    if ((param_3 == '\0') || (param_5 == *(char *)(param_1 + 0x57))) {
      if (param_2 != '\0') {
        (**(code **)(*(int *)(param_1 + 0x70) + 0x2c))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x28) + param_1,param_2);
      }
    }
    else {
      *(char *)(param_1 + 0x57) = param_5;
      *(char *)(param_1 + 0x54) = param_3;
      (**(code **)(*(int *)(param_1 + 0x70) + 0x24))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x20) + param_1,param_3,param_5);
    }
  }
  else {
    *(char *)(param_1 + 0x57) = param_5;
    *(char *)(param_1 + 0x54) = param_3;
    (**(code **)(*(int *)(param_1 + 0x70) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x20) + param_1,param_3,param_5);
  }
  return;
}


/* ---- disassembly ----
ram:0008f3ca  addi -0x14,sp,sp
ram:0008f3ce  st.w lp,0x10[sp]
ram:0008f3d2  st.w r26,0xc[sp]
ram:0008f3d6  st.w r27,0x8[sp]
ram:0008f3da  st.w r28,0x4[sp]
ram:0008f3de  st.w r29,0x0[sp]
ram:0008f3e2  mov r6,r29
ram:0008f3e4  mov r7,r27
ram:0008f3e6  zxb r27
ram:0008f3e8  mov r8,r28
ram:0008f3ea  zxb r28
ram:0008f3ec  zxb r9
ram:0008f3ee  ld.bu 0x14[sp],r26
ram:0008f3f2  ld.bu 0x53[r29],r17
ram:0008f3f6  mov r27,r16
ram:0008f3f8  cmp r16,r17
ram:0008f3fa  bne 0x0008f40e
ram:0008f3fc  ld.bu 0x53[r29],r15
ram:0008f400  cmp r0,r15
ram:0008f402  be 0x0008f438
ram:0008f404  mov r9,r14
ram:0008f406  ld.bu 0x56[r29],r13
ram:0008f40a  cmp r13,r14
ram:0008f40c  be 0x0008f438
ram:0008f40e  LAB_ram_0008f40e: st.b r27,0x53[r29]
ram:0008f412  st.b r9,0x56[r29]
ram:0008f416  ld.w 0x70[r29],r13
ram:0008f41a  addi 0x18,r13,r13
ram:0008f41e  ld.h 0x0[r13],r11
ram:0008f422  mov r11,r12
ram:0008f424  add r29,r12
ram:0008f426  mov r12,r6
ram:0008f428  mov r27,r10
ram:0008f42a  mov r10,r7
ram:0008f42c  ld.w 0x4[r13],r17
ram:0008f430  mov 0x8f438,lp
ram:0008f436  jmp [r17]
ram:0008f438  LAB_ram_0008f438: ld.bu 0x54[r29],r16
ram:0008f43c  mov r28,r15
ram:0008f43e  cmp r15,r16
ram:0008f440  be 0x0008f472
ram:0008f442  st.b r26,0x57[r29]
ram:0008f446  st.b r28,0x54[r29]
ram:0008f44a  ld.w 0x70[r29],r10
ram:0008f44e  addi 0x20,r10,r10
ram:0008f452  ld.h 0x0[r10],r13
ram:0008f456  mov r13,r14
ram:0008f458  add r29,r14
ram:0008f45a  mov r14,r6
ram:0008f45c  mov r28,r12
ram:0008f45e  mov r12,r7
ram:0008f460  mov r26,r11
ram:0008f462  mov r11,r8
ram:0008f464  ld.w 0x4[r10],r10
ram:0008f468  mov 0x8f470,lp
ram:0008f46e  jmp [r10]
ram:0008f470  br 0x0008f4da
ram:0008f472  LAB_ram_0008f472: mov r28,r17
ram:0008f474  cmp r0,r17
ram:0008f476  be 0x0008f4b2
ram:0008f478  mov r26,r16
ram:0008f47a  ld.bu 0x57[r29],r15
ram:0008f47e  cmp r15,r16
ram:0008f480  be 0x0008f4b2
ram:0008f482  st.b r26,0x57[r29]
ram:0008f486  st.b r28,0x54[r29]
ram:0008f48a  ld.w 0x70[r29],r10
ram:0008f48e  addi 0x20,r10,r10
ram:0008f492  ld.h 0x0[r10],r13
ram:0008f496  mov r13,r14
ram:0008f498  add r29,r14
ram:0008f49a  mov r14,r6
ram:0008f49c  mov r28,r12
ram:0008f49e  mov r12,r7
ram:0008f4a0  mov r26,r11
ram:0008f4a2  mov r11,r8
ram:0008f4a4  ld.w 0x4[r10],r10
ram:0008f4a8  mov 0x8f4b0,lp
ram:0008f4ae  jmp [r10]
ram:0008f4b0  br 0x0008f4da
ram:0008f4b2  LAB_ram_0008f4b2: mov r27,r17
ram:0008f4b4  cmp r0,r17
ram:0008f4b6  be 0x0008f4da
ram:0008f4b8  ld.w 0x70[r29],r10
ram:0008f4bc  addi 0x28,r10,r10
ram:0008f4c0  ld.h 0x0[r10],r15
ram:0008f4c4  mov r15,r16
ram:0008f4c6  add r29,r16
ram:0008f4c8  mov r16,r6
ram:0008f4ca  mov r27,r14
ram:0008f4cc  mov r14,r7
ram:0008f4ce  ld.w 0x4[r10],r13
ram:0008f4d2  mov 0x8f4da,lp
ram:0008f4d8  jmp [r13]
ram:0008f4da  LAB_ram_0008f4da: ld.w 0x10[sp],lp
ram:0008f4de  ld.w 0x0[sp],r29
ram:0008f4e2  ld.w 0x4[sp],r28
ram:0008f4e6  ld.w 0x8[sp],r27
ram:0008f4ea  ld.w 0xc[sp],r26
ram:0008f4ee  addi 0x14,sp,sp
ram:0008f4f2  jmp [lp]
*/
