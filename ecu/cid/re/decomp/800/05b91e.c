// CScaleItem_OnKey @ ram:0005b91e  (184 bytes)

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
LAB_ram_0005b98c:
      CScale_SendDisplayResponse(param_1 + 0xd8,*(undefined1 *)(param_1 + 0x73),uVar2,uVar1);
    }
  }
  else {
    if (param_2 != 6) goto LAB_ram_0005b99a;
    if (*(int *)(param_1 + 0x78) != 0) {
      uVar2 = 0x83;
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
      goto LAB_ram_0005b98c;
    }
  }
  uVar1 = 1;
LAB_ram_0005b99a:
  CWnd_Invalidate(param_1);
  piVar3 = (int *)CDisplayManager_Get();
  (**(code **)(*piVar3 + 0x44))((int)*(short *)(*piVar3 + 0x40) + (int)piVar3);
  return uVar1;
}


/* ---- disassembly ----
ram:0005b91e  addi -0x14,sp,sp
ram:0005b922  st.w lp,0x10[sp]
ram:0005b926  st.w r27,0xc[sp]
ram:0005b92a  st.w r28,0x8[sp]
ram:0005b92e  st.w r29,0x4[sp]
ram:0005b932  mov r6,r29
ram:0005b934  mov r7,r28
ram:0005b936  zxb r28
ram:0005b938  mov r8,r27
ram:0005b93a  sxb r27
ram:0005b93c  jarl 0x00039500,lp
ram:0005b940  movea 0xd8,r29,r6
ram:0005b944  mov r28,r7
ram:0005b946  mov r27,r8
ram:0005b948  mov r10,r9
ram:0005b94a  st.w r0,0x0[sp]
ram:0005b94e  jarl 0x0005b6b8,lp
ram:0005b952  mov r10,r27
ram:0005b954  mov r29,r6
ram:0005b956  jarl 0x0005b85c,lp
ram:0005b95a  cmp 0x6,r28
ram:0005b95c  bc 0x0005b962
ram:0005b95e  be 0x0005b97c
ram:0005b960  br 0x0005b99a
ram:0005b962  LAB_ram_0005b962: ld.bu 0x68[r29],r14
ram:0005b966  cmp r0,r14
ram:0005b968  be 0x0005b998
ram:0005b96a  ld.w 0x78[r29],r10
ram:0005b96e  cmp r0,r10
ram:0005b970  be 0x0005b998
ram:0005b972  movea 0xa3,r0,r8
ram:0005b976  ld.bu 0x17c[r10],r9
ram:0005b97a  br 0x0005b98c
ram:0005b97c  LAB_ram_0005b97c: ld.w 0x78[r29],r10
ram:0005b980  cmp r0,r10
ram:0005b982  be 0x0005b998
ram:0005b984  movea 0x83,r0,r8
ram:0005b988  ld.bu 0x17c[r10],r9
ram:0005b98c  LAB_ram_0005b98c: ld.bu 0x73[r29],r7
ram:0005b990  movea 0xd8,r29,r6
ram:0005b994  jarl 0x0005a8b6,lp
ram:0005b998  LAB_ram_0005b998: mov 0x1,r27
ram:0005b99a  LAB_ram_0005b99a: mov r29,r6
ram:0005b99c  jarl 0x00066e68,lp
ram:0005b9a0  jarl 0x0004e1e0,lp
ram:0005b9a4  ld.w 0x0[r10],r12
ram:0005b9a8  ld.h 0x40[r12],r11
ram:0005b9ac  mov r11,r6
ram:0005b9ae  add r10,r6
ram:0005b9b0  ld.w 0x44[r12],r10
ram:0005b9b4  mov 0x5b9bc,lp
ram:0005b9ba  jmp [r10]
ram:0005b9bc  mov r27,r10
ram:0005b9be  zxb r10
ram:0005b9c0  ld.w 0xc[sp],r27
ram:0005b9c4  ld.w 0x8[sp],r28
ram:0005b9c8  ld.w 0x4[sp],r29
ram:0005b9cc  ld.w 0x10[sp],lp
ram:0005b9d0  addi 0x14,sp,sp
ram:0005b9d4  jmp [lp]
*/
