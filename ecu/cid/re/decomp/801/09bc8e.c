// CSetIgnitionPage_BuildUpdate @ ram:0009bc8e  (350 bytes)

/* Refresh with the texts */

uint CSetIgnitionPage_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 == 1) {
    CWodTextItem_SetText(param_1 + 0xcc,0,0);
    CWodTextItem_SetText(param_1 + 0x1dc,0,0);
    CWodTextItem_SetText(param_1 + 0x2ec,0,0);
    CWodTextItem_SetText(param_1 + 0x3fc,0,0);
    CWodTextItem_AppendSpacing(param_1 + 0xcc,1,0xb);
    CWodTextItem_AppendSpacing(param_1 + 0x1dc,1,0xb);
    CWodTextItem_AppendSpacing(param_1 + 0x2ec,1,0xb);
    CWodTextItem_AppendSpacing(param_1 + 0x3fc,1,0xb);
    uVar1 = SettingsDB_Instance();
    iVar2 = SettingsDB_GetIgnitionLogic(uVar1);
    if (iVar2 == 0) {
      CWodTextItem_AppendTextId(param_1 + 0xcc,0x7d);
      CWodTextItem_AppendTextId(param_1 + 0x1dc,0x7e);
      CWodTextItem_AppendTextId(param_1 + 0x2ec,0x7f);
    }
    else {
      CWodTextItem_AppendTextId(param_1 + 0xcc,0x79);
      CWodTextItem_AppendTextId(param_1 + 0x1dc,0x7a);
      CWodTextItem_AppendTextId(param_1 + 0x2ec,0x7b);
      CWodTextItem_AppendTextId(param_1 + 0x3fc,0x7c);
    }
  }
  uVar3 = CWodPage_Build(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar2 = CWodRawItem_Build(param_1 + 0xbc,3,param_3,uVar3 + param_4);
    uVar3 = uVar3 + iVar2 & 0xffff;
    iVar2 = CWodRawItem_Build(param_1 + 0xac,3,param_3,uVar3 + param_4);
    uVar3 = uVar3 + iVar2 & 0xffff;
  }
  return uVar3 & 0xffff;
}


/* ---- disassembly ----
ram:0009bc8e  addi -0x18,sp,sp
ram:0009bc92  st.w lp,0x14[sp]
ram:0009bc96  st.w r25,0x10[sp]
ram:0009bc9a  st.w r26,0xc[sp]
ram:0009bc9e  st.w r27,0x8[sp]
ram:0009bca2  st.w r28,0x4[sp]
ram:0009bca6  st.w r29,0x0[sp]
ram:0009bcaa  mov r6,r29
ram:0009bcac  mov r7,r26
ram:0009bcae  mov r8,r27
ram:0009bcb0  zxb r27
ram:0009bcb2  mov r9,r25
ram:0009bcb4  mov 0x0,r28
ram:0009bcb6  cmp 0x1,r26
ram:0009bcb8  bne 0x0009bd7e
ram:0009bcba  movea 0xcc,r29,r6
ram:0009bcbe  mov 0x0,r7
ram:0009bcc0  mov 0x0,r8
ram:0009bcc2  jarl 0x0008a754,lp
ram:0009bcc6  movea 0x1dc,r29,r6
ram:0009bcca  mov 0x0,r7
ram:0009bccc  mov 0x0,r8
ram:0009bcce  jarl 0x0008a754,lp
ram:0009bcd2  movea 0x2ec,r29,r6
ram:0009bcd6  mov 0x0,r7
ram:0009bcd8  mov 0x0,r8
ram:0009bcda  jarl 0x0008a754,lp
ram:0009bcde  movea 0x3fc,r29,r6
ram:0009bce2  mov 0x0,r7
ram:0009bce4  mov 0x0,r8
ram:0009bce6  jarl 0x0008a754,lp
ram:0009bcea  movea 0xcc,r29,r6
ram:0009bcee  mov 0x1,r7
ram:0009bcf0  mov 0xb,r8
ram:0009bcf2  jarl 0x0008ac5a,lp
ram:0009bcf6  movea 0x1dc,r29,r6
ram:0009bcfa  mov 0x1,r7
ram:0009bcfc  mov 0xb,r8
ram:0009bcfe  jarl 0x0008ac5a,lp
ram:0009bd02  movea 0x2ec,r29,r6
ram:0009bd06  mov 0x1,r7
ram:0009bd08  mov 0xb,r8
ram:0009bd0a  jarl 0x0008ac5a,lp
ram:0009bd0e  movea 0x3fc,r29,r6
ram:0009bd12  mov 0x1,r7
ram:0009bd14  mov 0xb,r8
ram:0009bd16  jarl 0x0008ac5a,lp
ram:0009bd1a  jarl 0x0009d9c2,lp
ram:0009bd1e  mov r10,r6
ram:0009bd20  jarl 0x0009da9e,lp
ram:0009bd24  cmp r0,r10
ram:0009bd26  be 0x0009bd5a
ram:0009bd28  movea 0xcc,r29,r6
ram:0009bd2c  movea 0x79,r0,r7
ram:0009bd30  jarl 0x0008a850,lp
ram:0009bd34  movea 0x1dc,r29,r6
ram:0009bd38  movea 0x7a,r0,r7
ram:0009bd3c  jarl 0x0008a850,lp
ram:0009bd40  movea 0x2ec,r29,r6
ram:0009bd44  movea 0x7b,r0,r7
ram:0009bd48  jarl 0x0008a850,lp
ram:0009bd4c  movea 0x3fc,r29,r6
ram:0009bd50  movea 0x7c,r0,r7
ram:0009bd54  jarl 0x0008a850,lp
ram:0009bd58  br 0x0009bd7e
ram:0009bd5a  LAB_ram_0009bd5a: movea 0xcc,r29,r6
ram:0009bd5e  movea 0x7d,r0,r7
ram:0009bd62  jarl 0x0008a850,lp
ram:0009bd66  movea 0x1dc,r29,r6
ram:0009bd6a  movea 0x7e,r0,r7
ram:0009bd6e  jarl 0x0008a850,lp
ram:0009bd72  movea 0x2ec,r29,r6
ram:0009bd76  movea 0x7f,r0,r7
ram:0009bd7a  jarl 0x0008a850,lp
ram:0009bd7e  LAB_ram_0009bd7e: mov r29,r6
ram:0009bd80  mov r26,r7
ram:0009bd82  mov r27,r17
ram:0009bd84  mov r17,r8
ram:0009bd86  mov r25,r9
ram:0009bd88  jarl 0x0008dae6,lp
ram:0009bd8c  mov r10,r11
ram:0009bd8e  mov r11,r28
ram:0009bd90  cmp 0x3,r26
ram:0009bd92  bne 0x0009bdc6
ram:0009bd94  movea 0xbc,r29,r6
ram:0009bd98  mov r27,r16
ram:0009bd9a  mov r16,r8
ram:0009bd9c  mov r28,r15
ram:0009bd9e  add r25,r15
ram:0009bda0  mov r15,r9
ram:0009bda2  mov 0x3,r7
ram:0009bda4  jarl 0x0008a5d0,lp
ram:0009bda8  add r10,r28
ram:0009bdaa  zxh r28
ram:0009bdac  movea 0xac,r29,r6
ram:0009bdb0  mov r27,r14
ram:0009bdb2  mov r14,r8
ram:0009bdb4  mov r28,r13
ram:0009bdb6  add r25,r13
ram:0009bdb8  mov r13,r9
ram:0009bdba  mov 0x3,r7
ram:0009bdbc  jarl 0x0008a5d0,lp
ram:0009bdc0  mov r10,r11
ram:0009bdc2  add r11,r28
ram:0009bdc4  zxh r28
ram:0009bdc6  LAB_ram_0009bdc6: mov r28,r12
ram:0009bdc8  mov r12,r11
ram:0009bdca  zxh r11
ram:0009bdcc  mov r11,r10
ram:0009bdce  ld.w 0x14[sp],lp
ram:0009bdd2  ld.w 0x0[sp],r29
ram:0009bdd6  ld.w 0x4[sp],r28
ram:0009bdda  ld.w 0x8[sp],r27
ram:0009bdde  ld.w 0xc[sp],r26
ram:0009bde2  ld.w 0x10[sp],r25
ram:0009bde6  addi 0x18,sp,sp
ram:0009bdea  jmp [lp]
*/
