// FUN_ram_000aac80 @ ram:000aac80  (120 bytes)

int FUN_ram_000aac80(short param_1,byte param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_ram_000aac28(param_2);
  iVar1 = iVar1 + (param_3 & 0xff);
  if (2 < param_2) {
    iVar2 = FUN_ram_000aabee(param_1);
    if (iVar2 == 0) {
      iVar2 = 2;
    }
    else {
      iVar2 = 1;
    }
    iVar1 = iVar1 - iVar2;
  }
  iVar2 = FUN_ram_000aac48(param_1 + -1);
  return iVar1 + iVar2;
}


/* ---- disassembly ----
ram:000aac80  addi -0x14,sp,sp
ram:000aac84  st.w lp,0x10[sp]
ram:000aac88  st.w r26,0xc[sp]
ram:000aac8c  st.w r27,0x8[sp]
ram:000aac90  st.w r28,0x4[sp]
ram:000aac94  st.w r29,0x0[sp]
ram:000aac98  mov r6,r29
ram:000aac9a  zxh r29
ram:000aac9c  mov r7,r27
ram:000aac9e  zxb r27
ram:000aaca0  zxb r8
ram:000aaca2  mov r8,r26
ram:000aaca4  mov r27,r17
ram:000aaca6  mov r17,r6
ram:000aaca8  jarl 0x000aac28,lp
ram:000aacac  mov r10,r28
ram:000aacae  add r26,r28
ram:000aacb0  mov r27,r16
ram:000aacb2  cmp 0x2,r16
ram:000aacb4  bnh 0x000aacca
ram:000aacb6  mov r29,r15
ram:000aacb8  mov r15,r6
ram:000aacba  jarl 0x000aabee,lp
ram:000aacbe  cmp r0,r10
ram:000aacc0  be 0x000aacc6
ram:000aacc2  mov 0x1,r10
ram:000aacc4  br 0x000aacc8
ram:000aacc6  LAB_ram_000aacc6: mov 0x2,r10
ram:000aacc8  LAB_ram_000aacc8: sub r10,r28
ram:000aacca  LAB_ram_000aacca: add -0x1,r29
ram:000aaccc  zxh r29
ram:000aacce  mov r29,r14
ram:000aacd0  mov r14,r6
ram:000aacd2  jarl 0x000aac48,lp
ram:000aacd6  mov r10,r11
ram:000aacd8  add r11,r28
ram:000aacda  mov r28,r11
ram:000aacdc  mov r11,r10
ram:000aacde  ld.w 0x10[sp],lp
ram:000aace2  ld.w 0x0[sp],r29
ram:000aace6  ld.w 0x4[sp],r28
ram:000aacea  ld.w 0x8[sp],r27
ram:000aacee  ld.w 0xc[sp],r26
ram:000aacf2  addi 0x14,sp,sp
ram:000aacf6  jmp [lp]
*/
