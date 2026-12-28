// CScrollBar_SetTemplate @ ram:00052ee2  (224 bytes)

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
ram:00052ee2  add -0xc,sp
ram:00052ee4  st.w lp,0x8[sp]
ram:00052ee8  st.w r29,0x4[sp]
ram:00052eec  mov r6,r29
ram:00052eee  ld.bu 0xc[sp],r11
ram:00052ef2  ld.w 0x10[sp],r10
ram:00052ef6  st.w r7,0x44[r29]
ram:00052efa  st.w r8,0x48[r29]
ram:00052efe  ld.h 0x0[r9],r15
ram:00052f02  st.h r15,0x3c[r29]
ram:00052f06  ld.h 0x2[r9],r14
ram:00052f0a  st.h r14,0x3e[r29]
ram:00052f0e  ld.h 0x4[r9],r13
ram:00052f12  st.h r13,0x40[r29]
ram:00052f16  ld.h 0x6[r9],r12
ram:00052f1a  st.w r10,0x54[r29]
ram:00052f1e  ld.w 0x2c[r29],r10
ram:00052f22  st.h r12,0x42[r29]
ram:00052f26  st.b r11,0x4e[r29]
ram:00052f2a  addi 0x38,r10,r10
ram:00052f2e  cmp 0x1,r11
ram:00052f30  bne 0x00052f6c
ram:00052f32  mov r10,r14
ram:00052f34  ld.h 0x0[r14],r6
ram:00052f38  mov r7,r10
ram:00052f3a  ld.h 0x0[r10],r16
ram:00052f3e  ld.h 0x2[r10],r15
ram:00052f42  add r29,r6
ram:00052f44  ld.hu 0x4[r10],r11
ram:00052f48  mov r16,r7
ram:00052f4a  add -0x3,r15
ram:00052f4c  ld.hu 0x6[r10],r10
ram:00052f50  mov r15,r13
ram:00052f52  sxh r13
ram:00052f54  mov r13,r12
ram:00052f56  st.w r10,0x0[sp]
ram:00052f5a  ld.w 0x4[r14],r17
ram:00052f5e  mov r12,r8
ram:00052f60  mov r11,r9
ram:00052f62  mov 0x52f6a,lp
ram:00052f68  jmp [r17]
ram:00052f6a  br 0x00052f9e
ram:00052f6c  LAB_ram_00052f6c: mov r10,r16
ram:00052f6e  ld.h 0x0[r16],r15
ram:00052f72  mov r7,r10
ram:00052f74  ld.h 0x0[r10],r14
ram:00052f78  ld.hu 0x6[r10],r11
ram:00052f7c  mov r15,r6
ram:00052f7e  add r29,r6
ram:00052f80  mov r14,r7
ram:00052f82  ld.h 0x2[r10],r13
ram:00052f86  ld.hu 0x4[r10],r12
ram:00052f8a  st.w r11,0x0[sp]
ram:00052f8e  ld.w 0x4[r16],r10
ram:00052f92  mov r13,r8
ram:00052f94  mov r12,r9
ram:00052f96  mov 0x52f9e,lp
ram:00052f9c  jmp [r10]
ram:00052f9e  LAB_ram_00052f9e: ld.w 0x2c[r29],r10
ram:00052fa2  ld.h 0x10[r10],r16
ram:00052fa6  ld.w 0x14[r10],r15
ram:00052faa  mov 0x52fb6,lp
ram:00052fb0  mov r16,r6
ram:00052fb2  add r29,r6
ram:00052fb4  jmp [r15]
ram:00052fb6  ld.w 0x4[sp],r29
ram:00052fba  ld.w 0x8[sp],lp
ram:00052fbe  add 0xc,sp
ram:00052fc0  jmp [lp]
*/
