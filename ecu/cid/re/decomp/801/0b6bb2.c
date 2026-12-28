// FUN_ram_000b6bb2 @ ram:000b6bb2  (178 bytes)

void FUN_ram_000b6bb2(short param_1,int param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short local_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  
  iVar4 = (int)param_1;
  if (iVar4 != 0) {
    iVar3 = (int)DAT_ram_010d5028;
    psVar1 = (short *)GUI_ALLOC_h2p(iVar4);
    GUI_SelectLCD();
    if (param_2 == -0xfff) {
      param_2 = (int)*psVar1;
      param_3 = (int)psVar1[1];
    }
    local_20 = (short)param_2;
    sStack_1e = (short)param_3;
    sStack_1c = psVar1[2] + local_20 + -1;
    sStack_1a = psVar1[3] + sStack_1e + -1;
    WM_Activate();
    iVar2 = WM_InitIVRSearch(&local_20);
    while (iVar2 != 0) {
      memdev_write_to_display(iVar4,param_2,param_3);
      iVar2 = WM_GetNextIVR();
    }
    GUI_MEMDEV_Select(iVar3);
  }
  return;
}


/* ---- disassembly ----
ram:000b6bb2  addi -0x20,sp,sp
ram:000b6bb6  st.w lp,0x1c[sp]
ram:000b6bba  st.w r25,0x18[sp]
ram:000b6bbe  st.w r26,0x14[sp]
ram:000b6bc2  st.w r27,0x10[sp]
ram:000b6bc6  st.w r28,0xc[sp]
ram:000b6bca  st.w r29,0x8[sp]
ram:000b6bce  mov r6,r26
ram:000b6bd0  shl 0x10,r26
ram:000b6bd2  sar 0x10,r26
ram:000b6bd4  mov r7,r29
ram:000b6bd6  mov r8,r27
ram:000b6bd8  be 0x000b6c46
ram:000b6bda  movhi 0x10d,r0,r25
ram:000b6bde  ld.h 0x5028[r25],r25
ram:000b6be2  mov r26,r6
ram:000b6be4  jarl 0x000b6354,lp
ram:000b6be8  mov r10,r28
ram:000b6bea  jarl 0x000b787c,lp
ram:000b6bee  addi 0xfff,r29,r0
ram:000b6bf2  bne 0x000b6bfc
ram:000b6bf4  ld.h 0x0[r28],r29
ram:000b6bf8  ld.h 0x2[r28],r27
ram:000b6bfc  LAB_ram_000b6bfc: ld.h 0x4[r28],r14
ram:000b6c00  st.h r29,0x0[sp]
ram:000b6c04  ld.h 0x6[r28],r10
ram:000b6c08  st.h r27,0x2[sp]
ram:000b6c0c  add r29,r14
ram:000b6c0e  addi -0x1,r14,r12
ram:000b6c12  st.h r12,0x4[sp]
ram:000b6c16  add r27,r10
ram:000b6c18  addi -0x1,r10,r16
ram:000b6c1c  st.h r16,0x6[sp]
ram:000b6c20  jarl 0x000b470c,lp
ram:000b6c24  mov sp,r6
ram:000b6c26  jarl 0x000b4de0,lp
ram:000b6c2a  cmp r0,r10
ram:000b6c2c  be 0x000b6c40
ram:000b6c2e  LAB_ram_000b6c2e: mov r26,r6
ram:000b6c30  mov r29,r7
ram:000b6c32  mov r27,r8
ram:000b6c34  jarl 0x000b691e,lp
ram:000b6c38  jarl 0x000b4d86,lp
ram:000b6c3c  cmp r0,r10
ram:000b6c3e  bne 0x000b6c2e
ram:000b6c40  LAB_ram_000b6c40: mov r25,r6
ram:000b6c42  jarl 0x000b6b18,lp
ram:000b6c46  LAB_ram_000b6c46: ld.w 0x18[sp],r25
ram:000b6c4a  ld.w 0x14[sp],r26
ram:000b6c4e  ld.w 0x10[sp],r27
ram:000b6c52  ld.w 0xc[sp],r28
ram:000b6c56  ld.w 0x8[sp],r29
ram:000b6c5a  ld.w 0x1c[sp],lp
ram:000b6c5e  addi 0x20,sp,sp
ram:000b6c62  jmp [lp]
*/
