// CPageCtrlPanel_Create @ ram:0005818e  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CPageCtrlPanel_Create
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
ram:0005818e  addi -0x14,sp,sp
ram:00058192  st.w lp,0x10[sp]
ram:00058196  mov 0x1,r17
ram:00058198  st.w r29,0x8[sp]
ram:0005819c  mov r6,r29
ram:0005819e  ld.hu 0x14[sp],r10
ram:000581a2  st.w r28,0xc[sp]
ram:000581a6  ld.w 0x1c[sp],r28
ram:000581aa  st.b r17,0x29[r29]
ram:000581ae  st.h r0,0xf8[r29]
ram:000581b2  st.b r0,0xc[r29]
ram:000581b6  st.h r7,0x10[r29]
ram:000581ba  st.h r8,0x12[r29]
ram:000581be  st.h r9,0x14[r29]
ram:000581c2  st.h r10,0x16[r29]
ram:000581c6  cmp r0,r28
ram:000581c8  be 0x00058222
ram:000581ca  ld.w 0x2c[r29],r10
ram:000581ce  ld.h 0x40[r10],r15
ram:000581d2  ld.w 0x44[r10],r14
ram:000581d6  movea 0x4,sp,r6
ram:000581da  mov 0x581e6,lp
ram:000581e0  mov r15,r7
ram:000581e2  add r29,r7
ram:000581e4  jmp [r14]
ram:000581e6  ld.w 0x4[sp],r13
ram:000581ea  mov r28,r6
ram:000581ec  mov sp,r7
ram:000581ee  st.w r13,0x0[sp]
ram:000581f2  jarl 0x00067716,lp
ram:000581f6  ld.h 0x0[sp],r12
ram:000581fa  ld.h 0x2[sp],r11
ram:000581fe  ld.w 0x2c[r29],r10
ram:00058202  st.h r12,0x10[r29]
ram:00058206  st.h r11,0x12[r29]
ram:0005820a  ld.h 0x20[r10],r17
ram:0005820e  mov r28,r7
ram:00058210  ld.w 0x24[r10],r16
ram:00058214  mov 0x58220,lp
ram:0005821a  mov r17,r6
ram:0005821c  add r29,r6
ram:0005821e  jmp [r16]
ram:00058220  br 0x0005824a
ram:00058222  LAB_ram_00058222: st.w r28,0x8[r29]
ram:00058226  movhi 0x108,r0,r14
ram:0005822a  ld.bu 0x863[r14],r14
ram:0005822e  addi -0x19,r14,r0
ram:00058232  bc 0x0005824a
ram:00058234  mov r14,r10
ram:00058236  shl 0x2,r14
ram:00058238  movhi 0x10b,r14,r14
ram:0005823c  st.w r29,-0x5da0[r14]
ram:00058240  movhi 0x108,r0,r11
ram:00058244  add 0x1,r10
ram:00058246  st.b r10,0x863[r11]
ram:0005824a  LAB_ram_0005824a: ld.w 0xc[sp],r28
ram:0005824e  ld.w 0x8[sp],r29
ram:00058252  ld.w 0x10[sp],lp
ram:00058256  addi 0x14,sp,sp
ram:0005825a  jmp [lp]
*/
