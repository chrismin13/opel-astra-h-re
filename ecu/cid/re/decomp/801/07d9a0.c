// CTestPageCc_PrintLine @ ram:0007d9a0  (410 bytes)

/* Name, 7 bytes of a warning bit field in hex, and debounce time n (x 25 ms... printed as 0.1 s x
   25); inferred: read in the code, not tried in the emulator */

void CTestPageCc_PrintLine
               (int param_1,undefined4 param_2,undefined4 param_3,code *param_4,byte param_5)

{
  byte bVar1;
  uint uVar2;
  undefined1 uStack_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 auStack_5c [64];
  
  bVar1 = *(byte *)((uint)param_5 + param_1 + 0xb87);
  CWodTextItem_SetText(param_2,0,0);
  CWodTextItem_AppendAscii(param_2,param_3);
  CWodTextItem_AppendSpacing(param_2,0,0x16);
  (*param_4)(&uStack_64);
  sprintf(auStack_5c,"%02x%02x%02x%02x%02x%02x%02x",uStack_64,local_63,local_62,local_61,local_60,
          local_5f,local_5e);
  CWodTextItem_AppendAscii(param_2,auStack_5c);
  uVar2 = (uint)bVar1 * 0x19;
  CWodTextItem_AppendSpacing(param_2,0,0x1a);
  sprintf(auStack_5c,&PTR_DAT_ram_003a6425_ram_000d24d4,(uint)param_5);
  CWodTextItem_AppendSpacing(param_2,1,0x1a);
  CWodTextItem_AppendAscii(param_2,auStack_5c);
  if (uVar2 == 0) {
    sprintf(auStack_5c,&PTR_DAT_ram_0046464f_ram_000d24d8);
    CWodTextItem_AppendAscii(param_2,auStack_5c);
  }
  else {
    CWodTextItem_AppendAlign(param_2,0);
    sprintf(auStack_5c,"%d.%1ds",uVar2 / 10,uVar2 % 10);
    CWodTextItem_AppendAscii(param_2,auStack_5c);
  }
  return;
}


/* ---- disassembly ----
ram:0007d9a0  addi -0x78,sp,sp
ram:0007d9a4  st.w lp,0x74[sp]
ram:0007d9a8  st.w r24,0x70[sp]
ram:0007d9ac  st.w r25,0x6c[sp]
ram:0007d9b0  st.w r26,0x68[sp]
ram:0007d9b4  st.w r27,0x64[sp]
ram:0007d9b8  st.w r28,0x60[sp]
ram:0007d9bc  st.w r29,0x5c[sp]
ram:0007d9c0  mov r6,r10
ram:0007d9c2  mov r7,r29
ram:0007d9c4  mov r8,r24
ram:0007d9c6  mov r9,r27
ram:0007d9c8  ld.bu 0x78[sp],r26
ram:0007d9cc  movea 0xb88,r10,r16
ram:0007d9d0  addi -0x1,r16,r17
ram:0007d9d4  mov r26,r15
ram:0007d9d6  mov r15,r14
ram:0007d9d8  add r17,r14
ram:0007d9da  ld.bu 0x0[r14],r25
ram:0007d9de  movea 0x1c,sp,r28
ram:0007d9e2  mov r29,r6
ram:0007d9e4  mov 0x0,r7
ram:0007d9e6  mov 0x0,r8
ram:0007d9e8  jarl 0x0008a754,lp
ram:0007d9ec  mov r29,r6
ram:0007d9ee  mov r24,r7
ram:0007d9f0  jarl 0x0008ab06,lp
ram:0007d9f4  mov r29,r6
ram:0007d9f6  mov 0x0,r7
ram:0007d9f8  movea 0x16,r0,r8
ram:0007d9fc  jarl 0x0008ac5a,lp
ram:0007da00  movea 0x14,sp,r6
ram:0007da04  mov 0x7da0c,lp
ram:0007da0a  jmp [r27]
ram:0007da0c  mov r28,r6
ram:0007da0e  ld.bu 0x14[sp],r13
ram:0007da12  mov r13,r8
ram:0007da14  movea 0x14,sp,r11
ram:0007da18  addi 0x1,r11,r12
ram:0007da1c  ld.bu 0x0[r12],r10
ram:0007da20  mov r10,r9
ram:0007da22  movea 0x14,sp,r16
ram:0007da26  addi 0x2,r16,r17
ram:0007da2a  ld.bu 0x0[r17],r15
ram:0007da2e  st.w r15,0x0[sp]
ram:0007da32  movea 0x14,sp,r13
ram:0007da36  addi 0x3,r13,r14
ram:0007da3a  ld.bu 0x0[r14],r12
ram:0007da3e  st.w r12,0x4[sp]
ram:0007da42  movea 0x14,sp,r17
ram:0007da46  addi 0x4,r17,r11
ram:0007da4a  ld.bu 0x0[r11],r16
ram:0007da4e  st.w r16,0x8[sp]
ram:0007da52  movea 0x14,sp,r13
ram:0007da56  addi 0x5,r13,r14
ram:0007da5a  ld.bu 0x0[r14],r11
ram:0007da5e  st.w r11,0xc[sp]
ram:0007da62  movea 0x14,sp,r14
ram:0007da66  addi 0x6,r14,r17
ram:0007da6a  ld.bu 0x0[r17],r13
ram:0007da6e  st.w r13,0x10[sp]
ram:0007da72  mov 0xd24dc,r7
ram:0007da78  jarl 0x000b83e2,lp
ram:0007da7c  mov r29,r6
ram:0007da7e  mov r28,r7
ram:0007da80  jarl 0x0008ab06,lp
ram:0007da84  mulhi 0x19,r25,r12
ram:0007da88  mov r12,r11
ram:0007da8a  zxh r11
ram:0007da8c  mov r11,r27
ram:0007da8e  mov 0xa,r17
ram:0007da90  mov r27,r10
ram:0007da92  divh r17,r10
ram:0007da94  mov r10,r16
ram:0007da96  zxh r16
ram:0007da98  mov r16,r25
ram:0007da9a  mov 0xa,r14
ram:0007da9c  mov r27,r13
ram:0007da9e  divh r14,r13,r15
ram:0007daa2  mov r15,r12
ram:0007daa4  zxb r12
ram:0007daa6  mov r12,r24
ram:0007daa8  mov r29,r6
ram:0007daaa  mov 0x0,r7
ram:0007daac  movea 0x1a,r0,r8
ram:0007dab0  jarl 0x0008ac5a,lp
ram:0007dab4  mov r28,r6
ram:0007dab6  mov r26,r11
ram:0007dab8  mov r11,r8
ram:0007daba  mov 0xd24d4,r7
ram:0007dac0  jarl 0x000b83e2,lp
ram:0007dac4  mov r29,r6
ram:0007dac6  mov 0x1,r7
ram:0007dac8  movea 0x1a,r0,r8
ram:0007dacc  jarl 0x0008ac5a,lp
ram:0007dad0  mov r29,r6
ram:0007dad2  mov r28,r7
ram:0007dad4  jarl 0x0008ab06,lp
ram:0007dad8  mov r27,r10
ram:0007dada  cmp r0,r10
ram:0007dadc  bne 0x0007daf4
ram:0007dade  mov r28,r6
ram:0007dae0  mov 0xd24d8,r7
ram:0007dae6  jarl 0x000b83e2,lp
ram:0007daea  mov r29,r6
ram:0007daec  mov r28,r7
ram:0007daee  jarl 0x0008ab06,lp
ram:0007daf2  br 0x0007db18
ram:0007daf4  LAB_ram_0007daf4: mov r29,r6
ram:0007daf6  mov 0x0,r7
ram:0007daf8  jarl 0x0008ae06,lp
ram:0007dafc  mov r28,r6
ram:0007dafe  mov r25,r17
ram:0007db00  mov r17,r8
ram:0007db02  mov r24,r16
ram:0007db04  mov r16,r9
ram:0007db06  mov 0xd24cc,r7
ram:0007db0c  jarl 0x000b83e2,lp
ram:0007db10  mov r29,r6
ram:0007db12  mov r28,r7
ram:0007db14  jarl 0x0008ab06,lp
ram:0007db18  LAB_ram_0007db18: ld.w 0x74[sp],lp
ram:0007db1c  ld.w 0x5c[sp],r29
ram:0007db20  ld.w 0x60[sp],r28
ram:0007db24  ld.w 0x64[sp],r27
ram:0007db28  ld.w 0x68[sp],r26
ram:0007db2c  ld.w 0x6c[sp],r25
ram:0007db30  ld.w 0x70[sp],r24
ram:0007db34  addi 0x78,sp,sp
ram:0007db38  jmp [lp]
*/
