// CListWindowBase_Create @ ram:00062342  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CListWindowBase_Create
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
ram:00062342  addi -0x14,sp,sp
ram:00062346  st.w lp,0x10[sp]
ram:0006234a  mov 0x1,r17
ram:0006234c  st.w r29,0x8[sp]
ram:00062350  mov r6,r29
ram:00062352  ld.hu 0x14[sp],r10
ram:00062356  st.w r28,0xc[sp]
ram:0006235a  ld.w 0x1c[sp],r28
ram:0006235e  st.b r17,0x29[r29]
ram:00062362  st.h r0,0x64[r29]
ram:00062366  st.b r0,0xc[r29]
ram:0006236a  st.h r7,0x10[r29]
ram:0006236e  st.h r8,0x12[r29]
ram:00062372  st.h r9,0x14[r29]
ram:00062376  st.h r10,0x16[r29]
ram:0006237a  cmp r0,r28
ram:0006237c  be 0x000623d6
ram:0006237e  ld.w 0x2c[r29],r10
ram:00062382  ld.h 0x40[r10],r15
ram:00062386  ld.w 0x44[r10],r14
ram:0006238a  movea 0x4,sp,r6
ram:0006238e  mov 0x6239a,lp
ram:00062394  mov r15,r7
ram:00062396  add r29,r7
ram:00062398  jmp [r14]
ram:0006239a  ld.w 0x4[sp],r13
ram:0006239e  mov r28,r6
ram:000623a0  mov sp,r7
ram:000623a2  st.w r13,0x0[sp]
ram:000623a6  jarl 0x00067716,lp
ram:000623aa  ld.h 0x0[sp],r12
ram:000623ae  ld.h 0x2[sp],r11
ram:000623b2  ld.w 0x2c[r29],r10
ram:000623b6  st.h r12,0x10[r29]
ram:000623ba  st.h r11,0x12[r29]
ram:000623be  ld.h 0x20[r10],r17
ram:000623c2  mov r28,r7
ram:000623c4  ld.w 0x24[r10],r16
ram:000623c8  mov 0x623d4,lp
ram:000623ce  mov r17,r6
ram:000623d0  add r29,r6
ram:000623d2  jmp [r16]
ram:000623d4  br 0x000623fe
ram:000623d6  LAB_ram_000623d6: st.w r28,0x8[r29]
ram:000623da  movhi 0x108,r0,r14
ram:000623de  ld.bu 0x863[r14],r14
ram:000623e2  addi -0x19,r14,r0
ram:000623e6  bc 0x000623fe
ram:000623e8  mov r14,r10
ram:000623ea  shl 0x2,r14
ram:000623ec  movhi 0x10b,r14,r14
ram:000623f0  st.w r29,-0x5da0[r14]
ram:000623f4  movhi 0x108,r0,r11
ram:000623f8  add 0x1,r10
ram:000623fa  st.b r10,0x863[r11]
ram:000623fe  LAB_ram_000623fe: ld.w 0xc[sp],r28
ram:00062402  ld.w 0x8[sp],r29
ram:00062406  ld.w 0x10[sp],lp
ram:0006240a  addi 0x14,sp,sp
ram:0006240e  jmp [lp]
*/
