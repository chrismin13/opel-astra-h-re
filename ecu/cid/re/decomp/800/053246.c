// CScrollBar_CreateBase @ ram:00053246  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CScrollBar_CreateBase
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
ram:00053246  addi -0x14,sp,sp
ram:0005324a  st.w lp,0x10[sp]
ram:0005324e  mov 0x1,r17
ram:00053250  st.w r29,0x8[sp]
ram:00053254  mov r6,r29
ram:00053256  ld.hu 0x14[sp],r10
ram:0005325a  st.w r28,0xc[sp]
ram:0005325e  ld.w 0x1c[sp],r28
ram:00053262  st.b r17,0x29[r29]
ram:00053266  st.h r0,0x34[r29]
ram:0005326a  st.b r0,0xc[r29]
ram:0005326e  st.h r7,0x10[r29]
ram:00053272  st.h r8,0x12[r29]
ram:00053276  st.h r9,0x14[r29]
ram:0005327a  st.h r10,0x16[r29]
ram:0005327e  cmp r0,r28
ram:00053280  be 0x000532da
ram:00053282  ld.w 0x2c[r29],r10
ram:00053286  ld.h 0x40[r10],r15
ram:0005328a  ld.w 0x44[r10],r14
ram:0005328e  movea 0x4,sp,r6
ram:00053292  mov 0x5329e,lp
ram:00053298  mov r15,r7
ram:0005329a  add r29,r7
ram:0005329c  jmp [r14]
ram:0005329e  ld.w 0x4[sp],r13
ram:000532a2  mov r28,r6
ram:000532a4  mov sp,r7
ram:000532a6  st.w r13,0x0[sp]
ram:000532aa  jarl 0x00067716,lp
ram:000532ae  ld.h 0x0[sp],r12
ram:000532b2  ld.h 0x2[sp],r11
ram:000532b6  ld.w 0x2c[r29],r10
ram:000532ba  st.h r12,0x10[r29]
ram:000532be  st.h r11,0x12[r29]
ram:000532c2  ld.h 0x20[r10],r17
ram:000532c6  mov r28,r7
ram:000532c8  ld.w 0x24[r10],r16
ram:000532cc  mov 0x532d8,lp
ram:000532d2  mov r17,r6
ram:000532d4  add r29,r6
ram:000532d6  jmp [r16]
ram:000532d8  br 0x00053302
ram:000532da  LAB_ram_000532da: st.w r28,0x8[r29]
ram:000532de  movhi 0x108,r0,r14
ram:000532e2  ld.bu 0x863[r14],r14
ram:000532e6  addi -0x19,r14,r0
ram:000532ea  bc 0x00053302
ram:000532ec  mov r14,r10
ram:000532ee  shl 0x2,r14
ram:000532f0  movhi 0x10b,r14,r14
ram:000532f4  st.w r29,-0x5da0[r14]
ram:000532f8  movhi 0x108,r0,r11
ram:000532fc  add 0x1,r10
ram:000532fe  st.b r10,0x863[r11]
ram:00053302  LAB_ram_00053302: ld.w 0xc[sp],r28
ram:00053306  ld.w 0x8[sp],r29
ram:0005330a  ld.w 0x10[sp],lp
ram:0005330e  addi 0x14,sp,sp
ram:00053312  jmp [lp]
*/
