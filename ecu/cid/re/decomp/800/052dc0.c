// CScrollBar_SetTemplate @ ram:00052dc0  (224 bytes)

/* (track, slider, sizes, dial or bar) */

void CScrollBar_SetTemplate
               (int param_1,short *param_2,undefined4 param_3,undefined2 *param_4,char param_5,
               undefined4 param_6)

{
  undefined2 uVar1;
  int iVar2;
  
  *(short **)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(undefined2 *)(param_1 + 0x3c) = *param_4;
  *(undefined2 *)(param_1 + 0x3e) = param_4[1];
  *(undefined2 *)(param_1 + 0x40) = param_4[2];
  uVar1 = param_4[3];
  *(undefined4 *)(param_1 + 0x54) = param_6;
  iVar2 = *(int *)(param_1 + 0x2c);
  *(undefined2 *)(param_1 + 0x42) = uVar1;
  *(char *)(param_1 + 0x4e) = param_5;
  if (param_5 == '\x01') {
    (**(code **)(iVar2 + 0x3c))
              (*(short *)(iVar2 + 0x38) + param_1,(int)*param_2,(int)(short)(param_2[1] + -3),
               param_2[2],param_2[3]);
  }
  else {
    (**(code **)(iVar2 + 0x3c))
              (*(short *)(iVar2 + 0x38) + param_1,(int)*param_2,(int)param_2[1],param_2[2],
               param_2[3]);
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  return;
}


/* ---- disassembly ----
ram:00052dc0  add -0xc,sp
ram:00052dc2  st.w lp,0x8[sp]
ram:00052dc6  st.w r29,0x4[sp]
ram:00052dca  mov r6,r29
ram:00052dcc  ld.bu 0xc[sp],r11
ram:00052dd0  ld.w 0x10[sp],r10
ram:00052dd4  st.w r7,0x44[r29]
ram:00052dd8  st.w r8,0x48[r29]
ram:00052ddc  ld.h 0x0[r9],r15
ram:00052de0  st.h r15,0x3c[r29]
ram:00052de4  ld.h 0x2[r9],r14
ram:00052de8  st.h r14,0x3e[r29]
ram:00052dec  ld.h 0x4[r9],r13
ram:00052df0  st.h r13,0x40[r29]
ram:00052df4  ld.h 0x6[r9],r12
ram:00052df8  st.w r10,0x54[r29]
ram:00052dfc  ld.w 0x2c[r29],r10
ram:00052e00  st.h r12,0x42[r29]
ram:00052e04  st.b r11,0x4e[r29]
ram:00052e08  addi 0x38,r10,r10
ram:00052e0c  cmp 0x1,r11
ram:00052e0e  bne 0x00052e4a
ram:00052e10  mov r10,r14
ram:00052e12  ld.h 0x0[r14],r6
ram:00052e16  mov r7,r10
ram:00052e18  ld.h 0x0[r10],r16
ram:00052e1c  ld.h 0x2[r10],r15
ram:00052e20  add r29,r6
ram:00052e22  ld.hu 0x4[r10],r11
ram:00052e26  mov r16,r7
ram:00052e28  add -0x3,r15
ram:00052e2a  ld.hu 0x6[r10],r10
ram:00052e2e  mov r15,r13
ram:00052e30  sxh r13
ram:00052e32  mov r13,r12
ram:00052e34  st.w r10,0x0[sp]
ram:00052e38  ld.w 0x4[r14],r17
ram:00052e3c  mov r12,r8
ram:00052e3e  mov r11,r9
ram:00052e40  mov 0x52e48,lp
ram:00052e46  jmp [r17]
ram:00052e48  br 0x00052e7c
ram:00052e4a  LAB_ram_00052e4a: mov r10,r16
ram:00052e4c  ld.h 0x0[r16],r15
ram:00052e50  mov r7,r10
ram:00052e52  ld.h 0x0[r10],r14
ram:00052e56  ld.hu 0x6[r10],r11
ram:00052e5a  mov r15,r6
ram:00052e5c  add r29,r6
ram:00052e5e  mov r14,r7
ram:00052e60  ld.h 0x2[r10],r13
ram:00052e64  ld.hu 0x4[r10],r12
ram:00052e68  st.w r11,0x0[sp]
ram:00052e6c  ld.w 0x4[r16],r10
ram:00052e70  mov r13,r8
ram:00052e72  mov r12,r9
ram:00052e74  mov 0x52e7c,lp
ram:00052e7a  jmp [r10]
ram:00052e7c  LAB_ram_00052e7c: ld.w 0x2c[r29],r10
ram:00052e80  ld.h 0x10[r10],r16
ram:00052e84  ld.w 0x14[r10],r15
ram:00052e88  mov 0x52e94,lp
ram:00052e8e  mov r16,r6
ram:00052e90  add r29,r6
ram:00052e92  jmp [r15]
ram:00052e94  ld.w 0x4[sp],r29
ram:00052e98  ld.w 0x8[sp],lp
ram:00052e9c  add 0xc,sp
ram:00052e9e  jmp [lp]
*/
