// CCtrl_ApplyTemplate @ ram:0004a8c2  (180 bytes)

/* rectangle from the template (no rectangle = hidden), then the class's HandleTemplate */

undefined1 CCtrl_ApplyTemplate(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  short *psVar3;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  psVar3 = *(short **)(param_2 + 4);
  uVar1 = 0;
  if (psVar3 == (short *)0x0) {
    (**(code **)(iVar2 + 0x3c))(*(short *)(iVar2 + 0x38) + param_1,0,0,0,0);
    *(undefined1 *)(param_1 + 0x69) = 1;
  }
  else {
    (**(code **)(iVar2 + 0x3c))
              (*(short *)(iVar2 + 0x38) + param_1,(int)*psVar3,(int)psVar3[1],psVar3[2],psVar3[3]);
    uVar1 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xec))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xe8) + param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004a8c2  addi -0x14,sp,sp
ram:0004a8c6  st.w lp,0x10[sp]
ram:0004a8ca  st.w r27,0xc[sp]
ram:0004a8ce  st.w r28,0x8[sp]
ram:0004a8d2  st.w r29,0x4[sp]
ram:0004a8d6  mov r6,r29
ram:0004a8d8  ld.w 0x2c[r29],r10
ram:0004a8dc  mov r7,r27
ram:0004a8de  ld.w 0x4[r27],r11
ram:0004a8e2  addi 0x38,r10,r10
ram:0004a8e6  mov 0x0,r28
ram:0004a8e8  cmp r0,r11
ram:0004a8ea  be 0x0004a938
ram:0004a8ec  ld.h 0x0[r10],r16
ram:0004a8f0  ld.h 0x0[r11],r15
ram:0004a8f4  ld.hu 0x6[r11],r12
ram:0004a8f8  ld.h 0x2[r11],r14
ram:0004a8fc  mov r16,r6
ram:0004a8fe  add r29,r6
ram:0004a900  mov r15,r7
ram:0004a902  ld.hu 0x4[r11],r13
ram:0004a906  st.w r12,0x0[sp]
ram:0004a90a  ld.w 0x4[r10],r11
ram:0004a90e  mov r14,r8
ram:0004a910  mov r13,r9
ram:0004a912  mov 0x4a91a,lp
ram:0004a918  jmp [r11]
ram:0004a91a  ld.w 0x2c[r29],r10
ram:0004a91e  ld.h 0xe8[r10],r17
ram:0004a922  ld.w 0xec[r10],r16
ram:0004a926  mov r27,r7
ram:0004a928  mov 0x4a934,lp
ram:0004a92e  mov r17,r6
ram:0004a930  add r29,r6
ram:0004a932  jmp [r16]
ram:0004a934  mov r10,r28
ram:0004a936  br 0x0004a95c
ram:0004a938  LAB_ram_0004a938: ld.h 0x0[r10],r14
ram:0004a93c  mov 0x0,r7
ram:0004a93e  st.w r0,0x0[sp]
ram:0004a942  ld.w 0x4[r10],r13
ram:0004a946  mov r14,r6
ram:0004a948  add r29,r6
ram:0004a94a  mov 0x0,r8
ram:0004a94c  mov 0x0,r9
ram:0004a94e  mov 0x4a956,lp
ram:0004a954  jmp [r13]
ram:0004a956  mov 0x1,r12
ram:0004a958  st.b r12,0x69[r29]
ram:0004a95c  LAB_ram_0004a95c: mov r28,r10
ram:0004a95e  ld.w 0x4[sp],r29
ram:0004a962  ld.w 0x10[sp],lp
ram:0004a966  ld.w 0x8[sp],r28
ram:0004a96a  ld.w 0xc[sp],r27
ram:0004a96e  zxb r10
ram:0004a970  addi 0x14,sp,sp
ram:0004a974  jmp [lp]
*/
