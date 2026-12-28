// FUN_ram_000ba796 @ ram:000ba796  (182 bytes)

void FUN_ram_000ba796(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((*(ushort *)(param_1 + 0x1c) & 2) != 0) {
    sVar1 = *(short *)(param_1 + 0x18);
    while (iVar8 = (int)sVar1, iVar8 != 0) {
      iVar6 = FUN_ram_000bb8f4(iVar8);
      if (((*(ushort *)(iVar6 + 0x1c) & 3) == 3) &&
         (iVar7 = FUN_ram_000bb678(iVar6,param_1 + 8), iVar7 != 0)) {
        uVar2 = *(undefined2 *)(param_1 + 8);
        uVar3 = *(undefined2 *)(param_1 + 10);
        uVar4 = *(undefined2 *)(param_1 + 0xc);
        uVar5 = *(undefined2 *)(param_1 + 0xe);
        iVar8 = FUN_ram_000ba6e4(iVar8,iVar6);
        if (iVar8 != 0) {
          FUN_ram_000ba796(iVar6);
        }
        *(undefined2 *)(param_1 + 8) = uVar2;
        *(undefined2 *)(param_1 + 10) = uVar3;
        *(undefined2 *)(param_1 + 0xc) = uVar4;
        *(undefined2 *)(param_1 + 0xe) = uVar5;
      }
      sVar1 = *(short *)(iVar6 + 0x1a);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000ba796  addi -0x18,sp,sp
ram:000ba79a  st.w lp,0x14[sp]
ram:000ba79e  st.w r27,0x10[sp]
ram:000ba7a2  st.w r29,0x8[sp]
ram:000ba7a6  st.w r28,0xc[sp]
ram:000ba7aa  mov r6,r28
ram:000ba7ac  ld.h 0x1c[r28],r17
ram:000ba7b0  shr 0x2,r17
ram:000ba7b2  bnc 0x000ba836
ram:000ba7b4  ld.h 0x18[r28],r27
ram:000ba7b8  br 0x000ba832
ram:000ba7ba  LAB_ram_000ba7ba: mov r27,r6
ram:000ba7bc  jarl 0x000bb8f4,lp
ram:000ba7c0  mov r10,r29
ram:000ba7c2  ld.h 0x1c[r29],r12
ram:000ba7c6  andi 0x3,r12,r10
ram:000ba7ca  cmp 0x3,r10
ram:000ba7cc  bne 0x000ba82e
ram:000ba7ce  mov r29,r6
ram:000ba7d0  movea 0x8,r28,r7
ram:000ba7d4  jarl 0x000bb678,lp
ram:000ba7d8  cmp r0,r10
ram:000ba7da  be 0x000ba82e
ram:000ba7dc  ld.h 0x8[r28],r14
ram:000ba7e0  st.h r14,0x0[sp]
ram:000ba7e4  ld.h 0xa[r28],r13
ram:000ba7e8  st.h r13,0x2[sp]
ram:000ba7ec  ld.h 0xc[r28],r12
ram:000ba7f0  st.h r12,0x4[sp]
ram:000ba7f4  ld.h 0xe[r28],r11
ram:000ba7f8  mov r27,r6
ram:000ba7fa  mov r29,r7
ram:000ba7fc  st.h r11,0x6[sp]
ram:000ba800  jarl 0x000ba6e4,lp
ram:000ba804  cmp r0,r10
ram:000ba806  be 0x000ba80e
ram:000ba808  mov r29,r6
ram:000ba80a  jarl 0x000ba796,lp
ram:000ba80e  LAB_ram_000ba80e: ld.h 0x0[sp],r15
ram:000ba812  st.h r15,0x8[r28]
ram:000ba816  ld.h 0x2[sp],r14
ram:000ba81a  st.h r14,0xa[r28]
ram:000ba81e  ld.h 0x4[sp],r13
ram:000ba822  st.h r13,0xc[r28]
ram:000ba826  ld.h 0x6[sp],r12
ram:000ba82a  st.h r12,0xe[r28]
ram:000ba82e  LAB_ram_000ba82e: ld.h 0x1a[r29],r27
ram:000ba832  LAB_ram_000ba832: cmp r0,r27
ram:000ba834  bne 0x000ba7ba
ram:000ba836  LAB_ram_000ba836: ld.w 0x10[sp],r27
ram:000ba83a  ld.w 0xc[sp],r28
ram:000ba83e  ld.w 0x8[sp],r29
ram:000ba842  ld.w 0x14[sp],lp
ram:000ba846  addi 0x18,sp,sp
ram:000ba84a  jmp [lp]
*/
