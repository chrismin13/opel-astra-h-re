// CFuSettings_SendHeader @ ram:00098ab8  (146 bytes)

/* Header line refresh */

void CFuSettings_SendHeader(int param_1)

{
  uint uVar1;
  int iVar2;
  int *local_10;
  
  local_10 = (int *)FuRuCom_GetBuffer(0x1000);
  if (local_10 != (int *)0x0) {
    uVar1 = CSettingsScreen_SendHeader(param_1 + 0x80,*local_10);
    iVar2 = CSettingsRootScreen_SendHeader(param_1 + 0x62e8,(uVar1 & 0xffff) + *local_10);
    uVar1 = (uVar1 & 0xffff) + iVar2;
    if ((uVar1 & 0xffff) == 0) {
      FuRuCom_ReleaseBuffer(local_10);
    }
    else {
      *(short *)(local_10 + 1) = (short)uVar1;
      cs_call_subscribers(0x76,&local_10,4);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00098ab8  add -0x10,sp
ram:00098aba  st.w lp,0xc[sp]
ram:00098abe  st.w r28,0x8[sp]
ram:00098ac2  st.w r29,0x4[sp]
ram:00098ac6  mov r6,r28
ram:00098ac8  mov 0x0,r29
ram:00098aca  movea 0x1000,r0,r6
ram:00098ace  jarl 0x0006d0e0,lp
ram:00098ad2  st.w r10,0x0[sp]
ram:00098ad6  ld.w 0x0[sp],r17
ram:00098ada  cmp r0,r17
ram:00098adc  be 0x00098b38
ram:00098ade  movea 0x80,r28,r6
ram:00098ae2  ld.w 0x0[sp],r16
ram:00098ae6  ld.w 0x0[r16],r14
ram:00098aea  mov r29,r15
ram:00098aec  add r14,r15
ram:00098aee  mov r15,r7
ram:00098af0  jarl 0x0009c1b4,lp
ram:00098af4  add r10,r29
ram:00098af6  zxh r29
ram:00098af8  movea 0x62e8,r28,r6
ram:00098afc  ld.w 0x0[sp],r13
ram:00098b00  ld.w 0x0[r13],r11
ram:00098b04  mov r29,r12
ram:00098b06  add r11,r12
ram:00098b08  mov r12,r7
ram:00098b0a  jarl 0x0009bc48,lp
ram:00098b0e  add r10,r29
ram:00098b10  zxh r29
ram:00098b12  mov r29,r10
ram:00098b14  cmp r0,r10
ram:00098b16  be 0x00098b30
ram:00098b18  ld.w 0x0[sp],r17
ram:00098b1c  st.h r29,0x4[r17]
ram:00098b20  movea 0x0,sp,r7
ram:00098b24  movea 0x76,r0,r6
ram:00098b28  mov 0x4,r8
ram:00098b2a  jarl 0x00039a90,lp
ram:00098b2e  br 0x00098b38
ram:00098b30  LAB_ram_00098b30: ld.w 0x0[sp],r6
ram:00098b34  jarl 0x0006d158,lp
ram:00098b38  LAB_ram_00098b38: ld.w 0xc[sp],lp
ram:00098b3c  ld.w 0x4[sp],r29
ram:00098b40  ld.w 0x8[sp],r28
ram:00098b44  addi 0x10,sp,sp
ram:00098b48  jmp [lp]
*/
