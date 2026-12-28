// FUN_ram_000ba1cc @ ram:000ba1cc  (204 bytes)

void FUN_ram_000ba1cc(short param_1,int param_2,int param_3)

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
    psVar3 = (short *)FUN_ram_000bb8f4();
    uVar1 = psVar3[0xe];
    if ((uVar1 & 2) != 0) {
      if (param_3 == 0) {
        local_20 = *psVar3;
        sStack_1e = psVar3[1];
        sStack_1c = psVar3[2];
        sStack_1a = psVar3[3];
      }
      else {
        FUN_ram_000bb326(&local_20,psVar3,param_3);
      }
      iVar4 = FUN_ram_000bb678(param_2,&local_20);
      if (iVar4 != 0) {
        if ((uVar1 & 1) == 0) {
          *(short *)(param_2 + 4) = local_20 + -1;
        }
        else {
          sVar2 = psVar3[0xc];
          while (iVar4 = (int)sVar2, iVar4 != 0) {
            iVar5 = FUN_ram_000bb8f4(iVar4);
            FUN_ram_000ba1cc(iVar4,param_2,&local_20);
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
ram:000ba1cc  addi -0x20,sp,sp
ram:000ba1d0  st.w lp,0x1c[sp]
ram:000ba1d4  st.w r25,0x18[sp]
ram:000ba1d8  st.w r26,0x14[sp]
ram:000ba1dc  st.w r27,0x10[sp]
ram:000ba1e0  st.w r28,0xc[sp]
ram:000ba1e4  st.w r29,0x8[sp]
ram:000ba1e8  shl 0x10,r6
ram:000ba1ea  sar 0x10,r6
ram:000ba1ec  mov r7,r27
ram:000ba1ee  mov r8,r26
ram:000ba1f0  br 0x000ba276
ram:000ba1f2  LAB_ram_000ba1f2: jarl 0x000bb8f4,lp
ram:000ba1f6  mov r10,r29
ram:000ba1f8  ld.h 0x1c[r29],r28
ram:000ba1fc  andi 0xffff,r28,r28
ram:000ba200  andi 0x2,r28,r16
ram:000ba204  be 0x000ba272
ram:000ba206  cmp r0,r26
ram:000ba208  be 0x000ba216
ram:000ba20a  mov r29,r7
ram:000ba20c  mov r26,r8
ram:000ba20e  mov sp,r6
ram:000ba210  jarl 0x000bb326,lp
ram:000ba214  br 0x000ba236
ram:000ba216  LAB_ram_000ba216: ld.h 0x0[r29],r13
ram:000ba21a  st.h r13,0x0[sp]
ram:000ba21e  ld.h 0x2[r29],r12
ram:000ba222  st.h r12,0x2[sp]
ram:000ba226  ld.h 0x4[r29],r11
ram:000ba22a  st.h r11,0x4[sp]
ram:000ba22e  ld.h 0x6[r29],r10
ram:000ba232  st.h r10,0x6[sp]
ram:000ba236  LAB_ram_000ba236: mov r27,r6
ram:000ba238  mov sp,r7
ram:000ba23a  jarl 0x000bb678,lp
ram:000ba23e  cmp r0,r10
ram:000ba240  be 0x000ba272
ram:000ba242  shr 0x1,r28
ram:000ba244  bc 0x000ba252
ram:000ba246  ld.h 0x0[sp],r16
ram:000ba24a  add -0x1,r16
ram:000ba24c  st.h r16,0x4[r27]
ram:000ba250  br 0x000ba272
ram:000ba252  LAB_ram_000ba252: ld.h 0x18[r29],r28
ram:000ba256  br 0x000ba26e
ram:000ba258  LAB_ram_000ba258: mov r28,r6
ram:000ba25a  jarl 0x000bb8f4,lp
ram:000ba25e  mov r10,r25
ram:000ba260  mov r28,r6
ram:000ba262  mov r27,r7
ram:000ba264  mov sp,r8
ram:000ba266  jarl 0x000ba1cc,lp
ram:000ba26a  ld.h 0x1a[r25],r28
ram:000ba26e  LAB_ram_000ba26e: cmp r0,r28
ram:000ba270  bne 0x000ba258
ram:000ba272  LAB_ram_000ba272: ld.h 0x1a[r29],r6
ram:000ba276  LAB_ram_000ba276: cmp r0,r6
ram:000ba278  bne 0x000ba1f2
ram:000ba27a  ld.w 0x18[sp],r25
ram:000ba27e  ld.w 0x14[sp],r26
ram:000ba282  ld.w 0x10[sp],r27
ram:000ba286  ld.w 0xc[sp],r28
ram:000ba28a  ld.w 0x8[sp],r29
ram:000ba28e  ld.w 0x1c[sp],lp
ram:000ba292  addi 0x20,sp,sp
ram:000ba296  jmp [lp]
*/
