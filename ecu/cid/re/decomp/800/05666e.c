// CMenuCtrlPanel_Create_b @ ram:0005666e  (206 bytes)

/* copy of CIconBase_Create (5371a), same code */

void CMenuCtrlPanel_Create_b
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
ram:0005666e  addi -0x14,sp,sp
ram:00056672  st.w lp,0x10[sp]
ram:00056676  mov 0x1,r17
ram:00056678  st.w r29,0x8[sp]
ram:0005667c  mov r6,r29
ram:0005667e  ld.hu 0x14[sp],r10
ram:00056682  st.w r28,0xc[sp]
ram:00056686  ld.w 0x1c[sp],r28
ram:0005668a  st.b r17,0x29[r29]
ram:0005668e  st.h r0,0xf8[r29]
ram:00056692  st.b r0,0xc[r29]
ram:00056696  st.h r7,0x10[r29]
ram:0005669a  st.h r8,0x12[r29]
ram:0005669e  st.h r9,0x14[r29]
ram:000566a2  st.h r10,0x16[r29]
ram:000566a6  cmp r0,r28
ram:000566a8  be 0x00056702
ram:000566aa  ld.w 0x2c[r29],r10
ram:000566ae  ld.h 0x40[r10],r15
ram:000566b2  ld.w 0x44[r10],r14
ram:000566b6  movea 0x4,sp,r6
ram:000566ba  mov 0x566c6,lp
ram:000566c0  mov r15,r7
ram:000566c2  add r29,r7
ram:000566c4  jmp [r14]
ram:000566c6  ld.w 0x4[sp],r13
ram:000566ca  mov r28,r6
ram:000566cc  mov sp,r7
ram:000566ce  st.w r13,0x0[sp]
ram:000566d2  jarl 0x00067716,lp
ram:000566d6  ld.h 0x0[sp],r12
ram:000566da  ld.h 0x2[sp],r11
ram:000566de  ld.w 0x2c[r29],r10
ram:000566e2  st.h r12,0x10[r29]
ram:000566e6  st.h r11,0x12[r29]
ram:000566ea  ld.h 0x20[r10],r17
ram:000566ee  mov r28,r7
ram:000566f0  ld.w 0x24[r10],r16
ram:000566f4  mov 0x56700,lp
ram:000566fa  mov r17,r6
ram:000566fc  add r29,r6
ram:000566fe  jmp [r16]
ram:00056700  br 0x0005672a
ram:00056702  LAB_ram_00056702: st.w r28,0x8[r29]
ram:00056706  movhi 0x108,r0,r14
ram:0005670a  ld.bu 0x863[r14],r14
ram:0005670e  addi -0x19,r14,r0
ram:00056712  bc 0x0005672a
ram:00056714  mov r14,r10
ram:00056716  shl 0x2,r14
ram:00056718  movhi 0x10b,r14,r14
ram:0005671c  st.w r29,-0x5da0[r14]
ram:00056720  movhi 0x108,r0,r11
ram:00056724  add 0x1,r10
ram:00056726  st.b r10,0x863[r11]
ram:0005672a  LAB_ram_0005672a: ld.w 0xc[sp],r28
ram:0005672e  ld.w 0x8[sp],r29
ram:00056732  ld.w 0x10[sp],lp
ram:00056736  addi 0x14,sp,sp
ram:0005673a  jmp [lp]
*/
