// FUN_ram_000bb956 @ ram:000bb956  (178 bytes)

int FUN_ram_000bb956(undefined2 param_1,undefined2 param_2,int param_3,uint param_4)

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
  iVar1 = FUN_ram_000ba53e((int)sVar4 * (int)sVar5 +
                           (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar5 * 0x10000 +
                           (int)(short)(((uVar6 & 0x7fffffff) >> 0xe) + 1 >> 1) * (int)sVar4 *
                           0x10000 + 0x14);
  iVar3 = 0;
  if (iVar1 != 0) {
    puVar2 = (undefined2 *)FUN_ram_000baa34(iVar1);
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = (short)param_3;
    puVar2[3] = sVar4;
    *(undefined ***)(puVar2 + 4) = &PTR_FUN_ram_000bbbfc_ram_000f1948;
    puVar2[6] = 1;
    *(int *)(puVar2 + 8) = iVar7;
    iVar3 = (int)(short)iVar1;
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000bb956  addi -0x1c,sp,sp
ram:000bb95a  st.w lp,0x18[sp]
ram:000bb95e  st.w r28,0x4[sp]
ram:000bb962  st.w r25,0x10[sp]
ram:000bb966  st.w r27,0x8[sp]
ram:000bb96a  mov r9,r27
ram:000bb96c  mov r27,r11
ram:000bb96e  st.w r29,0x0[sp]
ram:000bb972  st.w r26,0xc[sp]
ram:000bb976  mov r8,r26
ram:000bb978  addi 0xf,r26,r29
ram:000bb97c  sar 0x4,r29
ram:000bb97e  shl 0x1,r29
ram:000bb980  mov r27,r10
ram:000bb982  shr 0xf,r10
ram:000bb984  add 0x1,r10
ram:000bb986  shr 0x1,r10
ram:000bb988  mulh r29,r10
ram:000bb98a  mulh r29,r11
ram:000bb98c  shl 0x10,r10
ram:000bb98e  st.w r24,0x14[sp]
ram:000bb992  add r10,r11
ram:000bb994  mov r29,r10
ram:000bb996  shr 0xf,r10
ram:000bb998  add 0x1,r10
ram:000bb99a  shr 0x1,r10
ram:000bb99c  mulh r27,r10
ram:000bb99e  mov r6,r25
ram:000bb9a0  mov r7,r24
ram:000bb9a2  shl 0x10,r10
ram:000bb9a4  add r10,r11
ram:000bb9a6  addi 0x14,r11,r6
ram:000bb9aa  jarl 0x000ba53e,lp
ram:000bb9ae  mov r10,r28
ram:000bb9b0  cmp r0,r28
ram:000bb9b2  be 0x000bb9e6
ram:000bb9b4  mov r28,r6
ram:000bb9b6  jarl 0x000baa34,lp
ram:000bb9ba  st.h r25,0x0[r10]
ram:000bb9be  st.h r24,0x2[r10]
ram:000bb9c2  st.h r26,0x4[r10]
ram:000bb9c6  st.h r27,0x6[r10]
ram:000bb9ca  movhi 0xf,r0,r13
ram:000bb9ce  movea 0x1948,r13,r13
ram:000bb9d2  st.w r13,0x8[r10]
ram:000bb9d6  mov 0x1,r12
ram:000bb9d8  st.h r12,0xc[r10]
ram:000bb9dc  st.w r29,0x10[r10]
ram:000bb9e0  mov r28,r10
ram:000bb9e2  shl 0x10,r10
ram:000bb9e4  sar 0x10,r10
ram:000bb9e6  LAB_ram_000bb9e6: ld.w 0x14[sp],r24
ram:000bb9ea  ld.w 0x10[sp],r25
ram:000bb9ee  ld.w 0xc[sp],r26
ram:000bb9f2  ld.w 0x8[sp],r27
ram:000bb9f6  ld.w 0x4[sp],r28
ram:000bb9fa  ld.w 0x0[sp],r29
ram:000bb9fe  ld.w 0x18[sp],lp
ram:000bba02  addi 0x1c,sp,sp
ram:000bba06  jmp [lp]
*/
