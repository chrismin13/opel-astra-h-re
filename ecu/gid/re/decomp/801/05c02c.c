// FUN_ram_0005c02c @ ram:0005c02c  (206 bytes)

void FUN_ram_0005c02c(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                     undefined2 param_5,undefined4 param_6,int param_7)

{
  undefined4 local_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x29) = 1;
  *(undefined2 *)(param_1 + 100) = 0;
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
ram:0005c02c  addi -0x14,sp,sp
ram:0005c030  st.w lp,0x10[sp]
ram:0005c034  mov 0x1,r17
ram:0005c036  st.w r29,0x8[sp]
ram:0005c03a  mov r6,r29
ram:0005c03c  ld.hu 0x14[sp],r10
ram:0005c040  st.w r28,0xc[sp]
ram:0005c044  ld.w 0x1c[sp],r28
ram:0005c048  st.b r17,0x29[r29]
ram:0005c04c  st.h r0,0x64[r29]
ram:0005c050  st.b r0,0xc[r29]
ram:0005c054  st.h r7,0x10[r29]
ram:0005c058  st.h r8,0x12[r29]
ram:0005c05c  st.h r9,0x14[r29]
ram:0005c060  st.h r10,0x16[r29]
ram:0005c064  cmp r0,r28
ram:0005c066  be 0x0005c0c0
ram:0005c068  ld.w 0x2c[r29],r10
ram:0005c06c  ld.h 0x40[r10],r15
ram:0005c070  ld.w 0x44[r10],r14
ram:0005c074  movea 0x4,sp,r6
ram:0005c078  mov 0x5c084,lp
ram:0005c07e  mov r15,r7
ram:0005c080  add r29,r7
ram:0005c082  jmp [r14]
ram:0005c084  ld.w 0x4[sp],r13
ram:0005c088  mov r28,r6
ram:0005c08a  mov sp,r7
ram:0005c08c  st.w r13,0x0[sp]
ram:0005c090  jarl 0x00068e38,lp
ram:0005c094  ld.h 0x0[sp],r12
ram:0005c098  ld.h 0x2[sp],r11
ram:0005c09c  ld.w 0x2c[r29],r10
ram:0005c0a0  st.h r12,0x10[r29]
ram:0005c0a4  st.h r11,0x12[r29]
ram:0005c0a8  ld.h 0x20[r10],r17
ram:0005c0ac  mov r28,r7
ram:0005c0ae  ld.w 0x24[r10],r16
ram:0005c0b2  mov 0x5c0be,lp
ram:0005c0b8  mov r17,r6
ram:0005c0ba  add r29,r6
ram:0005c0bc  jmp [r16]
ram:0005c0be  br 0x0005c0e8
ram:0005c0c0  LAB_ram_0005c0c0: st.w r28,0x8[r29]
ram:0005c0c4  movhi 0x100,r0,r14
ram:0005c0c8  ld.bu 0x483[r14],r14
ram:0005c0cc  addi -0x19,r14,r0
ram:0005c0d0  bc 0x0005c0e8
ram:0005c0d2  mov r14,r10
ram:0005c0d4  shl 0x2,r14
ram:0005c0d6  movhi 0x103,r14,r14
ram:0005c0da  st.w r29,-0x62dc[r14]
ram:0005c0de  movhi 0x100,r0,r11
ram:0005c0e2  add 0x1,r10
ram:0005c0e4  st.b r10,0x483[r11]
ram:0005c0e8  LAB_ram_0005c0e8: ld.w 0xc[sp],r28
ram:0005c0ec  ld.w 0x8[sp],r29
ram:0005c0f0  ld.w 0x10[sp],lp
ram:0005c0f4  addi 0x14,sp,sp
ram:0005c0f8  jmp [lp]
*/
