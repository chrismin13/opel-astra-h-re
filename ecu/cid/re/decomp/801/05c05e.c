// CGraphicalScaleBase_Create @ ram:0005c05e  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CGraphicalScaleBase_Create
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
ram:0005c05e  addi -0x14,sp,sp
ram:0005c062  st.w lp,0x10[sp]
ram:0005c066  mov 0x1,r17
ram:0005c068  st.w r29,0x8[sp]
ram:0005c06c  mov r6,r29
ram:0005c06e  ld.hu 0x14[sp],r10
ram:0005c072  st.w r28,0xc[sp]
ram:0005c076  ld.w 0x1c[sp],r28
ram:0005c07a  st.b r17,0x29[r29]
ram:0005c07e  st.h r0,0x64[r29]
ram:0005c082  st.b r0,0xc[r29]
ram:0005c086  st.h r7,0x10[r29]
ram:0005c08a  st.h r8,0x12[r29]
ram:0005c08e  st.h r9,0x14[r29]
ram:0005c092  st.h r10,0x16[r29]
ram:0005c096  cmp r0,r28
ram:0005c098  be 0x0005c0f2
ram:0005c09a  ld.w 0x2c[r29],r10
ram:0005c09e  ld.h 0x40[r10],r15
ram:0005c0a2  ld.w 0x44[r10],r14
ram:0005c0a6  movea 0x4,sp,r6
ram:0005c0aa  mov 0x5c0b6,lp
ram:0005c0b0  mov r15,r7
ram:0005c0b2  add r29,r7
ram:0005c0b4  jmp [r14]
ram:0005c0b6  ld.w 0x4[sp],r13
ram:0005c0ba  mov r28,r6
ram:0005c0bc  mov sp,r7
ram:0005c0be  st.w r13,0x0[sp]
ram:0005c0c2  jarl 0x00067838,lp
ram:0005c0c6  ld.h 0x0[sp],r12
ram:0005c0ca  ld.h 0x2[sp],r11
ram:0005c0ce  ld.w 0x2c[r29],r10
ram:0005c0d2  st.h r12,0x10[r29]
ram:0005c0d6  st.h r11,0x12[r29]
ram:0005c0da  ld.h 0x20[r10],r17
ram:0005c0de  mov r28,r7
ram:0005c0e0  ld.w 0x24[r10],r16
ram:0005c0e4  mov 0x5c0f0,lp
ram:0005c0ea  mov r17,r6
ram:0005c0ec  add r29,r6
ram:0005c0ee  jmp [r16]
ram:0005c0f0  br 0x0005c11a
ram:0005c0f2  LAB_ram_0005c0f2: st.w r28,0x8[r29]
ram:0005c0f6  movhi 0x108,r0,r14
ram:0005c0fa  ld.bu 0x863[r14],r14
ram:0005c0fe  addi -0x19,r14,r0
ram:0005c102  bc 0x0005c11a
ram:0005c104  mov r14,r10
ram:0005c106  shl 0x2,r14
ram:0005c108  movhi 0x10b,r14,r14
ram:0005c10c  st.w r29,-0x5c74[r14]
ram:0005c110  movhi 0x108,r0,r11
ram:0005c114  add 0x1,r10
ram:0005c116  st.b r10,0x863[r11]
ram:0005c11a  LAB_ram_0005c11a: ld.w 0xc[sp],r28
ram:0005c11e  ld.w 0x8[sp],r29
ram:0005c122  ld.w 0x10[sp],lp
ram:0005c126  addi 0x14,sp,sp
ram:0005c12a  jmp [lp]
*/
