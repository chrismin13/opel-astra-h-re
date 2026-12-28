// FUN_ram_0004d29e @ ram:0004d29e  (206 bytes)

void FUN_ram_0004d29e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0004d29e  addi -0x14,sp,sp
ram:0004d2a2  st.w lp,0x10[sp]
ram:0004d2a6  mov 0x1,r17
ram:0004d2a8  st.w r29,0x8[sp]
ram:0004d2ac  mov r6,r29
ram:0004d2ae  ld.hu 0x14[sp],r10
ram:0004d2b2  st.w r28,0xc[sp]
ram:0004d2b6  ld.w 0x1c[sp],r28
ram:0004d2ba  st.b r17,0x29[r29]
ram:0004d2be  st.h r0,0x64[r29]
ram:0004d2c2  st.b r0,0xc[r29]
ram:0004d2c6  st.h r7,0x10[r29]
ram:0004d2ca  st.h r8,0x12[r29]
ram:0004d2ce  st.h r9,0x14[r29]
ram:0004d2d2  st.h r10,0x16[r29]
ram:0004d2d6  cmp r0,r28
ram:0004d2d8  be 0x0004d332
ram:0004d2da  ld.w 0x2c[r29],r10
ram:0004d2de  ld.h 0x40[r10],r15
ram:0004d2e2  ld.w 0x44[r10],r14
ram:0004d2e6  movea 0x4,sp,r6
ram:0004d2ea  mov 0x4d2f6,lp
ram:0004d2f0  mov r15,r7
ram:0004d2f2  add r29,r7
ram:0004d2f4  jmp [r14]
ram:0004d2f6  ld.w 0x4[sp],r13
ram:0004d2fa  mov r28,r6
ram:0004d2fc  mov sp,r7
ram:0004d2fe  st.w r13,0x0[sp]
ram:0004d302  jarl 0x00068e38,lp
ram:0004d306  ld.h 0x0[sp],r12
ram:0004d30a  ld.h 0x2[sp],r11
ram:0004d30e  ld.w 0x2c[r29],r10
ram:0004d312  st.h r12,0x10[r29]
ram:0004d316  st.h r11,0x12[r29]
ram:0004d31a  ld.h 0x20[r10],r17
ram:0004d31e  mov r28,r7
ram:0004d320  ld.w 0x24[r10],r16
ram:0004d324  mov 0x4d330,lp
ram:0004d32a  mov r17,r6
ram:0004d32c  add r29,r6
ram:0004d32e  jmp [r16]
ram:0004d330  br 0x0004d35a
ram:0004d332  LAB_ram_0004d332: st.w r28,0x8[r29]
ram:0004d336  movhi 0x100,r0,r14
ram:0004d33a  ld.bu 0x483[r14],r14
ram:0004d33e  addi -0x19,r14,r0
ram:0004d342  bc 0x0004d35a
ram:0004d344  mov r14,r10
ram:0004d346  shl 0x2,r14
ram:0004d348  movhi 0x103,r14,r14
ram:0004d34c  st.w r29,-0x62dc[r14]
ram:0004d350  movhi 0x100,r0,r11
ram:0004d354  add 0x1,r10
ram:0004d356  st.b r10,0x483[r11]
ram:0004d35a  LAB_ram_0004d35a: ld.w 0xc[sp],r28
ram:0004d35e  ld.w 0x8[sp],r29
ram:0004d362  ld.w 0x10[sp],lp
ram:0004d366  addi 0x14,sp,sp
ram:0004d36a  jmp [lp]
*/
