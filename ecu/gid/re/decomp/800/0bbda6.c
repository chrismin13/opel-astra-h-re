// FUN_ram_000bbda6 @ ram:000bbda6  (152 bytes)

int FUN_ram_000bbda6(short param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  
  iVar2 = (int)param_1;
  iVar3 = FUN_ram_000baa34();
  iVar4 = FUN_ram_000bbd76(iVar3,param_3,param_4);
  sVar5 = 0;
  if (iVar4 != 0) {
    sVar1 = *(short *)(iVar3 + 0x18);
    while( true ) {
      sVar5 = (short)iVar2;
      iVar3 = (int)sVar1;
      if ((iVar3 == 0) || (iVar3 == param_2)) break;
      iVar4 = FUN_ram_000baa34(iVar3);
      iVar3 = FUN_ram_000bbda6(iVar3,(int)param_2,param_3,param_4);
      if (iVar3 != 0) {
        iVar2 = iVar3;
      }
      sVar1 = *(short *)(iVar4 + 0x1a);
    }
  }
  return (int)sVar5;
}


/* ---- disassembly ----
ram:000bbda6  addi -0x1c,sp,sp
ram:000bbdaa  st.w lp,0x18[sp]
ram:000bbdae  st.w r24,0x14[sp]
ram:000bbdb2  st.w r25,0x10[sp]
ram:000bbdb6  st.w r26,0xc[sp]
ram:000bbdba  st.w r27,0x8[sp]
ram:000bbdbe  st.w r28,0x4[sp]
ram:000bbdc2  st.w r29,0x0[sp]
ram:000bbdc6  shl 0x10,r6
ram:000bbdc8  sar 0x10,r6
ram:000bbdca  mov r7,r27
ram:000bbdcc  shl 0x10,r27
ram:000bbdce  sar 0x10,r27
ram:000bbdd0  mov r8,r26
ram:000bbdd2  mov r9,r25
ram:000bbdd4  mov r6,r28
ram:000bbdd6  jarl 0x000baa34,lp
ram:000bbdda  mov r10,r29
ram:000bbddc  mov r29,r6
ram:000bbdde  mov r26,r7
ram:000bbde0  mov r25,r8
ram:000bbde2  jarl 0x000bbd76,lp
ram:000bbde6  cmp r0,r10
ram:000bbde8  be 0x000bbe18
ram:000bbdea  ld.h 0x18[r29],r29
ram:000bbdee  br 0x000bbe0e
ram:000bbdf0  LAB_ram_000bbdf0: mov r29,r6
ram:000bbdf2  jarl 0x000baa34,lp
ram:000bbdf6  mov r10,r24
ram:000bbdf8  mov r29,r6
ram:000bbdfa  mov r27,r7
ram:000bbdfc  mov r26,r8
ram:000bbdfe  mov r25,r9
ram:000bbe00  jarl 0x000bbda6,lp
ram:000bbe04  cmp r0,r10
ram:000bbe06  be 0x000bbe0a
ram:000bbe08  mov r10,r28
ram:000bbe0a  LAB_ram_000bbe0a: ld.h 0x1a[r24],r29
ram:000bbe0e  LAB_ram_000bbe0e: cmp r0,r29
ram:000bbe10  be 0x000bbe16
ram:000bbe12  cmp r27,r29
ram:000bbe14  bne 0x000bbdf0
ram:000bbe16  LAB_ram_000bbe16: mov r28,r10
ram:000bbe18  LAB_ram_000bbe18: ld.w 0x10[sp],r25
ram:000bbe1c  ld.w 0xc[sp],r26
ram:000bbe20  ld.w 0x18[sp],lp
ram:000bbe24  ld.w 0x0[sp],r29
ram:000bbe28  ld.w 0x4[sp],r28
ram:000bbe2c  ld.w 0x8[sp],r27
ram:000bbe30  ld.w 0x14[sp],r24
ram:000bbe34  shl 0x10,r10
ram:000bbe36  sar 0x10,r10
ram:000bbe38  addi 0x1c,sp,sp
ram:000bbe3c  jmp [lp]
*/
