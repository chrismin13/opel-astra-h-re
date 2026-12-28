// FUN_ram_00038a8a @ ram:00038a8a  (278 bytes)

undefined4 FUN_ram_00038a8a(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_ram_0003869c(&DAT_ram_01045134 + param_1 * 8);
  if (iVar1 == 0) {
    *param_2 = 0;
    uVar3 = 2;
  }
  else {
    iVar1 = FUN_ram_00038dee(iVar1);
    if (iVar1 == 0) {
      *param_2 = 0;
      uVar3 = 3;
    }
    else {
      iVar1 = FUN_ram_0003859a(&DAT_ram_01045134 + param_1 * 8);
      *param_2 = iVar1;
      *(undefined4 *)(*param_2 + 0xc) = 0;
      *(undefined4 *)(*param_2 + 8) = 0;
      *(undefined4 *)(*param_2 + 0x10) = 0;
      iVar1 = FUN_ram_0003869c(&DAT_ram_01045134 + param_1 * 8);
      while ((iVar1 != 0 && (iVar2 = FUN_ram_00038dee(iVar1), iVar2 != 0))) {
        *(undefined4 *)(iVar1 + 0x10) = 2;
        uVar3 = 4;
        iVar1 = FUN_ram_000386ca(&DAT_ram_01045134 + param_1 * 8,iVar1);
      }
      if (iVar1 != 0) {
        iVar2 = FUN_ram_00038e26();
        FUN_ram_00008e38(*(int *)(iVar1 + 0xc) - (iVar2 - *(int *)(iVar1 + 8)),0);
      }
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00038a8a  addi -0x14,sp,sp
ram:00038a8e  st.w lp,0x10[sp]
ram:00038a92  st.w r26,0xc[sp]
ram:00038a96  st.w r27,0x8[sp]
ram:00038a9a  st.w r28,0x4[sp]
ram:00038a9e  st.w r29,0x0[sp]
ram:00038aa2  mov r6,r27
ram:00038aa4  mov r7,r28
ram:00038aa6  mov 0x0,r26
ram:00038aa8  mov r27,r16
ram:00038aaa  shl 0x3,r16
ram:00038aac  mov r16,r17
ram:00038aae  mov 0x1045134,r14
ram:00038ab4  mov r17,r15
ram:00038ab6  add r14,r15
ram:00038ab8  mov r15,r6
ram:00038aba  jarl 0x0003869c,lp
ram:00038abe  mov r10,r11
ram:00038ac0  mov r11,r29
ram:00038ac2  cmp r0,r29
ram:00038ac4  bne 0x00038ace
ram:00038ac6  st.w r0,0x0[r28]
ram:00038aca  mov 0x2,r11
ram:00038acc  br 0x00038b84
ram:00038ace  LAB_ram_00038ace: mov r29,r6
ram:00038ad0  jarl 0x00038dee,lp
ram:00038ad4  mov r10,r11
ram:00038ad6  cmp r0,r11
ram:00038ad8  be 0x00038b28
ram:00038ada  mov r27,r12
ram:00038adc  shl 0x3,r12
ram:00038ade  mov r12,r13
ram:00038ae0  mov 0x1045134,r10
ram:00038ae6  mov r13,r11
ram:00038ae8  add r10,r11
ram:00038aea  mov r11,r6
ram:00038aec  jarl 0x0003859a,lp
ram:00038af0  st.w r10,0x0[r28]
ram:00038af4  ld.w 0x0[r28],r17
ram:00038af8  st.w r0,0xc[r17]
ram:00038afc  ld.w 0x0[r28],r16
ram:00038b00  st.w r0,0x8[r16]
ram:00038b04  ld.w 0x0[r28],r15
ram:00038b08  st.w r0,0x10[r15]
ram:00038b0c  mov r27,r13
ram:00038b0e  shl 0x3,r13
ram:00038b10  mov r13,r14
ram:00038b12  mov 0x1045134,r11
ram:00038b18  mov r14,r12
ram:00038b1a  add r11,r12
ram:00038b1c  mov r12,r6
ram:00038b1e  jarl 0x0003869c,lp
ram:00038b22  mov r10,r11
ram:00038b24  mov r11,r29
ram:00038b26  br 0x00038b54
ram:00038b28  LAB_ram_00038b28: st.w r0,0x0[r28]
ram:00038b2c  mov 0x3,r11
ram:00038b2e  br 0x00038b84
ram:00038b30  LAB_ram_00038b30: mov 0x2,r10
ram:00038b32  st.w r10,0x10[r29]
ram:00038b36  mov 0x4,r26
ram:00038b38  mov r27,r16
ram:00038b3a  shl 0x3,r16
ram:00038b3c  mov r16,r17
ram:00038b3e  mov 0x1045134,r14
ram:00038b44  mov r17,r15
ram:00038b46  add r14,r15
ram:00038b48  mov r15,r6
ram:00038b4a  mov r29,r7
ram:00038b4c  jarl 0x000386ca,lp
ram:00038b50  mov r10,r11
ram:00038b52  mov r11,r29
ram:00038b54  LAB_ram_00038b54: cmp r0,r29
ram:00038b56  bne 0x00038b5a
ram:00038b58  br 0x00038b66
ram:00038b5a  LAB_ram_00038b5a: mov r29,r6
ram:00038b5c  jarl 0x00038dee,lp
ram:00038b60  mov r10,r11
ram:00038b62  cmp r0,r11
ram:00038b64  bne 0x00038b30
ram:00038b66  LAB_ram_00038b66: cmp r0,r29
ram:00038b68  be 0x00038b82
ram:00038b6a  jarl 0x00038e26,lp
ram:00038b6e  ld.w 0x8[r29],r11
ram:00038b72  sub r11,r10
ram:00038b74  ld.w 0xc[r29],r11
ram:00038b78  sub r10,r11
ram:00038b7a  mov r11,r6
ram:00038b7c  mov 0x0,r7
ram:00038b7e  jarl 0x00008e38,lp
ram:00038b82  LAB_ram_00038b82: mov r26,r11
ram:00038b84  LAB_ram_00038b84: mov r11,r10
ram:00038b86  ld.w 0x10[sp],lp
ram:00038b8a  ld.w 0x0[sp],r29
ram:00038b8e  ld.w 0x4[sp],r28
ram:00038b92  ld.w 0x8[sp],r27
ram:00038b96  ld.w 0xc[sp],r26
ram:00038b9a  addi 0x14,sp,sp
ram:00038b9e  jmp [lp]
*/
