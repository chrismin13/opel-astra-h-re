// FUN_ram_00056ea6 @ ram:00056ea6  (206 bytes)

void FUN_ram_00056ea6(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00056ea6  addi -0x14,sp,sp
ram:00056eaa  st.w lp,0x10[sp]
ram:00056eae  mov 0x1,r17
ram:00056eb0  st.w r29,0x8[sp]
ram:00056eb4  mov r6,r29
ram:00056eb6  ld.hu 0x14[sp],r10
ram:00056eba  st.w r28,0xc[sp]
ram:00056ebe  ld.w 0x1c[sp],r28
ram:00056ec2  st.b r17,0x29[r29]
ram:00056ec6  st.h r0,0x64[r29]
ram:00056eca  st.b r0,0xc[r29]
ram:00056ece  st.h r7,0x10[r29]
ram:00056ed2  st.h r8,0x12[r29]
ram:00056ed6  st.h r9,0x14[r29]
ram:00056eda  st.h r10,0x16[r29]
ram:00056ede  cmp r0,r28
ram:00056ee0  be 0x00056f3a
ram:00056ee2  ld.w 0x2c[r29],r10
ram:00056ee6  ld.h 0x40[r10],r15
ram:00056eea  ld.w 0x44[r10],r14
ram:00056eee  movea 0x4,sp,r6
ram:00056ef2  mov 0x56efe,lp
ram:00056ef8  mov r15,r7
ram:00056efa  add r29,r7
ram:00056efc  jmp [r14]
ram:00056efe  ld.w 0x4[sp],r13
ram:00056f02  mov r28,r6
ram:00056f04  mov sp,r7
ram:00056f06  st.w r13,0x0[sp]
ram:00056f0a  jarl 0x00068e38,lp
ram:00056f0e  ld.h 0x0[sp],r12
ram:00056f12  ld.h 0x2[sp],r11
ram:00056f16  ld.w 0x2c[r29],r10
ram:00056f1a  st.h r12,0x10[r29]
ram:00056f1e  st.h r11,0x12[r29]
ram:00056f22  ld.h 0x20[r10],r17
ram:00056f26  mov r28,r7
ram:00056f28  ld.w 0x24[r10],r16
ram:00056f2c  mov 0x56f38,lp
ram:00056f32  mov r17,r6
ram:00056f34  add r29,r6
ram:00056f36  jmp [r16]
ram:00056f38  br 0x00056f62
ram:00056f3a  LAB_ram_00056f3a: st.w r28,0x8[r29]
ram:00056f3e  movhi 0x100,r0,r14
ram:00056f42  ld.bu 0x483[r14],r14
ram:00056f46  addi -0x19,r14,r0
ram:00056f4a  bc 0x00056f62
ram:00056f4c  mov r14,r10
ram:00056f4e  shl 0x2,r14
ram:00056f50  movhi 0x103,r14,r14
ram:00056f54  st.w r29,-0x62dc[r14]
ram:00056f58  movhi 0x100,r0,r11
ram:00056f5c  add 0x1,r10
ram:00056f5e  st.b r10,0x483[r11]
ram:00056f62  LAB_ram_00056f62: ld.w 0xc[sp],r28
ram:00056f66  ld.w 0x8[sp],r29
ram:00056f6a  ld.w 0x10[sp],lp
ram:00056f6e  addi 0x14,sp,sp
ram:00056f72  jmp [lp]
*/
