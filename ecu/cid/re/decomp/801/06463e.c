// CTypewriterBase_Create @ ram:0006463e  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CTypewriterBase_Create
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
ram:0006463e  addi -0x14,sp,sp
ram:00064642  st.w lp,0x10[sp]
ram:00064646  mov 0x1,r17
ram:00064648  st.w r29,0x8[sp]
ram:0006464c  mov r6,r29
ram:0006464e  ld.hu 0x14[sp],r10
ram:00064652  st.w r28,0xc[sp]
ram:00064656  ld.w 0x1c[sp],r28
ram:0006465a  st.b r17,0x29[r29]
ram:0006465e  st.h r0,0x64[r29]
ram:00064662  st.b r0,0xc[r29]
ram:00064666  st.h r7,0x10[r29]
ram:0006466a  st.h r8,0x12[r29]
ram:0006466e  st.h r9,0x14[r29]
ram:00064672  st.h r10,0x16[r29]
ram:00064676  cmp r0,r28
ram:00064678  be 0x000646d2
ram:0006467a  ld.w 0x2c[r29],r10
ram:0006467e  ld.h 0x40[r10],r15
ram:00064682  ld.w 0x44[r10],r14
ram:00064686  movea 0x4,sp,r6
ram:0006468a  mov 0x64696,lp
ram:00064690  mov r15,r7
ram:00064692  add r29,r7
ram:00064694  jmp [r14]
ram:00064696  ld.w 0x4[sp],r13
ram:0006469a  mov r28,r6
ram:0006469c  mov sp,r7
ram:0006469e  st.w r13,0x0[sp]
ram:000646a2  jarl 0x00067838,lp
ram:000646a6  ld.h 0x0[sp],r12
ram:000646aa  ld.h 0x2[sp],r11
ram:000646ae  ld.w 0x2c[r29],r10
ram:000646b2  st.h r12,0x10[r29]
ram:000646b6  st.h r11,0x12[r29]
ram:000646ba  ld.h 0x20[r10],r17
ram:000646be  mov r28,r7
ram:000646c0  ld.w 0x24[r10],r16
ram:000646c4  mov 0x646d0,lp
ram:000646ca  mov r17,r6
ram:000646cc  add r29,r6
ram:000646ce  jmp [r16]
ram:000646d0  br 0x000646fa
ram:000646d2  LAB_ram_000646d2: st.w r28,0x8[r29]
ram:000646d6  movhi 0x108,r0,r14
ram:000646da  ld.bu 0x863[r14],r14
ram:000646de  addi -0x19,r14,r0
ram:000646e2  bc 0x000646fa
ram:000646e4  mov r14,r10
ram:000646e6  shl 0x2,r14
ram:000646e8  movhi 0x10b,r14,r14
ram:000646ec  st.w r29,-0x5c74[r14]
ram:000646f0  movhi 0x108,r0,r11
ram:000646f4  add 0x1,r10
ram:000646f6  st.b r10,0x863[r11]
ram:000646fa  LAB_ram_000646fa: ld.w 0xc[sp],r28
ram:000646fe  ld.w 0x8[sp],r29
ram:00064702  ld.w 0x10[sp],lp
ram:00064706  addi 0x14,sp,sp
ram:0006470a  jmp [lp]
*/
