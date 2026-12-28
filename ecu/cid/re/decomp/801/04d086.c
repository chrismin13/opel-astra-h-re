// CPanel_Create @ ram:0004d086  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CPanel_Create(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:0004d086  addi -0x14,sp,sp
ram:0004d08a  st.w lp,0x10[sp]
ram:0004d08e  mov 0x1,r17
ram:0004d090  st.w r29,0x8[sp]
ram:0004d094  mov r6,r29
ram:0004d096  ld.hu 0x14[sp],r10
ram:0004d09a  st.w r28,0xc[sp]
ram:0004d09e  ld.w 0x1c[sp],r28
ram:0004d0a2  st.b r17,0x29[r29]
ram:0004d0a6  st.h r0,0xf8[r29]
ram:0004d0aa  st.b r0,0xc[r29]
ram:0004d0ae  st.h r7,0x10[r29]
ram:0004d0b2  st.h r8,0x12[r29]
ram:0004d0b6  st.h r9,0x14[r29]
ram:0004d0ba  st.h r10,0x16[r29]
ram:0004d0be  cmp r0,r28
ram:0004d0c0  be 0x0004d11a
ram:0004d0c2  ld.w 0x2c[r29],r10
ram:0004d0c6  ld.h 0x40[r10],r15
ram:0004d0ca  ld.w 0x44[r10],r14
ram:0004d0ce  movea 0x4,sp,r6
ram:0004d0d2  mov 0x4d0de,lp
ram:0004d0d8  mov r15,r7
ram:0004d0da  add r29,r7
ram:0004d0dc  jmp [r14]
ram:0004d0de  ld.w 0x4[sp],r13
ram:0004d0e2  mov r28,r6
ram:0004d0e4  mov sp,r7
ram:0004d0e6  st.w r13,0x0[sp]
ram:0004d0ea  jarl 0x00067838,lp
ram:0004d0ee  ld.h 0x0[sp],r12
ram:0004d0f2  ld.h 0x2[sp],r11
ram:0004d0f6  ld.w 0x2c[r29],r10
ram:0004d0fa  st.h r12,0x10[r29]
ram:0004d0fe  st.h r11,0x12[r29]
ram:0004d102  ld.h 0x20[r10],r17
ram:0004d106  mov r28,r7
ram:0004d108  ld.w 0x24[r10],r16
ram:0004d10c  mov 0x4d118,lp
ram:0004d112  mov r17,r6
ram:0004d114  add r29,r6
ram:0004d116  jmp [r16]
ram:0004d118  br 0x0004d142
ram:0004d11a  LAB_ram_0004d11a: st.w r28,0x8[r29]
ram:0004d11e  movhi 0x108,r0,r14
ram:0004d122  ld.bu 0x863[r14],r14
ram:0004d126  addi -0x19,r14,r0
ram:0004d12a  bc 0x0004d142
ram:0004d12c  mov r14,r10
ram:0004d12e  shl 0x2,r14
ram:0004d130  movhi 0x10b,r14,r14
ram:0004d134  st.w r29,-0x5c74[r14]
ram:0004d138  movhi 0x108,r0,r11
ram:0004d13c  add 0x1,r10
ram:0004d13e  st.b r10,0x863[r11]
ram:0004d142  LAB_ram_0004d142: ld.w 0xc[sp],r28
ram:0004d146  ld.w 0x8[sp],r29
ram:0004d14a  ld.w 0x10[sp],lp
ram:0004d14e  addi 0x14,sp,sp
ram:0004d152  jmp [lp]
*/
