// FUN_ram_000b885e @ ram:000b885e  (202 bytes)

void FUN_ram_000b885e(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  
  if (param_2 != 0) {
    iVar2 = FUN_ram_000baa34((int)param_1);
    *(undefined2 *)(iVar2 + 0x1a) = 0;
    *(short *)(iVar2 + 0x16) = param_2;
    iVar3 = FUN_ram_000baa34((int)param_2);
    sVar1 = *(short *)(iVar3 + 0x18);
    uVar5 = *(ushort *)(iVar2 + 0x1c) & 8;
    if (sVar1 == 0) {
      *(short *)(iVar3 + 0x18) = param_1;
    }
    else {
      iVar4 = FUN_ram_000baa34((int)sVar1);
      if ((uVar5 == 0) && ((*(ushort *)(iVar4 + 0x1c) & 8) != 0)) {
        *(short *)(iVar2 + 0x1a) = sVar1;
        *(short *)(iVar3 + 0x18) = param_1;
      }
      else {
        do {
          iVar3 = iVar4;
          sVar1 = *(short *)(iVar3 + 0x1a);
          if (sVar1 == 0) {
            *(short *)(iVar3 + 0x1a) = param_1;
            return;
          }
          iVar4 = FUN_ram_000baa34((int)sVar1);
        } while ((uVar5 != 0) || ((*(ushort *)(iVar4 + 0x1c) & 8) == 0));
        *(short *)(iVar3 + 0x1a) = param_1;
        *(short *)(iVar2 + 0x1a) = sVar1;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b885e  addi -0x1c,sp,sp
ram:000b8862  st.w lp,0x18[sp]
ram:000b8866  st.w r24,0x14[sp]
ram:000b886a  st.w r25,0x10[sp]
ram:000b886e  st.w r26,0xc[sp]
ram:000b8872  st.w r27,0x8[sp]
ram:000b8876  st.w r28,0x4[sp]
ram:000b887a  st.w r29,0x0[sp]
ram:000b887e  mov r6,r27
ram:000b8880  shl 0x10,r27
ram:000b8882  sar 0x10,r27
ram:000b8884  mov r7,r28
ram:000b8886  shl 0x10,r28
ram:000b8888  sar 0x10,r28
ram:000b888a  be 0x000b8906
ram:000b888c  mov r27,r6
ram:000b888e  jarl 0x000baa34,lp
ram:000b8892  mov r10,r29
ram:000b8894  st.h r0,0x1a[r29]
ram:000b8898  st.h r28,0x16[r29]
ram:000b889c  mov r28,r6
ram:000b889e  jarl 0x000baa34,lp
ram:000b88a2  ld.h 0x1c[r29],r14
ram:000b88a6  mov r10,r25
ram:000b88a8  ld.h 0x18[r25],r26
ram:000b88ac  andi 0x8,r14,r24
ram:000b88b0  cmp r0,r26
ram:000b88b2  bne 0x000b88ba
ram:000b88b4  st.h r27,0x18[r25]
ram:000b88b8  br 0x000b8906
ram:000b88ba  LAB_ram_000b88ba: mov r26,r6
ram:000b88bc  jarl 0x000baa34,lp
ram:000b88c0  mov r10,r28
ram:000b88c2  cmp r0,r24
ram:000b88c4  bne 0x000b88d8
ram:000b88c6  ld.h 0x1c[r28],r17
ram:000b88ca  shr 0x4,r17
ram:000b88cc  bnc 0x000b88d8
ram:000b88ce  st.h r26,0x1a[r29]
ram:000b88d2  st.h r27,0x18[r25]
ram:000b88d6  br 0x000b8906
ram:000b88d8  LAB_ram_000b88d8: ld.h 0x1a[r28],r26
ram:000b88dc  cmp r0,r26
ram:000b88de  bne 0x000b88e6
ram:000b88e0  st.h r27,0x1a[r28]
ram:000b88e4  br 0x000b8906
ram:000b88e6  LAB_ram_000b88e6: mov r26,r6
ram:000b88e8  jarl 0x000baa34,lp
ram:000b88ec  cmp r0,r24
ram:000b88ee  bne 0x000b8902
ram:000b88f0  ld.h 0x1c[r10],r11
ram:000b88f4  shr 0x4,r11
ram:000b88f6  bnc 0x000b8902
ram:000b88f8  st.h r27,0x1a[r28]
ram:000b88fc  st.h r26,0x1a[r29]
ram:000b8900  br 0x000b8906
ram:000b8902  LAB_ram_000b8902: mov r10,r28
ram:000b8904  br 0x000b88d8
ram:000b8906  LAB_ram_000b8906: ld.w 0x14[sp],r24
ram:000b890a  ld.w 0x10[sp],r25
ram:000b890e  ld.w 0xc[sp],r26
ram:000b8912  ld.w 0x8[sp],r27
ram:000b8916  ld.w 0x4[sp],r28
ram:000b891a  ld.w 0x0[sp],r29
ram:000b891e  ld.w 0x18[sp],lp
ram:000b8922  addi 0x1c,sp,sp
ram:000b8926  jmp [lp]
*/
