// CSettingsScreen_Build @ ram:0009d12a  (296 bytes)

/* Like the GID without the contrast item */

uint CSettingsScreen_Build(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((((*(uint *)(param_1 + 0x6054) <= DAT_ram_010d48d4) && (param_2 != 0)) && (param_2 != 0xb))
       && (param_2 != 0xd)) {
      *(int *)(param_1 + 0x6054) = *(int *)(param_1 + 0x6054) + 2000;
      iVar2 = CWodToneItem_Build(param_1 + 0x5e1c,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodTitleItem_Build(param_1 + 0x6058,4,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodTitleItem_Build(param_1 + 0x5e44,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    iVar2 = CWodMenu_GetOpenEntry(*(undefined4 *)(param_1 + 8));
    if (iVar2 == 0) {
      CWodTitleItem_SetTextId(param_1 + 0x6058,0x11);
    }
    iVar2 = CWodToneItem_Build(param_1 + 0x5e1c,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x6058,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x5e44,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009d12a  addi -0x14,sp,sp
ram:0009d12e  st.w lp,0x10[sp]
ram:0009d132  st.w r26,0xc[sp]
ram:0009d136  st.w r27,0x8[sp]
ram:0009d13a  st.w r28,0x4[sp]
ram:0009d13e  st.w r29,0x0[sp]
ram:0009d142  mov r6,r28
ram:0009d144  mov r7,r27
ram:0009d146  mov r8,r10
ram:0009d148  zxb r10
ram:0009d14a  mov r9,r26
ram:0009d14c  mov r28,r6
ram:0009d14e  mov r27,r7
ram:0009d150  mov r10,r17
ram:0009d152  mov r17,r8
ram:0009d154  mov r26,r9
ram:0009d156  jarl 0x0008e478,lp
ram:0009d15a  mov r10,r11
ram:0009d15c  mov r11,r29
ram:0009d15e  mov r29,r16
ram:0009d160  cmp r0,r16
ram:0009d162  bnh 0x0009d1ca
ram:0009d164  cmp 0x1,r27
ram:0009d166  be 0x0009d170
ram:0009d168  cmp 0x3,r27
ram:0009d16a  be 0x0009d170
ram:0009d16c  cmp 0x2,r27
ram:0009d16e  bne 0x0009d1ca
ram:0009d170  LAB_ram_0009d170: ld.w 0x8[r28],r6
ram:0009d174  jarl 0x0008d372,lp
ram:0009d178  mov r10,r15
ram:0009d17a  cmp r0,r15
ram:0009d17c  bne 0x0009d18a
ram:0009d17e  movea 0x6058,r28,r6
ram:0009d182  movea 0x11,r0,r7
ram:0009d186  jarl 0x0008b056,lp
ram:0009d18a  LAB_ram_0009d18a: movea 0x5e1c,r28,r6
ram:0009d18e  mov r29,r14
ram:0009d190  add r26,r14
ram:0009d192  mov r14,r8
ram:0009d194  mov 0x7,r7
ram:0009d196  jarl 0x0008b2d6,lp
ram:0009d19a  add r10,r29
ram:0009d19c  zxh r29
ram:0009d19e  movea 0x6058,r28,r6
ram:0009d1a2  mov r29,r13
ram:0009d1a4  add r26,r13
ram:0009d1a6  mov r13,r8
ram:0009d1a8  mov 0x4,r7
ram:0009d1aa  jarl 0x0008b15c,lp
ram:0009d1ae  add r10,r29
ram:0009d1b0  zxh r29
ram:0009d1b2  movea 0x5e44,r28,r6
ram:0009d1b6  mov r29,r12
ram:0009d1b8  add r26,r12
ram:0009d1ba  mov r12,r8
ram:0009d1bc  mov 0x5,r7
ram:0009d1be  jarl 0x0008b15c,lp
ram:0009d1c2  mov r10,r11
ram:0009d1c4  add r11,r29
ram:0009d1c6  zxh r29
ram:0009d1c8  br 0x0009d230
ram:0009d1ca  LAB_ram_0009d1ca: movhi 0x10d,r0,r11
ram:0009d1ce  ld.w 0x48d4[r11],r11
ram:0009d1d2  ld.w 0x6054[r28],r10
ram:0009d1d6  cmp r11,r10
ram:0009d1d8  bh 0x0009d230
ram:0009d1da  cmp r0,r27
ram:0009d1dc  be 0x0009d230
ram:0009d1de  cmp 0xb,r27
ram:0009d1e0  be 0x0009d230
ram:0009d1e2  cmp 0xd,r27
ram:0009d1e4  be 0x0009d230
ram:0009d1e6  ld.w 0x6054[r28],r17
ram:0009d1ea  addi 0x7d0,r17,r17
ram:0009d1ee  st.w r17,0x6054[r28]
ram:0009d1f2  movea 0x5e1c,r28,r6
ram:0009d1f6  mov r29,r16
ram:0009d1f8  add r26,r16
ram:0009d1fa  mov r16,r8
ram:0009d1fc  mov 0x7,r7
ram:0009d1fe  jarl 0x0008b2d6,lp
ram:0009d202  add r10,r29
ram:0009d204  zxh r29
ram:0009d206  movea 0x6058,r28,r6
ram:0009d20a  mov r29,r15
ram:0009d20c  add r26,r15
ram:0009d20e  mov r15,r8
ram:0009d210  mov 0x4,r7
ram:0009d212  jarl 0x0008b15c,lp
ram:0009d216  add r10,r29
ram:0009d218  zxh r29
ram:0009d21a  movea 0x5e44,r28,r6
ram:0009d21e  mov r29,r14
ram:0009d220  add r26,r14
ram:0009d222  mov r14,r8
ram:0009d224  mov 0x5,r7
ram:0009d226  jarl 0x0008b15c,lp
ram:0009d22a  mov r10,r11
ram:0009d22c  add r11,r29
ram:0009d22e  zxh r29
ram:0009d230  LAB_ram_0009d230: mov r29,r13
ram:0009d232  mov r13,r11
ram:0009d234  zxh r11
ram:0009d236  mov r11,r10
ram:0009d238  ld.w 0x10[sp],lp
ram:0009d23c  ld.w 0x0[sp],r29
ram:0009d240  ld.w 0x4[sp],r28
ram:0009d244  ld.w 0x8[sp],r27
ram:0009d248  ld.w 0xc[sp],r26
ram:0009d24c  addi 0x14,sp,sp
ram:0009d250  jmp [lp]
*/
