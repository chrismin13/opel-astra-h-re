// wm_screen_to_win @ ram:000b76d8  (152 bytes)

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
ram:000b76d8  addi -0x1c,sp,sp
ram:000b76dc  st.w lp,0x18[sp]
ram:000b76e0  st.w r24,0x14[sp]
ram:000b76e4  st.w r25,0x10[sp]
ram:000b76e8  st.w r26,0xc[sp]
ram:000b76ec  st.w r27,0x8[sp]
ram:000b76f0  st.w r28,0x4[sp]
ram:000b76f4  st.w r29,0x0[sp]
ram:000b76f8  shl 0x10,r6
ram:000b76fa  sar 0x10,r6
ram:000b76fc  mov r7,r27
ram:000b76fe  shl 0x10,r27
ram:000b7700  sar 0x10,r27
ram:000b7702  mov r8,r26
ram:000b7704  mov r9,r25
ram:000b7706  mov r6,r28
ram:000b7708  jarl 0x000b6354,lp
ram:000b770c  mov r10,r29
ram:000b770e  mov r29,r6
ram:000b7710  mov r26,r7
ram:000b7712  mov r25,r8
ram:000b7714  jarl 0x000b76a8,lp
ram:000b7718  cmp r0,r10
ram:000b771a  be 0x000b774a
ram:000b771c  ld.h 0x18[r29],r29
ram:000b7720  br 0x000b7740
ram:000b7722  LAB_ram_000b7722: mov r29,r6
ram:000b7724  jarl 0x000b6354,lp
ram:000b7728  mov r10,r24
ram:000b772a  mov r29,r6
ram:000b772c  mov r27,r7
ram:000b772e  mov r26,r8
ram:000b7730  mov r25,r9
ram:000b7732  jarl 0x000b76d8,lp
ram:000b7736  cmp r0,r10
ram:000b7738  be 0x000b773c
ram:000b773a  mov r10,r28
ram:000b773c  LAB_ram_000b773c: ld.h 0x1a[r24],r29
ram:000b7740  LAB_ram_000b7740: cmp r0,r29
ram:000b7742  be 0x000b7748
ram:000b7744  cmp r27,r29
ram:000b7746  bne 0x000b7722
ram:000b7748  LAB_ram_000b7748: mov r28,r10
ram:000b774a  LAB_ram_000b774a: ld.w 0x10[sp],r25
ram:000b774e  ld.w 0xc[sp],r26
ram:000b7752  ld.w 0x18[sp],lp
ram:000b7756  ld.w 0x0[sp],r29
ram:000b775a  ld.w 0x4[sp],r28
ram:000b775e  ld.w 0x8[sp],r27
ram:000b7762  ld.w 0x14[sp],r24
ram:000b7766  shl 0x10,r10
ram:000b7768  sar 0x10,r10
ram:000b776a  addi 0x1c,sp,sp
ram:000b776e  jmp [lp]
*/
