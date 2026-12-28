// FUN_ram_00038a50 @ ram:00038a50  (252 bytes)

bool FUN_ram_00038a50(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  for (iVar1 = FUN_ram_000383fa(&DAT_ram_01045a5c + param_2 * 8); iVar1 != 0;
      iVar1 = FUN_ram_00038428(&DAT_ram_01045a5c + param_2 * 8,iVar1)) {
    uVar2 = *(int *)(param_1 + 8) - *(int *)(iVar1 + 8);
    if (*(uint *)(iVar1 + 0xc) < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - uVar2;
    }
    if (*(uint *)(param_1 + 0xc) < uVar2) break;
  }
  if (iVar1 == 0) {
    FUN_ram_000382d8(&DAT_ram_01045a5c + param_2 * 8,param_1);
  }
  else {
    FUN_ram_00038392(&DAT_ram_01045a5c + param_2 * 8,iVar1,param_1);
  }
  for (iVar1 = FUN_ram_000383fa(&DAT_ram_01045a5c + param_2 * 8); *(int *)(iVar1 + 0x10) == 2;
      iVar1 = FUN_ram_00038428(&DAT_ram_01045a5c + param_2 * 8,iVar1)) {
  }
  return param_1 == iVar1;
}


/* ---- disassembly ----
ram:00038a50  add -0xc,sp
ram:00038a52  st.w lp,0x8[sp]
ram:00038a56  st.w r28,0x4[sp]
ram:00038a5a  st.w r29,0x0[sp]
ram:00038a5e  mov r6,r28
ram:00038a60  mov r7,r29
ram:00038a62  mov r29,r16
ram:00038a64  shl 0x3,r16
ram:00038a66  mov r16,r17
ram:00038a68  mov 0x1045a5c,r14
ram:00038a6e  mov r17,r15
ram:00038a70  add r14,r15
ram:00038a72  mov r15,r6
ram:00038a74  jarl 0x000383fa,lp
ram:00038a78  mov r10,r9
ram:00038a7a  br 0x00038aba
ram:00038a7c  LAB_ram_00038a7c: ld.w 0x8[r28],r13
ram:00038a80  ld.w 0x8[r9],r12
ram:00038a84  sub r12,r13
ram:00038a86  ld.w 0xc[r9],r11
ram:00038a8a  cmp r11,r13
ram:00038a8c  bnh 0x00038a92
ram:00038a8e  mov 0x0,r10
ram:00038a90  br 0x00038a98
ram:00038a92  LAB_ram_00038a92: ld.w 0xc[r9],r10
ram:00038a96  sub r13,r10
ram:00038a98  LAB_ram_00038a98: ld.w 0xc[r28],r17
ram:00038a9c  cmp r10,r17
ram:00038a9e  bc 0x00038abe
ram:00038aa0  mov r29,r15
ram:00038aa2  shl 0x3,r15
ram:00038aa4  mov r15,r16
ram:00038aa6  mov 0x1045a5c,r13
ram:00038aac  mov r16,r14
ram:00038aae  add r13,r14
ram:00038ab0  mov r14,r6
ram:00038ab2  mov r9,r7
ram:00038ab4  jarl 0x00038428,lp
ram:00038ab8  mov r10,r9
ram:00038aba  LAB_ram_00038aba: cmp r0,r9
ram:00038abc  bne 0x00038a7c
ram:00038abe  LAB_ram_00038abe: cmp r0,r9
ram:00038ac0  be 0x00038ade
ram:00038ac2  mov r29,r11
ram:00038ac4  shl 0x3,r11
ram:00038ac6  mov r11,r12
ram:00038ac8  mov 0x1045a5c,r17
ram:00038ace  mov r12,r10
ram:00038ad0  add r17,r10
ram:00038ad2  mov r10,r6
ram:00038ad4  mov r9,r7
ram:00038ad6  mov r28,r8
ram:00038ad8  jarl 0x00038392,lp
ram:00038adc  br 0x00038af6
ram:00038ade  LAB_ram_00038ade: mov r29,r15
ram:00038ae0  shl 0x3,r15
ram:00038ae2  mov r15,r16
ram:00038ae4  mov 0x1045a5c,r13
ram:00038aea  mov r16,r14
ram:00038aec  add r13,r14
ram:00038aee  mov r14,r6
ram:00038af0  mov r28,r7
ram:00038af2  jarl 0x000382d8,lp
ram:00038af6  LAB_ram_00038af6: mov r29,r11
ram:00038af8  shl 0x3,r11
ram:00038afa  mov r11,r12
ram:00038afc  mov 0x1045a5c,r17
ram:00038b02  mov r12,r10
ram:00038b04  add r17,r10
ram:00038b06  mov r10,r6
ram:00038b08  jarl 0x000383fa,lp
ram:00038b0c  mov r10,r11
ram:00038b0e  br 0x00038b2a
ram:00038b10  LAB_ram_00038b10: mov r29,r15
ram:00038b12  shl 0x3,r15
ram:00038b14  mov r15,r16
ram:00038b16  mov 0x1045a5c,r13
ram:00038b1c  mov r16,r14
ram:00038b1e  add r13,r14
ram:00038b20  mov r14,r6
ram:00038b22  mov r11,r7
ram:00038b24  jarl 0x00038428,lp
ram:00038b28  mov r10,r11
ram:00038b2a  LAB_ram_00038b2a: ld.w 0x10[r11],r12
ram:00038b2e  cmp 0x2,r12
ram:00038b30  be 0x00038b10
ram:00038b32  cmp r11,r28
ram:00038b34  setfe r11
ram:00038b38  zxb r11
ram:00038b3a  mov r11,r10
ram:00038b3c  ld.w 0x8[sp],lp
ram:00038b40  ld.w 0x0[sp],r29
ram:00038b44  ld.w 0x4[sp],r28
ram:00038b48  add 0xc,sp
ram:00038b4a  jmp [lp]
*/
