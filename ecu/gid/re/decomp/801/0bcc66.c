// FUN_ram_000bcc66 @ ram:000bcc66  (152 bytes)

int FUN_ram_000bcc66(short param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  
  iVar2 = (int)param_1;
  iVar3 = FUN_ram_000bb8f4();
  iVar4 = FUN_ram_000bcc36(iVar3,param_3,param_4);
  sVar5 = 0;
  if (iVar4 != 0) {
    sVar1 = *(short *)(iVar3 + 0x18);
    while( true ) {
      sVar5 = (short)iVar2;
      iVar3 = (int)sVar1;
      if ((iVar3 == 0) || (iVar3 == param_2)) break;
      iVar4 = FUN_ram_000bb8f4(iVar3);
      iVar3 = FUN_ram_000bcc66(iVar3,(int)param_2,param_3,param_4);
      if (iVar3 != 0) {
        iVar2 = iVar3;
      }
      sVar1 = *(short *)(iVar4 + 0x1a);
    }
  }
  return (int)sVar5;
}


/* ---- disassembly ----
ram:000bcc66  addi -0x1c,sp,sp
ram:000bcc6a  st.w lp,0x18[sp]
ram:000bcc6e  st.w r24,0x14[sp]
ram:000bcc72  st.w r25,0x10[sp]
ram:000bcc76  st.w r26,0xc[sp]
ram:000bcc7a  st.w r27,0x8[sp]
ram:000bcc7e  st.w r28,0x4[sp]
ram:000bcc82  st.w r29,0x0[sp]
ram:000bcc86  shl 0x10,r6
ram:000bcc88  sar 0x10,r6
ram:000bcc8a  mov r7,r27
ram:000bcc8c  shl 0x10,r27
ram:000bcc8e  sar 0x10,r27
ram:000bcc90  mov r8,r26
ram:000bcc92  mov r9,r25
ram:000bcc94  mov r6,r28
ram:000bcc96  jarl 0x000bb8f4,lp
ram:000bcc9a  mov r10,r29
ram:000bcc9c  mov r29,r6
ram:000bcc9e  mov r26,r7
ram:000bcca0  mov r25,r8
ram:000bcca2  jarl 0x000bcc36,lp
ram:000bcca6  cmp r0,r10
ram:000bcca8  be 0x000bccd8
ram:000bccaa  ld.h 0x18[r29],r29
ram:000bccae  br 0x000bccce
ram:000bccb0  LAB_ram_000bccb0: mov r29,r6
ram:000bccb2  jarl 0x000bb8f4,lp
ram:000bccb6  mov r10,r24
ram:000bccb8  mov r29,r6
ram:000bccba  mov r27,r7
ram:000bccbc  mov r26,r8
ram:000bccbe  mov r25,r9
ram:000bccc0  jarl 0x000bcc66,lp
ram:000bccc4  cmp r0,r10
ram:000bccc6  be 0x000bccca
ram:000bccc8  mov r10,r28
ram:000bccca  LAB_ram_000bccca: ld.h 0x1a[r24],r29
ram:000bccce  LAB_ram_000bccce: cmp r0,r29
ram:000bccd0  be 0x000bccd6
ram:000bccd2  cmp r27,r29
ram:000bccd4  bne 0x000bccb0
ram:000bccd6  LAB_ram_000bccd6: mov r28,r10
ram:000bccd8  LAB_ram_000bccd8: ld.w 0x10[sp],r25
ram:000bccdc  ld.w 0xc[sp],r26
ram:000bcce0  ld.w 0x18[sp],lp
ram:000bcce4  ld.w 0x0[sp],r29
ram:000bcce8  ld.w 0x4[sp],r28
ram:000bccec  ld.w 0x8[sp],r27
ram:000bccf0  ld.w 0x14[sp],r24
ram:000bccf4  shl 0x10,r10
ram:000bccf6  sar 0x10,r10
ram:000bccf8  addi 0x1c,sp,sp
ram:000bccfc  jmp [lp]
*/
