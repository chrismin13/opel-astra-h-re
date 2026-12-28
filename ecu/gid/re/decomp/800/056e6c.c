// FUN_ram_00056e6c @ ram:00056e6c  (206 bytes)

void FUN_ram_00056e6c(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00056e6c  addi -0x14,sp,sp
ram:00056e70  st.w lp,0x10[sp]
ram:00056e74  mov 0x1,r17
ram:00056e76  st.w r29,0x8[sp]
ram:00056e7a  mov r6,r29
ram:00056e7c  ld.hu 0x14[sp],r10
ram:00056e80  st.w r28,0xc[sp]
ram:00056e84  ld.w 0x1c[sp],r28
ram:00056e88  st.b r17,0x29[r29]
ram:00056e8c  st.h r0,0x64[r29]
ram:00056e90  st.b r0,0xc[r29]
ram:00056e94  st.h r7,0x10[r29]
ram:00056e98  st.h r8,0x12[r29]
ram:00056e9c  st.h r9,0x14[r29]
ram:00056ea0  st.h r10,0x16[r29]
ram:00056ea4  cmp r0,r28
ram:00056ea6  be 0x00056f00
ram:00056ea8  ld.w 0x2c[r29],r10
ram:00056eac  ld.h 0x40[r10],r15
ram:00056eb0  ld.w 0x44[r10],r14
ram:00056eb4  movea 0x4,sp,r6
ram:00056eb8  mov 0x56ec4,lp
ram:00056ebe  mov r15,r7
ram:00056ec0  add r29,r7
ram:00056ec2  jmp [r14]
ram:00056ec4  ld.w 0x4[sp],r13
ram:00056ec8  mov r28,r6
ram:00056eca  mov sp,r7
ram:00056ecc  st.w r13,0x0[sp]
ram:00056ed0  jarl 0x00068dfe,lp
ram:00056ed4  ld.h 0x0[sp],r12
ram:00056ed8  ld.h 0x2[sp],r11
ram:00056edc  ld.w 0x2c[r29],r10
ram:00056ee0  st.h r12,0x10[r29]
ram:00056ee4  st.h r11,0x12[r29]
ram:00056ee8  ld.h 0x20[r10],r17
ram:00056eec  mov r28,r7
ram:00056eee  ld.w 0x24[r10],r16
ram:00056ef2  mov 0x56efe,lp
ram:00056ef8  mov r17,r6
ram:00056efa  add r29,r6
ram:00056efc  jmp [r16]
ram:00056efe  br 0x00056f28
ram:00056f00  LAB_ram_00056f00: st.w r28,0x8[r29]
ram:00056f04  movhi 0x100,r0,r14
ram:00056f08  ld.bu 0x47f[r14],r14
ram:00056f0c  addi -0x19,r14,r0
ram:00056f10  bc 0x00056f28
ram:00056f12  mov r14,r10
ram:00056f14  shl 0x2,r14
ram:00056f16  movhi 0x103,r14,r14
ram:00056f1a  st.w r29,-0x640c[r14]
ram:00056f1e  movhi 0x100,r0,r11
ram:00056f22  add 0x1,r10
ram:00056f24  st.b r10,0x47f[r11]
ram:00056f28  LAB_ram_00056f28: ld.w 0xc[sp],r28
ram:00056f2c  ld.w 0x8[sp],r29
ram:00056f30  ld.w 0x10[sp],lp
ram:00056f34  addi 0x14,sp,sp
ram:00056f38  jmp [lp]
*/
