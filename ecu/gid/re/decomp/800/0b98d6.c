// FUN_ram_000b98d6 @ ram:000b98d6  (182 bytes)

void FUN_ram_000b98d6(int param_1)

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
      iVar6 = FUN_ram_000baa34(iVar8);
      if (((*(ushort *)(iVar6 + 0x1c) & 3) == 3) &&
         (iVar7 = FUN_ram_000ba7b8(iVar6,param_1 + 8), iVar7 != 0)) {
        uVar2 = *(undefined2 *)(param_1 + 8);
        uVar3 = *(undefined2 *)(param_1 + 10);
        uVar4 = *(undefined2 *)(param_1 + 0xc);
        uVar5 = *(undefined2 *)(param_1 + 0xe);
        iVar8 = FUN_ram_000b9824(iVar8,iVar6);
        if (iVar8 != 0) {
          FUN_ram_000b98d6(iVar6);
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
ram:000b98d6  addi -0x18,sp,sp
ram:000b98da  st.w lp,0x14[sp]
ram:000b98de  st.w r27,0x10[sp]
ram:000b98e2  st.w r29,0x8[sp]
ram:000b98e6  st.w r28,0xc[sp]
ram:000b98ea  mov r6,r28
ram:000b98ec  ld.h 0x1c[r28],r17
ram:000b98f0  shr 0x2,r17
ram:000b98f2  bnc 0x000b9976
ram:000b98f4  ld.h 0x18[r28],r27
ram:000b98f8  br 0x000b9972
ram:000b98fa  LAB_ram_000b98fa: mov r27,r6
ram:000b98fc  jarl 0x000baa34,lp
ram:000b9900  mov r10,r29
ram:000b9902  ld.h 0x1c[r29],r12
ram:000b9906  andi 0x3,r12,r10
ram:000b990a  cmp 0x3,r10
ram:000b990c  bne 0x000b996e
ram:000b990e  mov r29,r6
ram:000b9910  movea 0x8,r28,r7
ram:000b9914  jarl 0x000ba7b8,lp
ram:000b9918  cmp r0,r10
ram:000b991a  be 0x000b996e
ram:000b991c  ld.h 0x8[r28],r14
ram:000b9920  st.h r14,0x0[sp]
ram:000b9924  ld.h 0xa[r28],r13
ram:000b9928  st.h r13,0x2[sp]
ram:000b992c  ld.h 0xc[r28],r12
ram:000b9930  st.h r12,0x4[sp]
ram:000b9934  ld.h 0xe[r28],r11
ram:000b9938  mov r27,r6
ram:000b993a  mov r29,r7
ram:000b993c  st.h r11,0x6[sp]
ram:000b9940  jarl 0x000b9824,lp
ram:000b9944  cmp r0,r10
ram:000b9946  be 0x000b994e
ram:000b9948  mov r29,r6
ram:000b994a  jarl 0x000b98d6,lp
ram:000b994e  LAB_ram_000b994e: ld.h 0x0[sp],r15
ram:000b9952  st.h r15,0x8[r28]
ram:000b9956  ld.h 0x2[sp],r14
ram:000b995a  st.h r14,0xa[r28]
ram:000b995e  ld.h 0x4[sp],r13
ram:000b9962  st.h r13,0xc[r28]
ram:000b9966  ld.h 0x6[sp],r12
ram:000b996a  st.h r12,0xe[r28]
ram:000b996e  LAB_ram_000b996e: ld.h 0x1a[r29],r27
ram:000b9972  LAB_ram_000b9972: cmp r0,r27
ram:000b9974  bne 0x000b98fa
ram:000b9976  LAB_ram_000b9976: ld.w 0x10[sp],r27
ram:000b997a  ld.w 0xc[sp],r28
ram:000b997e  ld.w 0x8[sp],r29
ram:000b9982  ld.w 0x14[sp],lp
ram:000b9986  addi 0x18,sp,sp
ram:000b998a  jmp [lp]
*/
