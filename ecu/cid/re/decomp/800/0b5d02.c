// FUN_ram_000b5d02 @ ram:000b5d02  (178 bytes)

void FUN_ram_000b5d02(short param_1,int param_2,int param_3)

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
    iVar3 = (int)DAT_ram_010d4700;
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
ram:000b5d02  addi -0x20,sp,sp
ram:000b5d06  st.w lp,0x1c[sp]
ram:000b5d0a  st.w r25,0x18[sp]
ram:000b5d0e  st.w r26,0x14[sp]
ram:000b5d12  st.w r27,0x10[sp]
ram:000b5d16  st.w r28,0xc[sp]
ram:000b5d1a  st.w r29,0x8[sp]
ram:000b5d1e  mov r6,r26
ram:000b5d20  shl 0x10,r26
ram:000b5d22  sar 0x10,r26
ram:000b5d24  mov r7,r29
ram:000b5d26  mov r8,r27
ram:000b5d28  be 0x000b5d96
ram:000b5d2a  movhi 0x10d,r0,r25
ram:000b5d2e  ld.h 0x4700[r25],r25
ram:000b5d32  mov r26,r6
ram:000b5d34  jarl 0x000b54a4,lp
ram:000b5d38  mov r10,r28
ram:000b5d3a  jarl 0x000b69cc,lp
ram:000b5d3e  addi 0xfff,r29,r0
ram:000b5d42  bne 0x000b5d4c
ram:000b5d44  ld.h 0x0[r28],r29
ram:000b5d48  ld.h 0x2[r28],r27
ram:000b5d4c  LAB_ram_000b5d4c: ld.h 0x4[r28],r14
ram:000b5d50  st.h r29,0x0[sp]
ram:000b5d54  ld.h 0x6[r28],r10
ram:000b5d58  st.h r27,0x2[sp]
ram:000b5d5c  add r29,r14
ram:000b5d5e  addi -0x1,r14,r12
ram:000b5d62  st.h r12,0x4[sp]
ram:000b5d66  add r27,r10
ram:000b5d68  addi -0x1,r10,r16
ram:000b5d6c  st.h r16,0x6[sp]
ram:000b5d70  jarl 0x000b385c,lp
ram:000b5d74  mov sp,r6
ram:000b5d76  jarl 0x000b3f30,lp
ram:000b5d7a  cmp r0,r10
ram:000b5d7c  be 0x000b5d90
ram:000b5d7e  LAB_ram_000b5d7e: mov r26,r6
ram:000b5d80  mov r29,r7
ram:000b5d82  mov r27,r8
ram:000b5d84  jarl 0x000b5a6e,lp
ram:000b5d88  jarl 0x000b3ed6,lp
ram:000b5d8c  cmp r0,r10
ram:000b5d8e  bne 0x000b5d7e
ram:000b5d90  LAB_ram_000b5d90: mov r25,r6
ram:000b5d92  jarl 0x000b5c68,lp
ram:000b5d96  LAB_ram_000b5d96: ld.w 0x18[sp],r25
ram:000b5d9a  ld.w 0x14[sp],r26
ram:000b5d9e  ld.w 0x10[sp],r27
ram:000b5da2  ld.w 0xc[sp],r28
ram:000b5da6  ld.w 0x8[sp],r29
ram:000b5daa  ld.w 0x1c[sp],lp
ram:000b5dae  addi 0x20,sp,sp
ram:000b5db2  jmp [lp]
*/
