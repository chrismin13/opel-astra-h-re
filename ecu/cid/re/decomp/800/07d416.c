// CTestPageCc_PrintLine @ ram:0007d416  (410 bytes)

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
  sprintf(auStack_5c,&PTR_DAT_ram_003a6425_ram_000d1480,(uint)param_5);
  CWodTextItem_AppendSpacing(param_2,1,0x1a);
  CWodTextItem_AppendAscii(param_2,auStack_5c);
  if (uVar2 == 0) {
    sprintf(auStack_5c,&PTR_DAT_ram_0046464f_ram_000d1484);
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
ram:0007d416  addi -0x78,sp,sp
ram:0007d41a  st.w lp,0x74[sp]
ram:0007d41e  st.w r24,0x70[sp]
ram:0007d422  st.w r25,0x6c[sp]
ram:0007d426  st.w r26,0x68[sp]
ram:0007d42a  st.w r27,0x64[sp]
ram:0007d42e  st.w r28,0x60[sp]
ram:0007d432  st.w r29,0x5c[sp]
ram:0007d436  mov r6,r10
ram:0007d438  mov r7,r29
ram:0007d43a  mov r8,r24
ram:0007d43c  mov r9,r27
ram:0007d43e  ld.bu 0x78[sp],r26
ram:0007d442  movea 0xb88,r10,r16
ram:0007d446  addi -0x1,r16,r17
ram:0007d44a  mov r26,r15
ram:0007d44c  mov r15,r14
ram:0007d44e  add r17,r14
ram:0007d450  ld.bu 0x0[r14],r25
ram:0007d454  movea 0x1c,sp,r28
ram:0007d458  mov r29,r6
ram:0007d45a  mov 0x0,r7
ram:0007d45c  mov 0x0,r8
ram:0007d45e  jarl 0x00089ca6,lp
ram:0007d462  mov r29,r6
ram:0007d464  mov r24,r7
ram:0007d466  jarl 0x0008a058,lp
ram:0007d46a  mov r29,r6
ram:0007d46c  mov 0x0,r7
ram:0007d46e  movea 0x16,r0,r8
ram:0007d472  jarl 0x0008a1ac,lp
ram:0007d476  movea 0x14,sp,r6
ram:0007d47a  mov 0x7d482,lp
ram:0007d480  jmp [r27]
ram:0007d482  mov r28,r6
ram:0007d484  ld.bu 0x14[sp],r13
ram:0007d488  mov r13,r8
ram:0007d48a  movea 0x14,sp,r11
ram:0007d48e  addi 0x1,r11,r12
ram:0007d492  ld.bu 0x0[r12],r10
ram:0007d496  mov r10,r9
ram:0007d498  movea 0x14,sp,r16
ram:0007d49c  addi 0x2,r16,r17
ram:0007d4a0  ld.bu 0x0[r17],r15
ram:0007d4a4  st.w r15,0x0[sp]
ram:0007d4a8  movea 0x14,sp,r13
ram:0007d4ac  addi 0x3,r13,r14
ram:0007d4b0  ld.bu 0x0[r14],r12
ram:0007d4b4  st.w r12,0x4[sp]
ram:0007d4b8  movea 0x14,sp,r17
ram:0007d4bc  addi 0x4,r17,r11
ram:0007d4c0  ld.bu 0x0[r11],r16
ram:0007d4c4  st.w r16,0x8[sp]
ram:0007d4c8  movea 0x14,sp,r13
ram:0007d4cc  addi 0x5,r13,r14
ram:0007d4d0  ld.bu 0x0[r14],r11
ram:0007d4d4  st.w r11,0xc[sp]
ram:0007d4d8  movea 0x14,sp,r14
ram:0007d4dc  addi 0x6,r14,r17
ram:0007d4e0  ld.bu 0x0[r17],r13
ram:0007d4e4  st.w r13,0x10[sp]
ram:0007d4e8  mov 0xd1488,r7
ram:0007d4ee  jarl 0x000b7532,lp
ram:0007d4f2  mov r29,r6
ram:0007d4f4  mov r28,r7
ram:0007d4f6  jarl 0x0008a058,lp
ram:0007d4fa  mulhi 0x19,r25,r12
ram:0007d4fe  mov r12,r11
ram:0007d500  zxh r11
ram:0007d502  mov r11,r27
ram:0007d504  mov 0xa,r17
ram:0007d506  mov r27,r10
ram:0007d508  divh r17,r10
ram:0007d50a  mov r10,r16
ram:0007d50c  zxh r16
ram:0007d50e  mov r16,r25
ram:0007d510  mov 0xa,r14
ram:0007d512  mov r27,r13
ram:0007d514  divh r14,r13,r15
ram:0007d518  mov r15,r12
ram:0007d51a  zxb r12
ram:0007d51c  mov r12,r24
ram:0007d51e  mov r29,r6
ram:0007d520  mov 0x0,r7
ram:0007d522  movea 0x1a,r0,r8
ram:0007d526  jarl 0x0008a1ac,lp
ram:0007d52a  mov r28,r6
ram:0007d52c  mov r26,r11
ram:0007d52e  mov r11,r8
ram:0007d530  mov 0xd1480,r7
ram:0007d536  jarl 0x000b7532,lp
ram:0007d53a  mov r29,r6
ram:0007d53c  mov 0x1,r7
ram:0007d53e  movea 0x1a,r0,r8
ram:0007d542  jarl 0x0008a1ac,lp
ram:0007d546  mov r29,r6
ram:0007d548  mov r28,r7
ram:0007d54a  jarl 0x0008a058,lp
ram:0007d54e  mov r27,r10
ram:0007d550  cmp r0,r10
ram:0007d552  bne 0x0007d56a
ram:0007d554  mov r28,r6
ram:0007d556  mov 0xd1484,r7
ram:0007d55c  jarl 0x000b7532,lp
ram:0007d560  mov r29,r6
ram:0007d562  mov r28,r7
ram:0007d564  jarl 0x0008a058,lp
ram:0007d568  br 0x0007d58e
ram:0007d56a  LAB_ram_0007d56a: mov r29,r6
ram:0007d56c  mov 0x0,r7
ram:0007d56e  jarl 0x0008a358,lp
ram:0007d572  mov r28,r6
ram:0007d574  mov r25,r17
ram:0007d576  mov r17,r8
ram:0007d578  mov r24,r16
ram:0007d57a  mov r16,r9
ram:0007d57c  mov 0xd1478,r7
ram:0007d582  jarl 0x000b7532,lp
ram:0007d586  mov r29,r6
ram:0007d588  mov r28,r7
ram:0007d58a  jarl 0x0008a058,lp
ram:0007d58e  LAB_ram_0007d58e: ld.w 0x74[sp],lp
ram:0007d592  ld.w 0x5c[sp],r29
ram:0007d596  ld.w 0x60[sp],r28
ram:0007d59a  ld.w 0x64[sp],r27
ram:0007d59e  ld.w 0x68[sp],r26
ram:0007d5a2  ld.w 0x6c[sp],r25
ram:0007d5a6  ld.w 0x70[sp],r24
ram:0007d5aa  addi 0x78,sp,sp
ram:0007d5ae  jmp [lp]
*/
