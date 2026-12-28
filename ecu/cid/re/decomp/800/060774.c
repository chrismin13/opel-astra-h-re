// CTextBaseWnd_Create @ ram:00060774  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CTextBaseWnd_Create(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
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
ram:00060774  addi -0x14,sp,sp
ram:00060778  st.w lp,0x10[sp]
ram:0006077c  mov 0x1,r17
ram:0006077e  st.w r29,0x8[sp]
ram:00060782  mov r6,r29
ram:00060784  ld.hu 0x14[sp],r10
ram:00060788  st.w r28,0xc[sp]
ram:0006078c  ld.w 0x1c[sp],r28
ram:00060790  st.b r17,0x29[r29]
ram:00060794  st.h r0,0x64[r29]
ram:00060798  st.b r0,0xc[r29]
ram:0006079c  st.h r7,0x10[r29]
ram:000607a0  st.h r8,0x12[r29]
ram:000607a4  st.h r9,0x14[r29]
ram:000607a8  st.h r10,0x16[r29]
ram:000607ac  cmp r0,r28
ram:000607ae  be 0x00060808
ram:000607b0  ld.w 0x2c[r29],r10
ram:000607b4  ld.h 0x40[r10],r15
ram:000607b8  ld.w 0x44[r10],r14
ram:000607bc  movea 0x4,sp,r6
ram:000607c0  mov 0x607cc,lp
ram:000607c6  mov r15,r7
ram:000607c8  add r29,r7
ram:000607ca  jmp [r14]
ram:000607cc  ld.w 0x4[sp],r13
ram:000607d0  mov r28,r6
ram:000607d2  mov sp,r7
ram:000607d4  st.w r13,0x0[sp]
ram:000607d8  jarl 0x00067716,lp
ram:000607dc  ld.h 0x0[sp],r12
ram:000607e0  ld.h 0x2[sp],r11
ram:000607e4  ld.w 0x2c[r29],r10
ram:000607e8  st.h r12,0x10[r29]
ram:000607ec  st.h r11,0x12[r29]
ram:000607f0  ld.h 0x20[r10],r17
ram:000607f4  mov r28,r7
ram:000607f6  ld.w 0x24[r10],r16
ram:000607fa  mov 0x60806,lp
ram:00060800  mov r17,r6
ram:00060802  add r29,r6
ram:00060804  jmp [r16]
ram:00060806  br 0x00060830
ram:00060808  LAB_ram_00060808: st.w r28,0x8[r29]
ram:0006080c  movhi 0x108,r0,r14
ram:00060810  ld.bu 0x863[r14],r14
ram:00060814  addi -0x19,r14,r0
ram:00060818  bc 0x00060830
ram:0006081a  mov r14,r10
ram:0006081c  shl 0x2,r14
ram:0006081e  movhi 0x10b,r14,r14
ram:00060822  st.w r29,-0x5da0[r14]
ram:00060826  movhi 0x108,r0,r11
ram:0006082a  add 0x1,r10
ram:0006082c  st.b r10,0x863[r11]
ram:00060830  LAB_ram_00060830: ld.w 0xc[sp],r28
ram:00060834  ld.w 0x8[sp],r29
ram:00060838  ld.w 0x10[sp],lp
ram:0006083c  addi 0x14,sp,sp
ram:00060840  jmp [lp]
*/
