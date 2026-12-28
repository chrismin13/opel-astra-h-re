// CFuBase_SetDisplayOwner @ ram:0008fe78  (298 bytes)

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
ram:0008fe78  addi -0x14,sp,sp
ram:0008fe7c  st.w lp,0x10[sp]
ram:0008fe80  st.w r26,0xc[sp]
ram:0008fe84  st.w r27,0x8[sp]
ram:0008fe88  st.w r28,0x4[sp]
ram:0008fe8c  st.w r29,0x0[sp]
ram:0008fe90  mov r6,r29
ram:0008fe92  mov r7,r27
ram:0008fe94  zxb r27
ram:0008fe96  mov r8,r28
ram:0008fe98  zxb r28
ram:0008fe9a  zxb r9
ram:0008fe9c  ld.bu 0x14[sp],r26
ram:0008fea0  ld.bu 0x53[r29],r17
ram:0008fea4  mov r27,r16
ram:0008fea6  cmp r16,r17
ram:0008fea8  bne 0x0008febc
ram:0008feaa  ld.bu 0x53[r29],r15
ram:0008feae  cmp r0,r15
ram:0008feb0  be 0x0008fee6
ram:0008feb2  mov r9,r14
ram:0008feb4  ld.bu 0x56[r29],r13
ram:0008feb8  cmp r13,r14
ram:0008feba  be 0x0008fee6
ram:0008febc  LAB_ram_0008febc: st.b r27,0x53[r29]
ram:0008fec0  st.b r9,0x56[r29]
ram:0008fec4  ld.w 0x70[r29],r13
ram:0008fec8  addi 0x18,r13,r13
ram:0008fecc  ld.h 0x0[r13],r11
ram:0008fed0  mov r11,r12
ram:0008fed2  add r29,r12
ram:0008fed4  mov r12,r6
ram:0008fed6  mov r27,r10
ram:0008fed8  mov r10,r7
ram:0008feda  ld.w 0x4[r13],r17
ram:0008fede  mov 0x8fee6,lp
ram:0008fee4  jmp [r17]
ram:0008fee6  LAB_ram_0008fee6: ld.bu 0x54[r29],r16
ram:0008feea  mov r28,r15
ram:0008feec  cmp r15,r16
ram:0008feee  be 0x0008ff20
ram:0008fef0  st.b r26,0x57[r29]
ram:0008fef4  st.b r28,0x54[r29]
ram:0008fef8  ld.w 0x70[r29],r10
ram:0008fefc  addi 0x20,r10,r10
ram:0008ff00  ld.h 0x0[r10],r13
ram:0008ff04  mov r13,r14
ram:0008ff06  add r29,r14
ram:0008ff08  mov r14,r6
ram:0008ff0a  mov r28,r12
ram:0008ff0c  mov r12,r7
ram:0008ff0e  mov r26,r11
ram:0008ff10  mov r11,r8
ram:0008ff12  ld.w 0x4[r10],r10
ram:0008ff16  mov 0x8ff1e,lp
ram:0008ff1c  jmp [r10]
ram:0008ff1e  br 0x0008ff88
ram:0008ff20  LAB_ram_0008ff20: mov r28,r17
ram:0008ff22  cmp r0,r17
ram:0008ff24  be 0x0008ff60
ram:0008ff26  mov r26,r16
ram:0008ff28  ld.bu 0x57[r29],r15
ram:0008ff2c  cmp r15,r16
ram:0008ff2e  be 0x0008ff60
ram:0008ff30  st.b r26,0x57[r29]
ram:0008ff34  st.b r28,0x54[r29]
ram:0008ff38  ld.w 0x70[r29],r10
ram:0008ff3c  addi 0x20,r10,r10
ram:0008ff40  ld.h 0x0[r10],r13
ram:0008ff44  mov r13,r14
ram:0008ff46  add r29,r14
ram:0008ff48  mov r14,r6
ram:0008ff4a  mov r28,r12
ram:0008ff4c  mov r12,r7
ram:0008ff4e  mov r26,r11
ram:0008ff50  mov r11,r8
ram:0008ff52  ld.w 0x4[r10],r10
ram:0008ff56  mov 0x8ff5e,lp
ram:0008ff5c  jmp [r10]
ram:0008ff5e  br 0x0008ff88
ram:0008ff60  LAB_ram_0008ff60: mov r27,r17
ram:0008ff62  cmp r0,r17
ram:0008ff64  be 0x0008ff88
ram:0008ff66  ld.w 0x70[r29],r10
ram:0008ff6a  addi 0x28,r10,r10
ram:0008ff6e  ld.h 0x0[r10],r15
ram:0008ff72  mov r15,r16
ram:0008ff74  add r29,r16
ram:0008ff76  mov r16,r6
ram:0008ff78  mov r27,r14
ram:0008ff7a  mov r14,r7
ram:0008ff7c  ld.w 0x4[r10],r13
ram:0008ff80  mov 0x8ff88,lp
ram:0008ff86  jmp [r13]
ram:0008ff88  LAB_ram_0008ff88: ld.w 0x10[sp],lp
ram:0008ff8c  ld.w 0x0[sp],r29
ram:0008ff90  ld.w 0x4[sp],r28
ram:0008ff94  ld.w 0x8[sp],r27
ram:0008ff98  ld.w 0xc[sp],r26
ram:0008ff9c  addi 0x14,sp,sp
ram:0008ffa0  jmp [lp]
*/
