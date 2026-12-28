// CStartPictureBase_Create @ ram:00066412  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CStartPictureBase_Create
               (int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00066412  addi -0x14,sp,sp
ram:00066416  st.w lp,0x10[sp]
ram:0006641a  mov 0x1,r17
ram:0006641c  st.w r29,0x8[sp]
ram:00066420  mov r6,r29
ram:00066422  ld.hu 0x14[sp],r10
ram:00066426  st.w r28,0xc[sp]
ram:0006642a  ld.w 0x1c[sp],r28
ram:0006642e  st.b r17,0x29[r29]
ram:00066432  st.h r0,0x64[r29]
ram:00066436  st.b r0,0xc[r29]
ram:0006643a  st.h r7,0x10[r29]
ram:0006643e  st.h r8,0x12[r29]
ram:00066442  st.h r9,0x14[r29]
ram:00066446  st.h r10,0x16[r29]
ram:0006644a  cmp r0,r28
ram:0006644c  be 0x000664a6
ram:0006644e  ld.w 0x2c[r29],r10
ram:00066452  ld.h 0x40[r10],r15
ram:00066456  ld.w 0x44[r10],r14
ram:0006645a  movea 0x4,sp,r6
ram:0006645e  mov 0x6646a,lp
ram:00066464  mov r15,r7
ram:00066466  add r29,r7
ram:00066468  jmp [r14]
ram:0006646a  ld.w 0x4[sp],r13
ram:0006646e  mov r28,r6
ram:00066470  mov sp,r7
ram:00066472  st.w r13,0x0[sp]
ram:00066476  jarl 0x00067716,lp
ram:0006647a  ld.h 0x0[sp],r12
ram:0006647e  ld.h 0x2[sp],r11
ram:00066482  ld.w 0x2c[r29],r10
ram:00066486  st.h r12,0x10[r29]
ram:0006648a  st.h r11,0x12[r29]
ram:0006648e  ld.h 0x20[r10],r17
ram:00066492  mov r28,r7
ram:00066494  ld.w 0x24[r10],r16
ram:00066498  mov 0x664a4,lp
ram:0006649e  mov r17,r6
ram:000664a0  add r29,r6
ram:000664a2  jmp [r16]
ram:000664a4  br 0x000664ce
ram:000664a6  LAB_ram_000664a6: st.w r28,0x8[r29]
ram:000664aa  movhi 0x108,r0,r14
ram:000664ae  ld.bu 0x863[r14],r14
ram:000664b2  addi -0x19,r14,r0
ram:000664b6  bc 0x000664ce
ram:000664b8  mov r14,r10
ram:000664ba  shl 0x2,r14
ram:000664bc  movhi 0x10b,r14,r14
ram:000664c0  st.w r29,-0x5da0[r14]
ram:000664c4  movhi 0x108,r0,r11
ram:000664c8  add 0x1,r10
ram:000664ca  st.b r10,0x863[r11]
ram:000664ce  LAB_ram_000664ce: ld.w 0xc[sp],r28
ram:000664d2  ld.w 0x8[sp],r29
ram:000664d6  ld.w 0x10[sp],lp
ram:000664da  addi 0x14,sp,sp
ram:000664de  jmp [lp]
*/
