// ListView_PrevSelectable @ ram:000522ec  (96 bytes)

int ListView_PrevSelectable(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  while (((iVar2 = -1, param_3 <= param_2 && (iVar1 = ListView_Loaded(param_1,param_2), iVar1 != 0))
         && (iVar1 = ListView_Selectable(param_1,param_2), iVar2 = param_2, iVar1 == 0))) {
    param_2 = param_2 + -1;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:000522ec  addi -0x14,sp,sp
ram:000522f0  st.w lp,0x10[sp]
ram:000522f4  st.w r26,0xc[sp]
ram:000522f8  st.w r27,0x8[sp]
ram:000522fc  st.w r28,0x4[sp]
ram:00052300  st.w r29,0x0[sp]
ram:00052304  mov r6,r27
ram:00052306  mov r8,r26
ram:00052308  mov -0x1,r28
ram:0005230a  mov r7,r29
ram:0005230c  br 0x0005232c
ram:0005230e  LAB_ram_0005230e: mov r27,r6
ram:00052310  mov r29,r7
ram:00052312  jarl 0x00052232,lp
ram:00052316  cmp r0,r10
ram:00052318  be 0x00052330
ram:0005231a  mov r27,r6
ram:0005231c  mov r29,r7
ram:0005231e  jarl 0x00052284,lp
ram:00052322  cmp r0,r10
ram:00052324  be 0x0005232a
ram:00052326  mov r29,r28
ram:00052328  br 0x00052330
ram:0005232a  LAB_ram_0005232a: add -0x1,r29
ram:0005232c  LAB_ram_0005232c: cmp r26,r29
ram:0005232e  bge 0x0005230e
ram:00052330  LAB_ram_00052330: mov r28,r10
ram:00052332  ld.w 0xc[sp],r26
ram:00052336  ld.w 0x8[sp],r27
ram:0005233a  ld.w 0x4[sp],r28
ram:0005233e  ld.w 0x0[sp],r29
ram:00052342  ld.w 0x10[sp],lp
ram:00052346  addi 0x14,sp,sp
ram:0005234a  jmp [lp]
*/
