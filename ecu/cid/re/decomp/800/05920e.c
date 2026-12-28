// CPopupInfoStringPanel_Create @ ram:0005920e  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CPopupInfoStringPanel_Create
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
ram:0005920e  addi -0x14,sp,sp
ram:00059212  st.w lp,0x10[sp]
ram:00059216  mov 0x1,r17
ram:00059218  st.w r29,0x8[sp]
ram:0005921c  mov r6,r29
ram:0005921e  ld.hu 0x14[sp],r10
ram:00059222  st.w r28,0xc[sp]
ram:00059226  ld.w 0x1c[sp],r28
ram:0005922a  st.b r17,0x29[r29]
ram:0005922e  st.h r0,0xf8[r29]
ram:00059232  st.b r0,0xc[r29]
ram:00059236  st.h r7,0x10[r29]
ram:0005923a  st.h r8,0x12[r29]
ram:0005923e  st.h r9,0x14[r29]
ram:00059242  st.h r10,0x16[r29]
ram:00059246  cmp r0,r28
ram:00059248  be 0x000592a2
ram:0005924a  ld.w 0x2c[r29],r10
ram:0005924e  ld.h 0x40[r10],r15
ram:00059252  ld.w 0x44[r10],r14
ram:00059256  movea 0x4,sp,r6
ram:0005925a  mov 0x59266,lp
ram:00059260  mov r15,r7
ram:00059262  add r29,r7
ram:00059264  jmp [r14]
ram:00059266  ld.w 0x4[sp],r13
ram:0005926a  mov r28,r6
ram:0005926c  mov sp,r7
ram:0005926e  st.w r13,0x0[sp]
ram:00059272  jarl 0x00067716,lp
ram:00059276  ld.h 0x0[sp],r12
ram:0005927a  ld.h 0x2[sp],r11
ram:0005927e  ld.w 0x2c[r29],r10
ram:00059282  st.h r12,0x10[r29]
ram:00059286  st.h r11,0x12[r29]
ram:0005928a  ld.h 0x20[r10],r17
ram:0005928e  mov r28,r7
ram:00059290  ld.w 0x24[r10],r16
ram:00059294  mov 0x592a0,lp
ram:0005929a  mov r17,r6
ram:0005929c  add r29,r6
ram:0005929e  jmp [r16]
ram:000592a0  br 0x000592ca
ram:000592a2  LAB_ram_000592a2: st.w r28,0x8[r29]
ram:000592a6  movhi 0x108,r0,r14
ram:000592aa  ld.bu 0x863[r14],r14
ram:000592ae  addi -0x19,r14,r0
ram:000592b2  bc 0x000592ca
ram:000592b4  mov r14,r10
ram:000592b6  shl 0x2,r14
ram:000592b8  movhi 0x10b,r14,r14
ram:000592bc  st.w r29,-0x5da0[r14]
ram:000592c0  movhi 0x108,r0,r11
ram:000592c4  add 0x1,r10
ram:000592c6  st.b r10,0x863[r11]
ram:000592ca  LAB_ram_000592ca: ld.w 0xc[sp],r28
ram:000592ce  ld.w 0x8[sp],r29
ram:000592d2  ld.w 0x10[sp],lp
ram:000592d6  addi 0x14,sp,sp
ram:000592da  jmp [lp]
*/
