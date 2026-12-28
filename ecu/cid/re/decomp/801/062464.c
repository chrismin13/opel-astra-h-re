// CListWindowBase_Create @ ram:00062464  (206 bytes)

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
ram:00062464  addi -0x14,sp,sp
ram:00062468  st.w lp,0x10[sp]
ram:0006246c  mov 0x1,r17
ram:0006246e  st.w r29,0x8[sp]
ram:00062472  mov r6,r29
ram:00062474  ld.hu 0x14[sp],r10
ram:00062478  st.w r28,0xc[sp]
ram:0006247c  ld.w 0x1c[sp],r28
ram:00062480  st.b r17,0x29[r29]
ram:00062484  st.h r0,0x64[r29]
ram:00062488  st.b r0,0xc[r29]
ram:0006248c  st.h r7,0x10[r29]
ram:00062490  st.h r8,0x12[r29]
ram:00062494  st.h r9,0x14[r29]
ram:00062498  st.h r10,0x16[r29]
ram:0006249c  cmp r0,r28
ram:0006249e  be 0x000624f8
ram:000624a0  ld.w 0x2c[r29],r10
ram:000624a4  ld.h 0x40[r10],r15
ram:000624a8  ld.w 0x44[r10],r14
ram:000624ac  movea 0x4,sp,r6
ram:000624b0  mov 0x624bc,lp
ram:000624b6  mov r15,r7
ram:000624b8  add r29,r7
ram:000624ba  jmp [r14]
ram:000624bc  ld.w 0x4[sp],r13
ram:000624c0  mov r28,r6
ram:000624c2  mov sp,r7
ram:000624c4  st.w r13,0x0[sp]
ram:000624c8  jarl 0x00067838,lp
ram:000624cc  ld.h 0x0[sp],r12
ram:000624d0  ld.h 0x2[sp],r11
ram:000624d4  ld.w 0x2c[r29],r10
ram:000624d8  st.h r12,0x10[r29]
ram:000624dc  st.h r11,0x12[r29]
ram:000624e0  ld.h 0x20[r10],r17
ram:000624e4  mov r28,r7
ram:000624e6  ld.w 0x24[r10],r16
ram:000624ea  mov 0x624f6,lp
ram:000624f0  mov r17,r6
ram:000624f2  add r29,r6
ram:000624f4  jmp [r16]
ram:000624f6  br 0x00062520
ram:000624f8  LAB_ram_000624f8: st.w r28,0x8[r29]
ram:000624fc  movhi 0x108,r0,r14
ram:00062500  ld.bu 0x863[r14],r14
ram:00062504  addi -0x19,r14,r0
ram:00062508  bc 0x00062520
ram:0006250a  mov r14,r10
ram:0006250c  shl 0x2,r14
ram:0006250e  movhi 0x10b,r14,r14
ram:00062512  st.w r29,-0x5c74[r14]
ram:00062516  movhi 0x108,r0,r11
ram:0006251a  add 0x1,r10
ram:0006251c  st.b r10,0x863[r11]
ram:00062520  LAB_ram_00062520: ld.w 0xc[sp],r28
ram:00062524  ld.w 0x8[sp],r29
ram:00062528  ld.w 0x10[sp],lp
ram:0006252c  addi 0x14,sp,sp
ram:00062530  jmp [lp]
*/
