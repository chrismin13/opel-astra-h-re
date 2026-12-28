// CScaleItem_OnKey @ ram:0005ba40  (184 bytes)

/* handles a key code */

undefined1 CScaleItem_OnKey(int param_1,byte param_2,char param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = cfg_f4_bit4();
  uVar1 = CScale_KeyToStep(param_1 + 0xd8,param_2,(int)param_3,uVar2,0);
  CScaleItem_UpdateText(param_1);
  if (param_2 < 6) {
    if ((*(char *)(param_1 + 0x68) != '\0') && (*(int *)(param_1 + 0x78) != 0)) {
      uVar2 = 0xa3;
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
LAB_ram_0005baae:
      CScale_SendDisplayResponse(param_1 + 0xd8,*(undefined1 *)(param_1 + 0x73),uVar2,uVar1);
    }
  }
  else {
    if (param_2 != 6) goto LAB_ram_0005babc;
    if (*(int *)(param_1 + 0x78) != 0) {
      uVar2 = 0x83;
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
      goto LAB_ram_0005baae;
    }
  }
  uVar1 = 1;
LAB_ram_0005babc:
  CWnd_Invalidate(param_1);
  piVar3 = (int *)CDisplayManager_Get();
  (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
  return uVar1;
}


/* ---- disassembly ----
ram:0005ba40  addi -0x14,sp,sp
ram:0005ba44  st.w lp,0x10[sp]
ram:0005ba48  st.w r27,0xc[sp]
ram:0005ba4c  st.w r28,0x8[sp]
ram:0005ba50  st.w r29,0x4[sp]
ram:0005ba54  mov r6,r29
ram:0005ba56  mov r7,r28
ram:0005ba58  zxb r28
ram:0005ba5a  mov r8,r27
ram:0005ba5c  sxb r27
ram:0005ba5e  jarl 0x0003951e,lp
ram:0005ba62  movea 0xd8,r29,r6
ram:0005ba66  mov r28,r7
ram:0005ba68  mov r27,r8
ram:0005ba6a  mov r10,r9
ram:0005ba6c  st.w r0,0x0[sp]
ram:0005ba70  jarl 0x0005b7da,lp
ram:0005ba74  mov r10,r27
ram:0005ba76  mov r29,r6
ram:0005ba78  jarl 0x0005b97e,lp
ram:0005ba7c  cmp 0x6,r28
ram:0005ba7e  bc 0x0005ba84
ram:0005ba80  be 0x0005ba9e
ram:0005ba82  br 0x0005babc
ram:0005ba84  LAB_ram_0005ba84: ld.bu 0x68[r29],r14
ram:0005ba88  cmp r0,r14
ram:0005ba8a  be 0x0005baba
ram:0005ba8c  ld.w 0x78[r29],r10
ram:0005ba90  cmp r0,r10
ram:0005ba92  be 0x0005baba
ram:0005ba94  movea 0xa3,r0,r8
ram:0005ba98  ld.bu 0x17c[r10],r9
ram:0005ba9c  br 0x0005baae
ram:0005ba9e  LAB_ram_0005ba9e: ld.w 0x78[r29],r10
ram:0005baa2  cmp r0,r10
ram:0005baa4  be 0x0005baba
ram:0005baa6  movea 0x83,r0,r8
ram:0005baaa  ld.bu 0x17c[r10],r9
ram:0005baae  LAB_ram_0005baae: ld.bu 0x73[r29],r7
ram:0005bab2  movea 0xd8,r29,r6
ram:0005bab6  jarl 0x0005a9d8,lp
ram:0005baba  LAB_ram_0005baba: mov 0x1,r27
ram:0005babc  LAB_ram_0005babc: mov r29,r6
ram:0005babe  jarl 0x00066f8a,lp
ram:0005bac2  jarl 0x0004e2ea,lp
ram:0005bac6  ld.w 0x0[r10],r12
ram:0005baca  ld.h 0x40[r12],r11
ram:0005bace  mov r11,r6
ram:0005bad0  add r10,r6
ram:0005bad2  ld.w 0x44[r12],r10
ram:0005bad6  mov 0x5bade,lp
ram:0005badc  jmp [r10]
ram:0005bade  mov r27,r10
ram:0005bae0  zxb r10
ram:0005bae2  ld.w 0xc[sp],r27
ram:0005bae6  ld.w 0x8[sp],r28
ram:0005baea  ld.w 0x4[sp],r29
ram:0005baee  ld.w 0x10[sp],lp
ram:0005baf2  addi 0x14,sp,sp
ram:0005baf6  jmp [lp]
*/
