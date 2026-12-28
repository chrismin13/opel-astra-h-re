// CSettingsRootScreen_Build @ ram:0009bcaa  (266 bytes)

/* Screen, header, icon, clock */

uint CSettingsRootScreen_Build(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((((*(uint *)(param_1 + 0x148c) <= DAT_ram_010d3fac) && (param_2 != 0)) && (param_2 != 0xb))
       && (param_2 != 0xd)) {
      *(int *)(param_1 + 0x148c) = *(int *)(param_1 + 0x148c) + 2000;
      iVar2 = CWodTitleItem_Build(param_1 + 0x1490,4,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodTitleItem_Build(param_1 + 0x127c,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    CWodTitleItem_SetText(param_1 + 0x1490,&DAT_ram_000d5a9c,0xe);
    iVar2 = CWodToneItem_Build(param_1 + 0x1268,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x1490,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x127c,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009bcaa  addi -0x14,sp,sp
ram:0009bcae  st.w lp,0x10[sp]
ram:0009bcb2  st.w r26,0xc[sp]
ram:0009bcb6  st.w r27,0x8[sp]
ram:0009bcba  st.w r28,0x4[sp]
ram:0009bcbe  st.w r29,0x0[sp]
ram:0009bcc2  mov r6,r28
ram:0009bcc4  mov r7,r27
ram:0009bcc6  mov r8,r10
ram:0009bcc8  zxb r10
ram:0009bcca  mov r9,r26
ram:0009bccc  mov r28,r6
ram:0009bcce  mov r27,r7
ram:0009bcd0  mov r10,r17
ram:0009bcd2  mov r17,r8
ram:0009bcd4  mov r26,r9
ram:0009bcd6  jarl 0x0008d9ca,lp
ram:0009bcda  mov r10,r11
ram:0009bcdc  mov r11,r29
ram:0009bcde  mov r29,r16
ram:0009bce0  cmp r0,r16
ram:0009bce2  bnh 0x0009bd40
ram:0009bce4  cmp 0x1,r27
ram:0009bce6  be 0x0009bcf0
ram:0009bce8  cmp 0x3,r27
ram:0009bcea  be 0x0009bcf0
ram:0009bcec  cmp 0x2,r27
ram:0009bcee  bne 0x0009bd40
ram:0009bcf0  LAB_ram_0009bcf0: movea 0x1490,r28,r6
ram:0009bcf4  mov 0xd5a9c,r7
ram:0009bcfa  mov 0xe,r8
ram:0009bcfc  jarl 0x0008a3f2,lp
ram:0009bd00  movea 0x1268,r28,r6
ram:0009bd04  mov r29,r15
ram:0009bd06  add r26,r15
ram:0009bd08  mov r15,r8
ram:0009bd0a  mov 0x7,r7
ram:0009bd0c  jarl 0x0008a828,lp
ram:0009bd10  add r10,r29
ram:0009bd12  zxh r29
ram:0009bd14  movea 0x1490,r28,r6
ram:0009bd18  mov r29,r14
ram:0009bd1a  add r26,r14
ram:0009bd1c  mov r14,r8
ram:0009bd1e  mov 0x4,r7
ram:0009bd20  jarl 0x0008a6ae,lp
ram:0009bd24  add r10,r29
ram:0009bd26  zxh r29
ram:0009bd28  movea 0x127c,r28,r6
ram:0009bd2c  mov r29,r13
ram:0009bd2e  add r26,r13
ram:0009bd30  mov r13,r8
ram:0009bd32  mov 0x5,r7
ram:0009bd34  jarl 0x0008a6ae,lp
ram:0009bd38  mov r10,r11
ram:0009bd3a  add r11,r29
ram:0009bd3c  zxh r29
ram:0009bd3e  br 0x0009bd92
ram:0009bd40  LAB_ram_0009bd40: movhi 0x10d,r0,r12
ram:0009bd44  ld.w 0x3fac[r12],r12
ram:0009bd48  ld.w 0x148c[r28],r11
ram:0009bd4c  cmp r12,r11
ram:0009bd4e  bh 0x0009bd92
ram:0009bd50  cmp r0,r27
ram:0009bd52  be 0x0009bd92
ram:0009bd54  cmp 0xb,r27
ram:0009bd56  be 0x0009bd92
ram:0009bd58  cmp 0xd,r27
ram:0009bd5a  be 0x0009bd92
ram:0009bd5c  ld.w 0x148c[r28],r10
ram:0009bd60  addi 0x7d0,r10,r10
ram:0009bd64  st.w r10,0x148c[r28]
ram:0009bd68  movea 0x1490,r28,r6
ram:0009bd6c  mov r29,r17
ram:0009bd6e  add r26,r17
ram:0009bd70  mov r17,r8
ram:0009bd72  mov 0x4,r7
ram:0009bd74  jarl 0x0008a6ae,lp
ram:0009bd78  add r10,r29
ram:0009bd7a  zxh r29
ram:0009bd7c  movea 0x127c,r28,r6
ram:0009bd80  mov r29,r16
ram:0009bd82  add r26,r16
ram:0009bd84  mov r16,r8
ram:0009bd86  mov 0x5,r7
ram:0009bd88  jarl 0x0008a6ae,lp
ram:0009bd8c  mov r10,r11
ram:0009bd8e  add r11,r29
ram:0009bd90  zxh r29
ram:0009bd92  LAB_ram_0009bd92: mov r29,r15
ram:0009bd94  mov r15,r11
ram:0009bd96  zxh r11
ram:0009bd98  mov r11,r10
ram:0009bd9a  ld.w 0x10[sp],lp
ram:0009bd9e  ld.w 0x0[sp],r29
ram:0009bda2  ld.w 0x4[sp],r28
ram:0009bda6  ld.w 0x8[sp],r27
ram:0009bdaa  ld.w 0xc[sp],r26
ram:0009bdae  addi 0x14,sp,sp
ram:0009bdb2  jmp [lp]
*/
