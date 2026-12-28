// wm_screen_to_win @ ram:000b6828  (152 bytes)

/* Recursive search */

int wm_screen_to_win(short param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  
  iVar2 = (int)param_1;
  iVar3 = GUI_ALLOC_h2p();
  iVar4 = wm_is_point_in(iVar3,param_3,param_4);
  sVar5 = 0;
  if (iVar4 != 0) {
    sVar1 = *(short *)(iVar3 + 0x18);
    while( true ) {
      sVar5 = (short)iVar2;
      iVar3 = (int)sVar1;
      if ((iVar3 == 0) || (iVar3 == param_2)) break;
      iVar4 = GUI_ALLOC_h2p(iVar3);
      iVar3 = wm_screen_to_win(iVar3,(int)param_2,param_3,param_4);
      if (iVar3 != 0) {
        iVar2 = iVar3;
      }
      sVar1 = *(short *)(iVar4 + 0x1a);
    }
  }
  return (int)sVar5;
}


/* ---- disassembly ----
ram:000b6828  addi -0x1c,sp,sp
ram:000b682c  st.w lp,0x18[sp]
ram:000b6830  st.w r24,0x14[sp]
ram:000b6834  st.w r25,0x10[sp]
ram:000b6838  st.w r26,0xc[sp]
ram:000b683c  st.w r27,0x8[sp]
ram:000b6840  st.w r28,0x4[sp]
ram:000b6844  st.w r29,0x0[sp]
ram:000b6848  shl 0x10,r6
ram:000b684a  sar 0x10,r6
ram:000b684c  mov r7,r27
ram:000b684e  shl 0x10,r27
ram:000b6850  sar 0x10,r27
ram:000b6852  mov r8,r26
ram:000b6854  mov r9,r25
ram:000b6856  mov r6,r28
ram:000b6858  jarl 0x000b54a4,lp
ram:000b685c  mov r10,r29
ram:000b685e  mov r29,r6
ram:000b6860  mov r26,r7
ram:000b6862  mov r25,r8
ram:000b6864  jarl 0x000b67f8,lp
ram:000b6868  cmp r0,r10
ram:000b686a  be 0x000b689a
ram:000b686c  ld.h 0x18[r29],r29
ram:000b6870  br 0x000b6890
ram:000b6872  LAB_ram_000b6872: mov r29,r6
ram:000b6874  jarl 0x000b54a4,lp
ram:000b6878  mov r10,r24
ram:000b687a  mov r29,r6
ram:000b687c  mov r27,r7
ram:000b687e  mov r26,r8
ram:000b6880  mov r25,r9
ram:000b6882  jarl 0x000b6828,lp
ram:000b6886  cmp r0,r10
ram:000b6888  be 0x000b688c
ram:000b688a  mov r10,r28
ram:000b688c  LAB_ram_000b688c: ld.h 0x1a[r24],r29
ram:000b6890  LAB_ram_000b6890: cmp r0,r29
ram:000b6892  be 0x000b6898
ram:000b6894  cmp r27,r29
ram:000b6896  bne 0x000b6872
ram:000b6898  LAB_ram_000b6898: mov r28,r10
ram:000b689a  LAB_ram_000b689a: ld.w 0x10[sp],r25
ram:000b689e  ld.w 0xc[sp],r26
ram:000b68a2  ld.w 0x18[sp],lp
ram:000b68a6  ld.w 0x0[sp],r29
ram:000b68aa  ld.w 0x4[sp],r28
ram:000b68ae  ld.w 0x8[sp],r27
ram:000b68b2  ld.w 0x14[sp],r24
ram:000b68b6  shl 0x10,r10
ram:000b68b8  sar 0x10,r10
ram:000b68ba  addi 0x1c,sp,sp
ram:000b68be  jmp [lp]
*/
