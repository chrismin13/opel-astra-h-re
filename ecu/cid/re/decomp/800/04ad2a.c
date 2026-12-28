// CCtrl_Create @ ram:0004ad2a  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CCtrl_Create(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0004ad2a  addi -0x14,sp,sp
ram:0004ad2e  st.w lp,0x10[sp]
ram:0004ad32  mov 0x1,r17
ram:0004ad34  st.w r29,0x8[sp]
ram:0004ad38  mov r6,r29
ram:0004ad3a  ld.hu 0x14[sp],r10
ram:0004ad3e  st.w r28,0xc[sp]
ram:0004ad42  ld.w 0x1c[sp],r28
ram:0004ad46  st.b r17,0x29[r29]
ram:0004ad4a  st.h r0,0x64[r29]
ram:0004ad4e  st.b r0,0xc[r29]
ram:0004ad52  st.h r7,0x10[r29]
ram:0004ad56  st.h r8,0x12[r29]
ram:0004ad5a  st.h r9,0x14[r29]
ram:0004ad5e  st.h r10,0x16[r29]
ram:0004ad62  cmp r0,r28
ram:0004ad64  be 0x0004adbe
ram:0004ad66  ld.w 0x2c[r29],r10
ram:0004ad6a  ld.h 0x40[r10],r15
ram:0004ad6e  ld.w 0x44[r10],r14
ram:0004ad72  movea 0x4,sp,r6
ram:0004ad76  mov 0x4ad82,lp
ram:0004ad7c  mov r15,r7
ram:0004ad7e  add r29,r7
ram:0004ad80  jmp [r14]
ram:0004ad82  ld.w 0x4[sp],r13
ram:0004ad86  mov r28,r6
ram:0004ad88  mov sp,r7
ram:0004ad8a  st.w r13,0x0[sp]
ram:0004ad8e  jarl 0x00067716,lp
ram:0004ad92  ld.h 0x0[sp],r12
ram:0004ad96  ld.h 0x2[sp],r11
ram:0004ad9a  ld.w 0x2c[r29],r10
ram:0004ad9e  st.h r12,0x10[r29]
ram:0004ada2  st.h r11,0x12[r29]
ram:0004ada6  ld.h 0x20[r10],r17
ram:0004adaa  mov r28,r7
ram:0004adac  ld.w 0x24[r10],r16
ram:0004adb0  mov 0x4adbc,lp
ram:0004adb6  mov r17,r6
ram:0004adb8  add r29,r6
ram:0004adba  jmp [r16]
ram:0004adbc  br 0x0004ade6
ram:0004adbe  LAB_ram_0004adbe: st.w r28,0x8[r29]
ram:0004adc2  movhi 0x108,r0,r14
ram:0004adc6  ld.bu 0x863[r14],r14
ram:0004adca  addi -0x19,r14,r0
ram:0004adce  bc 0x0004ade6
ram:0004add0  mov r14,r10
ram:0004add2  shl 0x2,r14
ram:0004add4  movhi 0x10b,r14,r14
ram:0004add8  st.w r29,-0x5da0[r14]
ram:0004addc  movhi 0x108,r0,r11
ram:0004ade0  add 0x1,r10
ram:0004ade2  st.b r10,0x863[r11]
ram:0004ade6  LAB_ram_0004ade6: ld.w 0xc[sp],r28
ram:0004adea  ld.w 0x8[sp],r29
ram:0004adee  ld.w 0x10[sp],lp
ram:0004adf2  addi 0x14,sp,sp
ram:0004adf6  jmp [lp]
*/
