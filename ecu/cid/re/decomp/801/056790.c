// CMenuCtrlPanel_Create_b @ ram:00056790  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CMenuCtrlPanel_Create_b
               (int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined4 param_6,int param_7)

{
  undefined4 local_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x29) = 1;
  *(undefined2 *)(param_1 + 0xf8) = 0;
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
ram:00056790  addi -0x14,sp,sp
ram:00056794  st.w lp,0x10[sp]
ram:00056798  mov 0x1,r17
ram:0005679a  st.w r29,0x8[sp]
ram:0005679e  mov r6,r29
ram:000567a0  ld.hu 0x14[sp],r10
ram:000567a4  st.w r28,0xc[sp]
ram:000567a8  ld.w 0x1c[sp],r28
ram:000567ac  st.b r17,0x29[r29]
ram:000567b0  st.h r0,0xf8[r29]
ram:000567b4  st.b r0,0xc[r29]
ram:000567b8  st.h r7,0x10[r29]
ram:000567bc  st.h r8,0x12[r29]
ram:000567c0  st.h r9,0x14[r29]
ram:000567c4  st.h r10,0x16[r29]
ram:000567c8  cmp r0,r28
ram:000567ca  be 0x00056824
ram:000567cc  ld.w 0x2c[r29],r10
ram:000567d0  ld.h 0x40[r10],r15
ram:000567d4  ld.w 0x44[r10],r14
ram:000567d8  movea 0x4,sp,r6
ram:000567dc  mov 0x567e8,lp
ram:000567e2  mov r15,r7
ram:000567e4  add r29,r7
ram:000567e6  jmp [r14]
ram:000567e8  ld.w 0x4[sp],r13
ram:000567ec  mov r28,r6
ram:000567ee  mov sp,r7
ram:000567f0  st.w r13,0x0[sp]
ram:000567f4  jarl 0x00067838,lp
ram:000567f8  ld.h 0x0[sp],r12
ram:000567fc  ld.h 0x2[sp],r11
ram:00056800  ld.w 0x2c[r29],r10
ram:00056804  st.h r12,0x10[r29]
ram:00056808  st.h r11,0x12[r29]
ram:0005680c  ld.h 0x20[r10],r17
ram:00056810  mov r28,r7
ram:00056812  ld.w 0x24[r10],r16
ram:00056816  mov 0x56822,lp
ram:0005681c  mov r17,r6
ram:0005681e  add r29,r6
ram:00056820  jmp [r16]
ram:00056822  br 0x0005684c
ram:00056824  LAB_ram_00056824: st.w r28,0x8[r29]
ram:00056828  movhi 0x108,r0,r14
ram:0005682c  ld.bu 0x863[r14],r14
ram:00056830  addi -0x19,r14,r0
ram:00056834  bc 0x0005684c
ram:00056836  mov r14,r10
ram:00056838  shl 0x2,r14
ram:0005683a  movhi 0x10b,r14,r14
ram:0005683e  st.w r29,-0x5c74[r14]
ram:00056842  movhi 0x108,r0,r11
ram:00056846  add 0x1,r10
ram:00056848  st.b r10,0x863[r11]
ram:0005684c  LAB_ram_0005684c: ld.w 0xc[sp],r28
ram:00056850  ld.w 0x8[sp],r29
ram:00056854  ld.w 0x10[sp],lp
ram:00056858  addi 0x14,sp,sp
ram:0005685c  jmp [lp]
*/
