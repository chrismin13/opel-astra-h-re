// CTestScreenBase_Create @ ram:0005edd8  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CTestScreenBase_Create
               (int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
    if (DAT_ram_01080863 < 0x19) {
      (&DAT_ram_010aa38c)[DAT_ram_01080863] = param_1;
      DAT_ram_01080863 = DAT_ram_01080863 + 1;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x44))
              (&uStack_10,*(short *)(*(int *)(param_1 + 0x2c) + 0x40) + param_1);
    local_14 = uStack_10;
    CWnd_ToScreen(param_7,&local_14);
    *(undefined2 *)(param_1 + 0x10) = (undefined2)local_14;
    *(undefined2 *)(param_1 + 0x12) = local_14._2_2_;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x20) + param_1,param_7);
  }
  return;
}


/* ---- disassembly ----
ram:0005edd8  addi -0x14,sp,sp
ram:0005eddc  st.w lp,0x10[sp]
ram:0005ede0  mov 0x1,r17
ram:0005ede2  st.w r29,0x8[sp]
ram:0005ede6  mov r6,r29
ram:0005ede8  ld.hu 0x14[sp],r10
ram:0005edec  st.w r28,0xc[sp]
ram:0005edf0  ld.w 0x1c[sp],r28
ram:0005edf4  st.b r17,0x29[r29]
ram:0005edf8  st.h r0,0x34[r29]
ram:0005edfc  st.b r0,0xc[r29]
ram:0005ee00  st.h r7,0x10[r29]
ram:0005ee04  st.h r8,0x12[r29]
ram:0005ee08  st.h r9,0x14[r29]
ram:0005ee0c  st.h r10,0x16[r29]
ram:0005ee10  cmp r0,r28
ram:0005ee12  be 0x0005ee6c
ram:0005ee14  ld.w 0x2c[r29],r10
ram:0005ee18  ld.h 0x40[r10],r15
ram:0005ee1c  ld.w 0x44[r10],r14
ram:0005ee20  movea 0x4,sp,r6
ram:0005ee24  mov 0x5ee30,lp
ram:0005ee2a  mov r15,r7
ram:0005ee2c  add r29,r7
ram:0005ee2e  jmp [r14]
ram:0005ee30  ld.w 0x4[sp],r13
ram:0005ee34  mov r28,r6
ram:0005ee36  mov sp,r7
ram:0005ee38  st.w r13,0x0[sp]
ram:0005ee3c  jarl 0x00067838,lp
ram:0005ee40  ld.h 0x0[sp],r12
ram:0005ee44  ld.h 0x2[sp],r11
ram:0005ee48  ld.w 0x2c[r29],r10
ram:0005ee4c  st.h r12,0x10[r29]
ram:0005ee50  st.h r11,0x12[r29]
ram:0005ee54  ld.h 0x20[r10],r17
ram:0005ee58  mov r28,r7
ram:0005ee5a  ld.w 0x24[r10],r16
ram:0005ee5e  mov 0x5ee6a,lp
ram:0005ee64  mov r17,r6
ram:0005ee66  add r29,r6
ram:0005ee68  jmp [r16]
ram:0005ee6a  br 0x0005ee94
ram:0005ee6c  LAB_ram_0005ee6c: st.w r28,0x8[r29]
ram:0005ee70  movhi 0x108,r0,r14
ram:0005ee74  ld.bu 0x863[r14],r14
ram:0005ee78  addi -0x19,r14,r0
ram:0005ee7c  bc 0x0005ee94
ram:0005ee7e  mov r14,r10
ram:0005ee80  shl 0x2,r14
ram:0005ee82  movhi 0x10b,r14,r14
ram:0005ee86  st.w r29,-0x5c74[r14]
ram:0005ee8a  movhi 0x108,r0,r11
ram:0005ee8e  add 0x1,r10
ram:0005ee90  st.b r10,0x863[r11]
ram:0005ee94  LAB_ram_0005ee94: ld.w 0xc[sp],r28
ram:0005ee98  ld.w 0x8[sp],r29
ram:0005ee9c  ld.w 0x10[sp],lp
ram:0005eea0  addi 0x14,sp,sp
ram:0005eea4  jmp [lp]
*/
