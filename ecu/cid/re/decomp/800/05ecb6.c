// CTestScreenBase_Create @ ram:0005ecb6  (206 bytes)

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
      (&DAT_ram_010aa260)[DAT_ram_01080863] = param_1;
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
ram:0005ecb6  addi -0x14,sp,sp
ram:0005ecba  st.w lp,0x10[sp]
ram:0005ecbe  mov 0x1,r17
ram:0005ecc0  st.w r29,0x8[sp]
ram:0005ecc4  mov r6,r29
ram:0005ecc6  ld.hu 0x14[sp],r10
ram:0005ecca  st.w r28,0xc[sp]
ram:0005ecce  ld.w 0x1c[sp],r28
ram:0005ecd2  st.b r17,0x29[r29]
ram:0005ecd6  st.h r0,0x34[r29]
ram:0005ecda  st.b r0,0xc[r29]
ram:0005ecde  st.h r7,0x10[r29]
ram:0005ece2  st.h r8,0x12[r29]
ram:0005ece6  st.h r9,0x14[r29]
ram:0005ecea  st.h r10,0x16[r29]
ram:0005ecee  cmp r0,r28
ram:0005ecf0  be 0x0005ed4a
ram:0005ecf2  ld.w 0x2c[r29],r10
ram:0005ecf6  ld.h 0x40[r10],r15
ram:0005ecfa  ld.w 0x44[r10],r14
ram:0005ecfe  movea 0x4,sp,r6
ram:0005ed02  mov 0x5ed0e,lp
ram:0005ed08  mov r15,r7
ram:0005ed0a  add r29,r7
ram:0005ed0c  jmp [r14]
ram:0005ed0e  ld.w 0x4[sp],r13
ram:0005ed12  mov r28,r6
ram:0005ed14  mov sp,r7
ram:0005ed16  st.w r13,0x0[sp]
ram:0005ed1a  jarl 0x00067716,lp
ram:0005ed1e  ld.h 0x0[sp],r12
ram:0005ed22  ld.h 0x2[sp],r11
ram:0005ed26  ld.w 0x2c[r29],r10
ram:0005ed2a  st.h r12,0x10[r29]
ram:0005ed2e  st.h r11,0x12[r29]
ram:0005ed32  ld.h 0x20[r10],r17
ram:0005ed36  mov r28,r7
ram:0005ed38  ld.w 0x24[r10],r16
ram:0005ed3c  mov 0x5ed48,lp
ram:0005ed42  mov r17,r6
ram:0005ed44  add r29,r6
ram:0005ed46  jmp [r16]
ram:0005ed48  br 0x0005ed72
ram:0005ed4a  LAB_ram_0005ed4a: st.w r28,0x8[r29]
ram:0005ed4e  movhi 0x108,r0,r14
ram:0005ed52  ld.bu 0x863[r14],r14
ram:0005ed56  addi -0x19,r14,r0
ram:0005ed5a  bc 0x0005ed72
ram:0005ed5c  mov r14,r10
ram:0005ed5e  shl 0x2,r14
ram:0005ed60  movhi 0x10b,r14,r14
ram:0005ed64  st.w r29,-0x5da0[r14]
ram:0005ed68  movhi 0x108,r0,r11
ram:0005ed6c  add 0x1,r10
ram:0005ed6e  st.b r10,0x863[r11]
ram:0005ed72  LAB_ram_0005ed72: ld.w 0xc[sp],r28
ram:0005ed76  ld.w 0x8[sp],r29
ram:0005ed7a  ld.w 0x10[sp],lp
ram:0005ed7e  addi 0x14,sp,sp
ram:0005ed82  jmp [lp]
*/
