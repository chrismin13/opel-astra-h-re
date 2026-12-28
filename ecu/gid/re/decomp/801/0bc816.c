// FUN_ram_000bc816 @ ram:000bc816  (178 bytes)

int FUN_ram_000bc816(undefined2 param_1,undefined2 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = param_3 + 0xf >> 4;
  iVar7 = uVar6 << 1;
  sVar5 = (short)iVar7;
  sVar4 = (short)param_4;
  iVar1 = FUN_ram_000bb3fe((int)sVar4 * (int)sVar5 +
                           (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar5 * 0x10000 +
                           (int)(short)(((uVar6 & 0x7fffffff) >> 0xe) + 1 >> 1) * (int)sVar4 *
                           0x10000 + 0x14);
  iVar3 = 0;
  if (iVar1 != 0) {
    puVar2 = (undefined2 *)FUN_ram_000bb8f4(iVar1);
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = (short)param_3;
    puVar2[3] = sVar4;
    *(undefined ***)(puVar2 + 4) = &PTR_FUN_ram_000bcabc_ram_000f2ce0;
    puVar2[6] = 1;
    *(int *)(puVar2 + 8) = iVar7;
    iVar3 = (int)(short)iVar1;
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000bc816  addi -0x1c,sp,sp
ram:000bc81a  st.w lp,0x18[sp]
ram:000bc81e  st.w r28,0x4[sp]
ram:000bc822  st.w r25,0x10[sp]
ram:000bc826  st.w r27,0x8[sp]
ram:000bc82a  mov r9,r27
ram:000bc82c  mov r27,r11
ram:000bc82e  st.w r29,0x0[sp]
ram:000bc832  st.w r26,0xc[sp]
ram:000bc836  mov r8,r26
ram:000bc838  addi 0xf,r26,r29
ram:000bc83c  sar 0x4,r29
ram:000bc83e  shl 0x1,r29
ram:000bc840  mov r27,r10
ram:000bc842  shr 0xf,r10
ram:000bc844  add 0x1,r10
ram:000bc846  shr 0x1,r10
ram:000bc848  mulh r29,r10
ram:000bc84a  mulh r29,r11
ram:000bc84c  shl 0x10,r10
ram:000bc84e  st.w r24,0x14[sp]
ram:000bc852  add r10,r11
ram:000bc854  mov r29,r10
ram:000bc856  shr 0xf,r10
ram:000bc858  add 0x1,r10
ram:000bc85a  shr 0x1,r10
ram:000bc85c  mulh r27,r10
ram:000bc85e  mov r6,r25
ram:000bc860  mov r7,r24
ram:000bc862  shl 0x10,r10
ram:000bc864  add r10,r11
ram:000bc866  addi 0x14,r11,r6
ram:000bc86a  jarl 0x000bb3fe,lp
ram:000bc86e  mov r10,r28
ram:000bc870  cmp r0,r28
ram:000bc872  be 0x000bc8a6
ram:000bc874  mov r28,r6
ram:000bc876  jarl 0x000bb8f4,lp
ram:000bc87a  st.h r25,0x0[r10]
ram:000bc87e  st.h r24,0x2[r10]
ram:000bc882  st.h r26,0x4[r10]
ram:000bc886  st.h r27,0x6[r10]
ram:000bc88a  movhi 0xf,r0,r13
ram:000bc88e  movea 0x2ce0,r13,r13
ram:000bc892  st.w r13,0x8[r10]
ram:000bc896  mov 0x1,r12
ram:000bc898  st.h r12,0xc[r10]
ram:000bc89c  st.w r29,0x10[r10]
ram:000bc8a0  mov r28,r10
ram:000bc8a2  shl 0x10,r10
ram:000bc8a4  sar 0x10,r10
ram:000bc8a6  LAB_ram_000bc8a6: ld.w 0x14[sp],r24
ram:000bc8aa  ld.w 0x10[sp],r25
ram:000bc8ae  ld.w 0xc[sp],r26
ram:000bc8b2  ld.w 0x8[sp],r27
ram:000bc8b6  ld.w 0x4[sp],r28
ram:000bc8ba  ld.w 0x0[sp],r29
ram:000bc8be  ld.w 0x18[sp],lp
ram:000bc8c2  addi 0x1c,sp,sp
ram:000bc8c6  jmp [lp]
*/
