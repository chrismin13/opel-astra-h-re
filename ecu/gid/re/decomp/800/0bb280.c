// FUN_ram_000bb280 @ ram:000bb280  (178 bytes)

void FUN_ram_000bb280(short param_1,int param_2,int param_3)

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
    iVar3 = (int)DAT_ram_010454ec;
    psVar1 = (short *)FUN_ram_000baa34(iVar4);
    FUN_ram_000bbf4a();
    if (param_2 == -0xfff) {
      param_2 = (int)*psVar1;
      param_3 = (int)psVar1[1];
    }
    local_20 = (short)param_2;
    sStack_1e = (short)param_3;
    sStack_1c = psVar1[2] + local_20 + -1;
    sStack_1a = psVar1[3] + sStack_1e + -1;
    FUN_ram_000b8f36();
    iVar2 = FUN_ram_000b960a(&local_20);
    while (iVar2 != 0) {
      FUN_ram_000bafec(iVar4,param_2,param_3);
      iVar2 = FUN_ram_000b95b0();
    }
    FUN_ram_000bb1e6(iVar3);
  }
  return;
}


/* ---- disassembly ----
ram:000bb280  addi -0x20,sp,sp
ram:000bb284  st.w lp,0x1c[sp]
ram:000bb288  st.w r25,0x18[sp]
ram:000bb28c  st.w r26,0x14[sp]
ram:000bb290  st.w r27,0x10[sp]
ram:000bb294  st.w r28,0xc[sp]
ram:000bb298  st.w r29,0x8[sp]
ram:000bb29c  mov r6,r26
ram:000bb29e  shl 0x10,r26
ram:000bb2a0  sar 0x10,r26
ram:000bb2a2  mov r7,r29
ram:000bb2a4  mov r8,r27
ram:000bb2a6  be 0x000bb314
ram:000bb2a8  movhi 0x104,r0,r25
ram:000bb2ac  ld.h 0x54ec[r25],r25
ram:000bb2b0  mov r26,r6
ram:000bb2b2  jarl 0x000baa34,lp
ram:000bb2b6  mov r10,r28
ram:000bb2b8  jarl 0x000bbf4a,lp
ram:000bb2bc  addi 0xfff,r29,r0
ram:000bb2c0  bne 0x000bb2ca
ram:000bb2c2  ld.h 0x0[r28],r29
ram:000bb2c6  ld.h 0x2[r28],r27
ram:000bb2ca  LAB_ram_000bb2ca: ld.h 0x4[r28],r14
ram:000bb2ce  st.h r29,0x0[sp]
ram:000bb2d2  ld.h 0x6[r28],r10
ram:000bb2d6  st.h r27,0x2[sp]
ram:000bb2da  add r29,r14
ram:000bb2dc  addi -0x1,r14,r12
ram:000bb2e0  st.h r12,0x4[sp]
ram:000bb2e4  add r27,r10
ram:000bb2e6  addi -0x1,r10,r16
ram:000bb2ea  st.h r16,0x6[sp]
ram:000bb2ee  jarl 0x000b8f36,lp
ram:000bb2f2  mov sp,r6
ram:000bb2f4  jarl 0x000b960a,lp
ram:000bb2f8  cmp r0,r10
ram:000bb2fa  be 0x000bb30e
ram:000bb2fc  LAB_ram_000bb2fc: mov r26,r6
ram:000bb2fe  mov r29,r7
ram:000bb300  mov r27,r8
ram:000bb302  jarl 0x000bafec,lp
ram:000bb306  jarl 0x000b95b0,lp
ram:000bb30a  cmp r0,r10
ram:000bb30c  bne 0x000bb2fc
ram:000bb30e  LAB_ram_000bb30e: mov r25,r6
ram:000bb310  jarl 0x000bb1e6,lp
ram:000bb314  LAB_ram_000bb314: ld.w 0x18[sp],r25
ram:000bb318  ld.w 0x14[sp],r26
ram:000bb31c  ld.w 0x10[sp],r27
ram:000bb320  ld.w 0xc[sp],r28
ram:000bb324  ld.w 0x8[sp],r29
ram:000bb328  ld.w 0x1c[sp],lp
ram:000bb32c  addi 0x20,sp,sp
ram:000bb330  jmp [lp]
*/
