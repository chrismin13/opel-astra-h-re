// FUN_ram_00084d24 @ ram:00084d24  (242 bytes)

void FUN_ram_00084d24(int param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  byte bStack_12;
  byte bStack_11;
  
  if (param_4 == 0) {
    FUN_ram_0002ee84("assert failed line %d ",0xd6);
  }
  else if (param_4 < 0x2f) {
    iVar1 = FUN_ram_000871f6(param_4,&bStack_12);
    if (iVar1 == 0) {
      FUN_ram_0002ee84("assert failed line %d ",0xdc);
    }
    else {
      uVar2 = (uint)bStack_12;
      if (param_3 == 5) {
        if (*(int *)(param_1 + 4) == 1) {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_11;
        }
        else {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_11;
        }
      }
      else if (param_3 == 6) {
        if (*(char *)(param_1 + 8) == '\0') {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_11;
        }
        else {
          *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_11;
        }
      }
    }
  }
  else {
    FUN_ram_0002ee84("assert failed line %d ",0xd7);
  }
  return;
}


/* ---- disassembly ----
ram:00084d24  addi -0x14,sp,sp
ram:00084d28  st.w lp,0x10[sp]
ram:00084d2c  st.w r27,0xc[sp]
ram:00084d30  st.w r28,0x8[sp]
ram:00084d34  st.w r29,0x4[sp]
ram:00084d38  mov r6,r28
ram:00084d3a  mov r7,r29
ram:00084d3c  mov r8,r27
ram:00084d3e  zxb r9
ram:00084d40  mov r9,r17
ram:00084d42  cmp 0x1,r17
ram:00084d44  bnc 0x00084d56
ram:00084d46  mov 0xd6e48,r6
ram:00084d4c  movea 0xd6,r0,r7
ram:00084d50  jarl 0x0002ee84,lp
ram:00084d54  br 0x00084e00
ram:00084d56  LAB_ram_00084d56: mov r9,r16
ram:00084d58  addi -0x2f,r16,r0
ram:00084d5c  bnc 0x00084d6e
ram:00084d5e  mov 0xd6e48,r6
ram:00084d64  movea 0xd7,r0,r7
ram:00084d68  jarl 0x0002ee84,lp
ram:00084d6c  br 0x00084e00
ram:00084d6e  LAB_ram_00084d6e: mov r9,r15
ram:00084d70  mov r15,r6
ram:00084d72  movea 0x2,sp,r7
ram:00084d76  jarl 0x000871f6,lp
ram:00084d7a  mov r10,r14
ram:00084d7c  cmp r0,r14
ram:00084d7e  bne 0x00084d90
ram:00084d80  mov 0xd6e48,r6
ram:00084d86  movea 0xdc,r0,r7
ram:00084d8a  jarl 0x0002ee84,lp
ram:00084d8e  br 0x00084e00
ram:00084d90  LAB_ram_00084d90: ld.bu 0x2[sp],r17
ram:00084d94  ld.bu 0x3[sp],r10
ram:00084d98  mov r27,r11
ram:00084d9a  cmp 0x5,r11
ram:00084d9c  be 0x00084da4
ram:00084d9e  cmp 0x6,r11
ram:00084da0  be 0x00084dd4
ram:00084da2  br 0x00084e00
ram:00084da4  LAB_ram_00084da4: ld.w 0x4[r28],r13
ram:00084da8  cmp 0x1,r13
ram:00084daa  bne 0x00084dc0
ram:00084dac  mov r10,r12
ram:00084dae  not r12,r11
ram:00084db0  mov r17,r10
ram:00084db2  add r29,r10
ram:00084db4  ld.bu 0x0[r10],r17
ram:00084db8  and r11,r17
ram:00084dba  st.b r17,0x0[r10]
ram:00084dbe  br 0x00084e00
ram:00084dc0  LAB_ram_00084dc0: mov r10,r16
ram:00084dc2  mov r16,r15
ram:00084dc4  mov r17,r14
ram:00084dc6  add r29,r14
ram:00084dc8  ld.bu 0x0[r14],r13
ram:00084dcc  or r15,r13
ram:00084dce  st.b r13,0x0[r14]
ram:00084dd2  br 0x00084e00
ram:00084dd4  LAB_ram_00084dd4: ld.bu 0x8[r28],r12
ram:00084dd8  cmp r0,r12
ram:00084dda  bne 0x00084dee
ram:00084ddc  mov r10,r11
ram:00084dde  not r11,r10
ram:00084de0  add r29,r17
ram:00084de2  ld.bu 0x0[r17],r16
ram:00084de6  and r10,r16
ram:00084de8  st.b r16,0x0[r17]
ram:00084dec  br 0x00084e00
ram:00084dee  LAB_ram_00084dee: mov r10,r15
ram:00084df0  mov r15,r14
ram:00084df2  mov r17,r13
ram:00084df4  add r29,r13
ram:00084df6  ld.bu 0x0[r13],r12
ram:00084dfa  or r14,r12
ram:00084dfc  st.b r12,0x0[r13]
ram:00084e00  LAB_ram_00084e00: ld.w 0x10[sp],lp
ram:00084e04  ld.w 0x4[sp],r29
ram:00084e08  ld.w 0x8[sp],r28
ram:00084e0c  ld.w 0xc[sp],r27
ram:00084e10  addi 0x14,sp,sp
ram:00084e14  jmp [lp]
*/
