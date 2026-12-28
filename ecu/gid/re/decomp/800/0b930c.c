// FUN_ram_000b930c @ ram:000b930c  (204 bytes)

void FUN_ram_000b930c(short param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  short local_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  
  while (param_1 != 0) {
    psVar3 = (short *)FUN_ram_000baa34();
    uVar1 = psVar3[0xe];
    if ((uVar1 & 2) != 0) {
      if (param_3 == 0) {
        local_20 = *psVar3;
        sStack_1e = psVar3[1];
        sStack_1c = psVar3[2];
        sStack_1a = psVar3[3];
      }
      else {
        FUN_ram_000ba466(&local_20,psVar3,param_3);
      }
      iVar4 = FUN_ram_000ba7b8(param_2,&local_20);
      if (iVar4 != 0) {
        if ((uVar1 & 1) == 0) {
          *(short *)(param_2 + 4) = local_20 + -1;
        }
        else {
          sVar2 = psVar3[0xc];
          while (iVar4 = (int)sVar2, iVar4 != 0) {
            iVar5 = FUN_ram_000baa34(iVar4);
            FUN_ram_000b930c(iVar4,param_2,&local_20);
            sVar2 = *(short *)(iVar5 + 0x1a);
          }
        }
      }
    }
    param_1 = psVar3[0xd];
  }
  return;
}


/* ---- disassembly ----
ram:000b930c  addi -0x20,sp,sp
ram:000b9310  st.w lp,0x1c[sp]
ram:000b9314  st.w r25,0x18[sp]
ram:000b9318  st.w r26,0x14[sp]
ram:000b931c  st.w r27,0x10[sp]
ram:000b9320  st.w r28,0xc[sp]
ram:000b9324  st.w r29,0x8[sp]
ram:000b9328  shl 0x10,r6
ram:000b932a  sar 0x10,r6
ram:000b932c  mov r7,r27
ram:000b932e  mov r8,r26
ram:000b9330  br 0x000b93b6
ram:000b9332  LAB_ram_000b9332: jarl 0x000baa34,lp
ram:000b9336  mov r10,r29
ram:000b9338  ld.h 0x1c[r29],r28
ram:000b933c  andi 0xffff,r28,r28
ram:000b9340  andi 0x2,r28,r16
ram:000b9344  be 0x000b93b2
ram:000b9346  cmp r0,r26
ram:000b9348  be 0x000b9356
ram:000b934a  mov r29,r7
ram:000b934c  mov r26,r8
ram:000b934e  mov sp,r6
ram:000b9350  jarl 0x000ba466,lp
ram:000b9354  br 0x000b9376
ram:000b9356  LAB_ram_000b9356: ld.h 0x0[r29],r13
ram:000b935a  st.h r13,0x0[sp]
ram:000b935e  ld.h 0x2[r29],r12
ram:000b9362  st.h r12,0x2[sp]
ram:000b9366  ld.h 0x4[r29],r11
ram:000b936a  st.h r11,0x4[sp]
ram:000b936e  ld.h 0x6[r29],r10
ram:000b9372  st.h r10,0x6[sp]
ram:000b9376  LAB_ram_000b9376: mov r27,r6
ram:000b9378  mov sp,r7
ram:000b937a  jarl 0x000ba7b8,lp
ram:000b937e  cmp r0,r10
ram:000b9380  be 0x000b93b2
ram:000b9382  shr 0x1,r28
ram:000b9384  bc 0x000b9392
ram:000b9386  ld.h 0x0[sp],r16
ram:000b938a  add -0x1,r16
ram:000b938c  st.h r16,0x4[r27]
ram:000b9390  br 0x000b93b2
ram:000b9392  LAB_ram_000b9392: ld.h 0x18[r29],r28
ram:000b9396  br 0x000b93ae
ram:000b9398  LAB_ram_000b9398: mov r28,r6
ram:000b939a  jarl 0x000baa34,lp
ram:000b939e  mov r10,r25
ram:000b93a0  mov r28,r6
ram:000b93a2  mov r27,r7
ram:000b93a4  mov sp,r8
ram:000b93a6  jarl 0x000b930c,lp
ram:000b93aa  ld.h 0x1a[r25],r28
ram:000b93ae  LAB_ram_000b93ae: cmp r0,r28
ram:000b93b0  bne 0x000b9398
ram:000b93b2  LAB_ram_000b93b2: ld.h 0x1a[r29],r6
ram:000b93b6  LAB_ram_000b93b6: cmp r0,r6
ram:000b93b8  bne 0x000b9332
ram:000b93ba  ld.w 0x18[sp],r25
ram:000b93be  ld.w 0x14[sp],r26
ram:000b93c2  ld.w 0x10[sp],r27
ram:000b93c6  ld.w 0xc[sp],r28
ram:000b93ca  ld.w 0x8[sp],r29
ram:000b93ce  ld.w 0x1c[sp],lp
ram:000b93d2  addi 0x20,sp,sp
ram:000b93d6  jmp [lp]
*/
