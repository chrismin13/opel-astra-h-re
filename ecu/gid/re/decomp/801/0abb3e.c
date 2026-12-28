// FUN_ram_000abb3e @ ram:000abb3e  (120 bytes)

int FUN_ram_000abb3e(short param_1,byte param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_ram_000abae6(param_2);
  iVar1 = iVar1 + (param_3 & 0xff);
  if (2 < param_2) {
    iVar2 = FUN_ram_000abaac(param_1);
    if (iVar2 == 0) {
      iVar2 = 2;
    }
    else {
      iVar2 = 1;
    }
    iVar1 = iVar1 - iVar2;
  }
  iVar2 = FUN_ram_000abb06(param_1 + -1);
  return iVar1 + iVar2;
}


/* ---- disassembly ----
ram:000abb3e  addi -0x14,sp,sp
ram:000abb42  st.w lp,0x10[sp]
ram:000abb46  st.w r26,0xc[sp]
ram:000abb4a  st.w r27,0x8[sp]
ram:000abb4e  st.w r28,0x4[sp]
ram:000abb52  st.w r29,0x0[sp]
ram:000abb56  mov r6,r29
ram:000abb58  zxh r29
ram:000abb5a  mov r7,r27
ram:000abb5c  zxb r27
ram:000abb5e  zxb r8
ram:000abb60  mov r8,r26
ram:000abb62  mov r27,r17
ram:000abb64  mov r17,r6
ram:000abb66  jarl 0x000abae6,lp
ram:000abb6a  mov r10,r28
ram:000abb6c  add r26,r28
ram:000abb6e  mov r27,r16
ram:000abb70  cmp 0x2,r16
ram:000abb72  bnh 0x000abb88
ram:000abb74  mov r29,r15
ram:000abb76  mov r15,r6
ram:000abb78  jarl 0x000abaac,lp
ram:000abb7c  cmp r0,r10
ram:000abb7e  be 0x000abb84
ram:000abb80  mov 0x1,r10
ram:000abb82  br 0x000abb86
ram:000abb84  LAB_ram_000abb84: mov 0x2,r10
ram:000abb86  LAB_ram_000abb86: sub r10,r28
ram:000abb88  LAB_ram_000abb88: add -0x1,r29
ram:000abb8a  zxh r29
ram:000abb8c  mov r29,r14
ram:000abb8e  mov r14,r6
ram:000abb90  jarl 0x000abb06,lp
ram:000abb94  mov r10,r11
ram:000abb96  add r11,r28
ram:000abb98  mov r28,r11
ram:000abb9a  mov r11,r10
ram:000abb9c  ld.w 0x10[sp],lp
ram:000abba0  ld.w 0x0[sp],r29
ram:000abba4  ld.w 0x4[sp],r28
ram:000abba8  ld.w 0x8[sp],r27
ram:000abbac  ld.w 0xc[sp],r26
ram:000abbb0  addi 0x14,sp,sp
ram:000abbb4  jmp [lp]
*/
