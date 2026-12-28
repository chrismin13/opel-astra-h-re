// FUN_ram_0005ffd2 @ ram:0005ffd2  (206 bytes)

void FUN_ram_0005ffd2(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined4 param_6,int param_7)

{
  undefined4 local_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x29) = 1;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x10) = param_2;
  *(undefined2 *)(param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 0x14) = param_4;
  *(undefined2 *)(param_1 + 0x16) = param_5;
  if (param_7 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    if (DAT_ram_01000483 < 0x19) {
      (&DAT_ram_01029d24)[DAT_ram_01000483] = param_1;
      DAT_ram_01000483 = DAT_ram_01000483 + 1;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x44))
              (&uStack_10,*(short *)(*(int *)(param_1 + 0x2c) + 0x40) + param_1);
    local_14 = uStack_10;
    FUN_ram_00068e38(param_7,&local_14);
    *(undefined2 *)(param_1 + 0x10) = (undefined2)local_14;
    *(undefined2 *)(param_1 + 0x12) = local_14._2_2_;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x20) + param_1,param_7);
  }
  return;
}


/* ---- disassembly ----
ram:0005ffd2  addi -0x14,sp,sp
ram:0005ffd6  st.w lp,0x10[sp]
ram:0005ffda  mov 0x1,r17
ram:0005ffdc  st.w r29,0x8[sp]
ram:0005ffe0  mov r6,r29
ram:0005ffe2  ld.hu 0x14[sp],r10
ram:0005ffe6  st.w r28,0xc[sp]
ram:0005ffea  ld.w 0x1c[sp],r28
ram:0005ffee  st.b r17,0x29[r29]
ram:0005fff2  st.h r0,0x34[r29]
ram:0005fff6  st.b r0,0xc[r29]
ram:0005fffa  st.h r7,0x10[r29]
ram:0005fffe  st.h r8,0x12[r29]
ram:00060002  st.h r9,0x14[r29]
ram:00060006  st.h r10,0x16[r29]
ram:0006000a  cmp r0,r28
ram:0006000c  be 0x00060066
ram:0006000e  ld.w 0x2c[r29],r10
ram:00060012  ld.h 0x40[r10],r15
ram:00060016  ld.w 0x44[r10],r14
ram:0006001a  movea 0x4,sp,r6
ram:0006001e  mov 0x6002a,lp
ram:00060024  mov r15,r7
ram:00060026  add r29,r7
ram:00060028  jmp [r14]
ram:0006002a  ld.w 0x4[sp],r13
ram:0006002e  mov r28,r6
ram:00060030  mov sp,r7
ram:00060032  st.w r13,0x0[sp]
ram:00060036  jarl 0x00068e38,lp
ram:0006003a  ld.h 0x0[sp],r12
ram:0006003e  ld.h 0x2[sp],r11
ram:00060042  ld.w 0x2c[r29],r10
ram:00060046  st.h r12,0x10[r29]
ram:0006004a  st.h r11,0x12[r29]
ram:0006004e  ld.h 0x20[r10],r17
ram:00060052  mov r28,r7
ram:00060054  ld.w 0x24[r10],r16
ram:00060058  mov 0x60064,lp
ram:0006005e  mov r17,r6
ram:00060060  add r29,r6
ram:00060062  jmp [r16]
ram:00060064  br 0x0006008e
ram:00060066  LAB_ram_00060066: st.w r28,0x8[r29]
ram:0006006a  movhi 0x100,r0,r14
ram:0006006e  ld.bu 0x483[r14],r14
ram:00060072  addi -0x19,r14,r0
ram:00060076  bc 0x0006008e
ram:00060078  mov r14,r10
ram:0006007a  shl 0x2,r14
ram:0006007c  movhi 0x103,r14,r14
ram:00060080  st.w r29,-0x62dc[r14]
ram:00060084  movhi 0x100,r0,r11
ram:00060088  add 0x1,r10
ram:0006008a  st.b r10,0x483[r11]
ram:0006008e  LAB_ram_0006008e: ld.w 0xc[sp],r28
ram:00060092  ld.w 0x8[sp],r29
ram:00060096  ld.w 0x10[sp],lp
ram:0006009a  addi 0x14,sp,sp
ram:0006009e  jmp [lp]
*/
