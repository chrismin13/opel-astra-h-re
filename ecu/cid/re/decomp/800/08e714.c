// CFuBase_ShowPopup @ ram:0008e714  (172 bytes)

/* Sends a complete popup */

undefined4 CFuBase_ShowPopup(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *local_14;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x54) != '\0') {
    *(int **)(param_1 + 100) = param_2;
    local_14 = (undefined4 *)FuRuCom_GetBuffer(0x1000);
    if ((param_2 != (int *)0x0) && (local_14 != (undefined4 *)0x0)) {
      uVar2 = 1;
      uVar1 = (**(code **)(*param_2 + 0x14))
                        ((int)*(short *)(*param_2 + 0x10) + (int)param_2,8,0,*local_14);
      *(undefined2 *)(local_14 + 1) = uVar1;
      cs_call_subscribers(0x76,&local_14,4);
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0008e714  addi -0x14,sp,sp
ram:0008e718  st.w lp,0x10[sp]
ram:0008e71c  st.w r27,0xc[sp]
ram:0008e720  st.w r28,0x8[sp]
ram:0008e724  st.w r29,0x4[sp]
ram:0008e728  mov r6,r10
ram:0008e72a  mov r7,r28
ram:0008e72c  mov 0x0,r29
ram:0008e72e  mov 0x0,r27
ram:0008e730  ld.bu 0x54[r10],r17
ram:0008e734  cmp r0,r17
ram:0008e736  be 0x0008e7a2
ram:0008e738  st.w r28,0x64[r10]
ram:0008e73c  movea 0x1000,r0,r6
ram:0008e740  jarl 0x0006d0e0,lp
ram:0008e744  mov r10,r11
ram:0008e746  st.w r11,0x0[sp]
ram:0008e74a  cmp r0,r28
ram:0008e74c  be 0x0008e7a2
ram:0008e74e  ld.w 0x0[sp],r16
ram:0008e752  cmp r0,r16
ram:0008e754  be 0x0008e7a2
ram:0008e756  mov 0x1,r27
ram:0008e758  ld.w 0x0[r28],r10
ram:0008e75c  addi 0x10,r10,r10
ram:0008e760  ld.h 0x0[r10],r14
ram:0008e764  mov r14,r15
ram:0008e766  add r28,r15
ram:0008e768  mov r15,r6
ram:0008e76a  ld.w 0x0[sp],r13
ram:0008e76e  ld.w 0x0[r13],r11
ram:0008e772  mov r29,r12
ram:0008e774  add r11,r12
ram:0008e776  mov r12,r9
ram:0008e778  mov 0x8,r7
ram:0008e77a  mov 0x0,r8
ram:0008e77c  ld.w 0x4[r10],r10
ram:0008e780  mov 0x8e788,lp
ram:0008e786  jmp [r10]
ram:0008e788  add r10,r29
ram:0008e78a  zxh r29
ram:0008e78c  ld.w 0x0[sp],r17
ram:0008e790  st.h r29,0x4[r17]
ram:0008e794  movea 0x0,sp,r7
ram:0008e798  movea 0x76,r0,r6
ram:0008e79c  mov 0x4,r8
ram:0008e79e  jarl 0x00039a90,lp
ram:0008e7a2  LAB_ram_0008e7a2: mov r27,r16
ram:0008e7a4  mov r16,r11
ram:0008e7a6  zxb r11
ram:0008e7a8  mov r11,r10
ram:0008e7aa  ld.w 0x10[sp],lp
ram:0008e7ae  ld.w 0x4[sp],r29
ram:0008e7b2  ld.w 0x8[sp],r28
ram:0008e7b6  ld.w 0xc[sp],r27
ram:0008e7ba  addi 0x14,sp,sp
ram:0008e7be  jmp [lp]
*/
