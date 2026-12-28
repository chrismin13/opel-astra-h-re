// CGraphicalScale_OnKey @ ram:0005b854  (298 bytes)

/* handles a key code */

undefined1 CGraphicalScale_OnKey(int param_1,byte param_2,char param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = 0;
  iVar3 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
                    (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
  if (iVar3 == 9) {
    iVar3 = cfg_f4_bit2();
    uVar2 = CScale_KeyToStep(param_1 + 0x7c,param_2,(int)param_3,iVar3 == 0,0);
  }
  else {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
    if (iVar3 == 8) {
      uVar1 = cfg_f4_bit3();
      uVar2 = CScale_KeyToStep(param_1 + 0x7c,param_2,(int)param_3,uVar1,uVar1);
    }
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x124))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x120) + param_1);
  if (param_2 < 6) {
    if ((*(char *)(param_1 + 0x68) != '\0') && (*(int *)(param_1 + 0x78) != 0)) {
      uVar1 = 0xa3;
      uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
LAB_ram_0005b930:
      CScale_SendDisplayResponse(param_1 + 0x7c,*(undefined1 *)(param_1 + 0x73),uVar1,uVar2);
    }
  }
  else {
    if (param_2 != 6) goto LAB_ram_0005b93e;
    if (*(int *)(param_1 + 0x78) != 0) {
      uVar1 = 0x83;
      uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
      goto LAB_ram_0005b930;
    }
  }
  uVar2 = 1;
LAB_ram_0005b93e:
  CWnd_Invalidate(param_1);
  piVar4 = (int *)CDisplayManager_Get();
  (**(code **)(*piVar4 + 0x44))((int)*(short *)(*piVar4 + 0x40) + (int)piVar4);
  return uVar2;
}


/* ---- disassembly ----
ram:0005b854  addi -0x18,sp,sp
ram:0005b858  st.w lp,0x14[sp]
ram:0005b85c  st.w r26,0x10[sp]
ram:0005b860  st.w r27,0xc[sp]
ram:0005b864  st.w r28,0x8[sp]
ram:0005b868  st.w r29,0x4[sp]
ram:0005b86c  mov r6,r29
ram:0005b86e  ld.w 0x2c[r29],r11
ram:0005b872  mov r7,r28
ram:0005b874  zxb r28
ram:0005b876  mov r8,r26
ram:0005b878  ld.h 0xd0[r11],r16
ram:0005b87c  sxb r26
ram:0005b87e  mov 0x0,r27
ram:0005b880  ld.w 0xd4[r11],r15
ram:0005b884  mov r16,r6
ram:0005b886  add r29,r6
ram:0005b888  mov 0x5b890,lp
ram:0005b88e  jmp [r15]
ram:0005b890  cmp 0x9,r10
ram:0005b892  bne 0x0005b8b2
ram:0005b894  jarl 0x000394ea,lp
ram:0005b898  movea 0x7c,r29,r6
ram:0005b89c  mov r28,r7
ram:0005b89e  mov r26,r8
ram:0005b8a0  cmp r0,r10
ram:0005b8a2  setfe r9
ram:0005b8a6  st.w r0,0x0[sp]
ram:0005b8aa  jarl 0x0005b7da,lp
ram:0005b8ae  mov r10,r27
ram:0005b8b0  br 0x0005b8e6
ram:0005b8b2  LAB_ram_0005b8b2: ld.w 0x2c[r29],r10
ram:0005b8b6  ld.h 0xd0[r10],r17
ram:0005b8ba  ld.w 0xd4[r10],r16
ram:0005b8be  mov 0x5b8ca,lp
ram:0005b8c4  mov r17,r6
ram:0005b8c6  add r29,r6
ram:0005b8c8  jmp [r16]
ram:0005b8ca  cmp 0x8,r10
ram:0005b8cc  bne 0x0005b8e6
ram:0005b8ce  jarl 0x00039504,lp
ram:0005b8d2  movea 0x7c,r29,r6
ram:0005b8d6  mov r28,r7
ram:0005b8d8  mov r26,r8
ram:0005b8da  mov r10,r9
ram:0005b8dc  st.w r10,0x0[sp]
ram:0005b8e0  jarl 0x0005b7da,lp
ram:0005b8e4  mov r10,r27
ram:0005b8e6  LAB_ram_0005b8e6: ld.w 0x2c[r29],r11
ram:0005b8ea  ld.h 0x120[r11],r10
ram:0005b8ee  ld.w 0x124[r11],r17
ram:0005b8f2  mov 0x5b8fe,lp
ram:0005b8f8  mov r10,r6
ram:0005b8fa  add r29,r6
ram:0005b8fc  jmp [r17]
ram:0005b8fe  cmp 0x6,r28
ram:0005b900  bc 0x0005b906
ram:0005b902  be 0x0005b920
ram:0005b904  br 0x0005b93e
ram:0005b906  LAB_ram_0005b906: ld.bu 0x68[r29],r16
ram:0005b90a  cmp r0,r16
ram:0005b90c  be 0x0005b93c
ram:0005b90e  ld.w 0x78[r29],r10
ram:0005b912  cmp r0,r10
ram:0005b914  be 0x0005b93c
ram:0005b916  movea 0xa3,r0,r8
ram:0005b91a  ld.bu 0x17c[r10],r9
ram:0005b91e  br 0x0005b930
ram:0005b920  LAB_ram_0005b920: ld.w 0x78[r29],r10
ram:0005b924  cmp r0,r10
ram:0005b926  be 0x0005b93c
ram:0005b928  movea 0x83,r0,r8
ram:0005b92c  ld.bu 0x17c[r10],r9
ram:0005b930  LAB_ram_0005b930: ld.bu 0x73[r29],r7
ram:0005b934  movea 0x7c,r29,r6
ram:0005b938  jarl 0x0005a9d8,lp
ram:0005b93c  LAB_ram_0005b93c: mov 0x1,r27
ram:0005b93e  LAB_ram_0005b93e: mov r29,r6
ram:0005b940  jarl 0x00066f8a,lp
ram:0005b944  jarl 0x0004e2ea,lp
ram:0005b948  ld.w 0x0[r10],r11
ram:0005b94c  ld.h 0x40[r11],r13
ram:0005b950  ld.w 0x44[r11],r12
ram:0005b954  mov 0x5b960,lp
ram:0005b95a  mov r13,r6
ram:0005b95c  add r10,r6
ram:0005b95e  jmp [r12]
ram:0005b960  mov r27,r10
ram:0005b962  zxb r10
ram:0005b964  ld.w 0x10[sp],r26
ram:0005b968  ld.w 0xc[sp],r27
ram:0005b96c  ld.w 0x8[sp],r28
ram:0005b970  ld.w 0x4[sp],r29
ram:0005b974  ld.w 0x14[sp],lp
ram:0005b978  addi 0x18,sp,sp
ram:0005b97c  jmp [lp]
*/
