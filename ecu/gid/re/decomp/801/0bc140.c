// FUN_ram_000bc140 @ ram:000bc140  (178 bytes)

void FUN_ram_000bc140(short param_1,int param_2,int param_3)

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
    iVar3 = (int)DAT_ram_01045e18;
    psVar1 = (short *)FUN_ram_000bb8f4(iVar4);
    FUN_ram_000bce0a();
    if (param_2 == -0xfff) {
      param_2 = (int)*psVar1;
      param_3 = (int)psVar1[1];
    }
    local_20 = (short)param_2;
    sStack_1e = (short)param_3;
    sStack_1c = psVar1[2] + local_20 + -1;
    sStack_1a = psVar1[3] + sStack_1e + -1;
    FUN_ram_000b9df6();
    iVar2 = FUN_ram_000ba4ca(&local_20);
    while (iVar2 != 0) {
      FUN_ram_000bbeac(iVar4,param_2,param_3);
      iVar2 = FUN_ram_000ba470();
    }
    FUN_ram_000bc0a6(iVar3);
  }
  return;
}


/* ---- disassembly ----
ram:000bc140  addi -0x20,sp,sp
ram:000bc144  st.w lp,0x1c[sp]
ram:000bc148  st.w r25,0x18[sp]
ram:000bc14c  st.w r26,0x14[sp]
ram:000bc150  st.w r27,0x10[sp]
ram:000bc154  st.w r28,0xc[sp]
ram:000bc158  st.w r29,0x8[sp]
ram:000bc15c  mov r6,r26
ram:000bc15e  shl 0x10,r26
ram:000bc160  sar 0x10,r26
ram:000bc162  mov r7,r29
ram:000bc164  mov r8,r27
ram:000bc166  be 0x000bc1d4
ram:000bc168  movhi 0x104,r0,r25
ram:000bc16c  ld.h 0x5e18[r25],r25
ram:000bc170  mov r26,r6
ram:000bc172  jarl 0x000bb8f4,lp
ram:000bc176  mov r10,r28
ram:000bc178  jarl 0x000bce0a,lp
ram:000bc17c  addi 0xfff,r29,r0
ram:000bc180  bne 0x000bc18a
ram:000bc182  ld.h 0x0[r28],r29
ram:000bc186  ld.h 0x2[r28],r27
ram:000bc18a  LAB_ram_000bc18a: ld.h 0x4[r28],r14
ram:000bc18e  st.h r29,0x0[sp]
ram:000bc192  ld.h 0x6[r28],r10
ram:000bc196  st.h r27,0x2[sp]
ram:000bc19a  add r29,r14
ram:000bc19c  addi -0x1,r14,r12
ram:000bc1a0  st.h r12,0x4[sp]
ram:000bc1a4  add r27,r10
ram:000bc1a6  addi -0x1,r10,r16
ram:000bc1aa  st.h r16,0x6[sp]
ram:000bc1ae  jarl 0x000b9df6,lp
ram:000bc1b2  mov sp,r6
ram:000bc1b4  jarl 0x000ba4ca,lp
ram:000bc1b8  cmp r0,r10
ram:000bc1ba  be 0x000bc1ce
ram:000bc1bc  LAB_ram_000bc1bc: mov r26,r6
ram:000bc1be  mov r29,r7
ram:000bc1c0  mov r27,r8
ram:000bc1c2  jarl 0x000bbeac,lp
ram:000bc1c6  jarl 0x000ba470,lp
ram:000bc1ca  cmp r0,r10
ram:000bc1cc  bne 0x000bc1bc
ram:000bc1ce  LAB_ram_000bc1ce: mov r25,r6
ram:000bc1d0  jarl 0x000bc0a6,lp
ram:000bc1d4  LAB_ram_000bc1d4: ld.w 0x18[sp],r25
ram:000bc1d8  ld.w 0x14[sp],r26
ram:000bc1dc  ld.w 0x10[sp],r27
ram:000bc1e0  ld.w 0xc[sp],r28
ram:000bc1e4  ld.w 0x8[sp],r29
ram:000bc1e8  ld.w 0x1c[sp],lp
ram:000bc1ec  addi 0x20,sp,sp
ram:000bc1f0  jmp [lp]
*/
