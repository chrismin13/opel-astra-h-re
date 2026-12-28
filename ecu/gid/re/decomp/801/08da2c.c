// FUN_ram_0008da2c @ ram:0008da2c  (260 bytes)

bool FUN_ram_0008da2c(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 *local_18;
  
  bVar5 = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3)) ==
          *(short *)((int)param_1 + 0x3666);
  if (bVar5) {
    puVar4 = (undefined4 *)FUN_ram_0006ea52(0x1000);
    iVar2 = param_1[0xd9b];
    *(ushort *)(param_1 + 0xd9b) =
         CONCAT11(*(undefined1 *)(param_2 + 5),*(undefined1 *)(param_2 + 6));
    uVar1 = *(undefined1 *)((int)param_1 + 0x366f);
    *(undefined1 *)((int)param_1 + 0x366f) = *(undefined1 *)(param_2 + 4);
    *(undefined1 *)((int)param_1 + 0x3661) = 1;
    local_18 = puVar4;
    uVar3 = (**(code **)(*param_1 + 0x14))
                      ((int)*(short *)(*param_1 + 0x10) + (int)param_1,10,(char)param_1[1],*puVar4);
    *(undefined2 *)(puVar4 + 1) = uVar3;
    cs_post_message(0x76,&local_18,4);
    *(undefined1 *)((int)param_1 + 0x366f) = uVar1;
    *(short *)(param_1 + 0xd9b) = (short)iVar2;
  }
  return bVar5;
}


/* ---- disassembly ----
ram:0008da2c  addi -0x18,sp,sp
ram:0008da30  st.w lp,0x14[sp]
ram:0008da34  st.w r26,0x10[sp]
ram:0008da38  st.w r27,0xc[sp]
ram:0008da3c  st.w r28,0x8[sp]
ram:0008da40  st.w r29,0x4[sp]
ram:0008da44  mov r6,r29
ram:0008da46  mov r7,r28
ram:0008da48  ld.bu 0x2[r28],r17
ram:0008da4c  mov r17,r16
ram:0008da4e  mov r16,r15
ram:0008da50  shl 0x8,r15
ram:0008da52  movea 0x2,r28,r13
ram:0008da56  addi 0x1,r13,r14
ram:0008da5a  ld.bu 0x0[r14],r12
ram:0008da5e  andi 0xff,r12,r11
ram:0008da62  mov r11,r10
ram:0008da64  zxh r10
ram:0008da66  mov r10,r17
ram:0008da68  mov r17,r16
ram:0008da6a  or r15,r16
ram:0008da6c  ld.hu 0x3666[r29],r15
ram:0008da70  cmp r15,r16
ram:0008da72  bne 0x0008db12
ram:0008da74  movea 0x1000,r0,r6
ram:0008da78  jarl 0x0006ea52,lp
ram:0008da7c  st.w r10,0x0[sp]
ram:0008da80  ld.hu 0x366c[r29],r26
ram:0008da84  ld.bu 0x5[r28],r14
ram:0008da88  mov r14,r13
ram:0008da8a  mov r13,r12
ram:0008da8c  shl 0x8,r12
ram:0008da8e  movea 0x5,r28,r10
ram:0008da92  addi 0x1,r10,r11
ram:0008da96  ld.bu 0x0[r11],r17
ram:0008da9a  andi 0xff,r17,r16
ram:0008da9e  mov r16,r15
ram:0008daa0  zxh r15
ram:0008daa2  mov r15,r14
ram:0008daa4  mov r14,r13
ram:0008daa6  or r12,r13
ram:0008daa8  mov r13,r11
ram:0008daaa  zxh r11
ram:0008daac  st.h r11,0x366c[r29]
ram:0008dab0  ld.bu 0x366f[r29],r27
ram:0008dab4  ld.bu 0x4[r28],r10
ram:0008dab8  st.b r10,0x366f[r29]
ram:0008dabc  mov 0x1,r17
ram:0008dabe  st.b r17,0x3661[r29]
ram:0008dac2  ld.w 0x0[r29],r10
ram:0008dac6  addi 0x10,r10,r10
ram:0008daca  ld.w 0x0[sp],r28
ram:0008dace  ld.h 0x0[r10],r15
ram:0008dad2  mov r15,r16
ram:0008dad4  add r29,r16
ram:0008dad6  mov r16,r6
ram:0008dad8  ld.bu 0x4[r29],r14
ram:0008dadc  mov r14,r8
ram:0008dade  ld.w 0x0[sp],r13
ram:0008dae2  ld.w 0x0[r13],r9
ram:0008dae6  mov 0xa,r7
ram:0008dae8  ld.w 0x4[r10],r12
ram:0008daec  mov 0x8daf4,lp
ram:0008daf2  jmp [r12]
ram:0008daf4  st.h r10,0x4[r28]
ram:0008daf8  movea 0x0,sp,r7
ram:0008dafc  movea 0x76,r0,r6
ram:0008db00  mov 0x4,r8
ram:0008db02  jarl 0x0003a250,lp
ram:0008db06  st.b r27,0x366f[r29]
ram:0008db0a  st.h r26,0x366c[r29]
ram:0008db0e  mov 0x1,r11
ram:0008db10  br 0x0008db14
ram:0008db12  LAB_ram_0008db12: mov 0x0,r11
ram:0008db14  LAB_ram_0008db14: mov r11,r10
ram:0008db16  ld.w 0x14[sp],lp
ram:0008db1a  ld.w 0x4[sp],r29
ram:0008db1e  ld.w 0x8[sp],r28
ram:0008db22  ld.w 0xc[sp],r27
ram:0008db26  ld.w 0x10[sp],r26
ram:0008db2a  addi 0x18,sp,sp
ram:0008db2e  jmp [lp]
*/
