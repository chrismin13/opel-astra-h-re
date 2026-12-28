// FUN_ram_0004d27c @ ram:0004d27c  (206 bytes)

void FUN_ram_0004d27c(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    if (DAT_ram_0100047f < 0x19) {
      (&DAT_ram_01029bf4)[DAT_ram_0100047f] = param_1;
      DAT_ram_0100047f = DAT_ram_0100047f + 1;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x44))
              (&uStack_10,*(short *)(*(int *)(param_1 + 0x2c) + 0x40) + param_1);
    local_14 = uStack_10;
    FUN_ram_00068dfe(param_7,&local_14);
    *(undefined2 *)(param_1 + 0x10) = (undefined2)local_14;
    *(undefined2 *)(param_1 + 0x12) = local_14._2_2_;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x20) + param_1,param_7);
  }
  return;
}


/* ---- disassembly ----
ram:0004d27c  addi -0x14,sp,sp
ram:0004d280  st.w lp,0x10[sp]
ram:0004d284  mov 0x1,r17
ram:0004d286  st.w r29,0x8[sp]
ram:0004d28a  mov r6,r29
ram:0004d28c  ld.hu 0x14[sp],r10
ram:0004d290  st.w r28,0xc[sp]
ram:0004d294  ld.w 0x1c[sp],r28
ram:0004d298  st.b r17,0x29[r29]
ram:0004d29c  st.h r0,0x64[r29]
ram:0004d2a0  st.b r0,0xc[r29]
ram:0004d2a4  st.h r7,0x10[r29]
ram:0004d2a8  st.h r8,0x12[r29]
ram:0004d2ac  st.h r9,0x14[r29]
ram:0004d2b0  st.h r10,0x16[r29]
ram:0004d2b4  cmp r0,r28
ram:0004d2b6  be 0x0004d310
ram:0004d2b8  ld.w 0x2c[r29],r10
ram:0004d2bc  ld.h 0x40[r10],r15
ram:0004d2c0  ld.w 0x44[r10],r14
ram:0004d2c4  movea 0x4,sp,r6
ram:0004d2c8  mov 0x4d2d4,lp
ram:0004d2ce  mov r15,r7
ram:0004d2d0  add r29,r7
ram:0004d2d2  jmp [r14]
ram:0004d2d4  ld.w 0x4[sp],r13
ram:0004d2d8  mov r28,r6
ram:0004d2da  mov sp,r7
ram:0004d2dc  st.w r13,0x0[sp]
ram:0004d2e0  jarl 0x00068dfe,lp
ram:0004d2e4  ld.h 0x0[sp],r12
ram:0004d2e8  ld.h 0x2[sp],r11
ram:0004d2ec  ld.w 0x2c[r29],r10
ram:0004d2f0  st.h r12,0x10[r29]
ram:0004d2f4  st.h r11,0x12[r29]
ram:0004d2f8  ld.h 0x20[r10],r17
ram:0004d2fc  mov r28,r7
ram:0004d2fe  ld.w 0x24[r10],r16
ram:0004d302  mov 0x4d30e,lp
ram:0004d308  mov r17,r6
ram:0004d30a  add r29,r6
ram:0004d30c  jmp [r16]
ram:0004d30e  br 0x0004d338
ram:0004d310  LAB_ram_0004d310: st.w r28,0x8[r29]
ram:0004d314  movhi 0x100,r0,r14
ram:0004d318  ld.bu 0x47f[r14],r14
ram:0004d31c  addi -0x19,r14,r0
ram:0004d320  bc 0x0004d338
ram:0004d322  mov r14,r10
ram:0004d324  shl 0x2,r14
ram:0004d326  movhi 0x103,r14,r14
ram:0004d32a  st.w r29,-0x640c[r14]
ram:0004d32e  movhi 0x100,r0,r11
ram:0004d332  add 0x1,r10
ram:0004d334  st.b r10,0x47f[r11]
ram:0004d338  LAB_ram_0004d338: ld.w 0xc[sp],r28
ram:0004d33c  ld.w 0x8[sp],r29
ram:0004d340  ld.w 0x10[sp],lp
ram:0004d344  addi 0x14,sp,sp
ram:0004d348  jmp [lp]
*/
