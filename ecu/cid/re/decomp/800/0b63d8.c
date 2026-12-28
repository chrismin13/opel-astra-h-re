// GUI_USAGE_BM_Create @ ram:000b63d8  (178 bytes)

/* Usage bit map */

int GUI_USAGE_BM_Create(undefined2 param_1,undefined2 param_2,int param_3,uint param_4)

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
  iVar1 = GUI_ALLOC_AllocZero((int)sVar4 * (int)sVar5 +
                              (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar5 * 0x10000 +
                              (int)(short)(((uVar6 & 0x7fffffff) >> 0xe) + 1 >> 1) * (int)sVar4 *
                              0x10000 + 0x14);
  iVar3 = 0;
  if (iVar1 != 0) {
    puVar2 = (undefined2 *)GUI_ALLOC_h2p(iVar1);
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = (short)param_3;
    puVar2[3] = sVar4;
    *(undefined ***)(puVar2 + 4) = &PTR_usage_AddPixel_ram_00121220;
    puVar2[6] = 1;
    *(int *)(puVar2 + 8) = iVar7;
    iVar3 = (int)(short)iVar1;
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000b63d8  addi -0x1c,sp,sp
ram:000b63dc  st.w lp,0x18[sp]
ram:000b63e0  st.w r28,0x4[sp]
ram:000b63e4  st.w r25,0x10[sp]
ram:000b63e8  st.w r27,0x8[sp]
ram:000b63ec  mov r9,r27
ram:000b63ee  mov r27,r11
ram:000b63f0  st.w r29,0x0[sp]
ram:000b63f4  st.w r26,0xc[sp]
ram:000b63f8  mov r8,r26
ram:000b63fa  addi 0xf,r26,r29
ram:000b63fe  sar 0x4,r29
ram:000b6400  shl 0x1,r29
ram:000b6402  mov r27,r10
ram:000b6404  shr 0xf,r10
ram:000b6406  add 0x1,r10
ram:000b6408  shr 0x1,r10
ram:000b640a  mulh r29,r10
ram:000b640c  mulh r29,r11
ram:000b640e  shl 0x10,r10
ram:000b6410  st.w r24,0x14[sp]
ram:000b6414  add r10,r11
ram:000b6416  mov r29,r10
ram:000b6418  shr 0xf,r10
ram:000b641a  add 0x1,r10
ram:000b641c  shr 0x1,r10
ram:000b641e  mulh r27,r10
ram:000b6420  mov r6,r25
ram:000b6422  mov r7,r24
ram:000b6424  shl 0x10,r10
ram:000b6426  add r10,r11
ram:000b6428  addi 0x14,r11,r6
ram:000b642c  jarl 0x000b4f18,lp
ram:000b6430  mov r10,r28
ram:000b6432  cmp r0,r28
ram:000b6434  be 0x000b6468
ram:000b6436  mov r28,r6
ram:000b6438  jarl 0x000b54a4,lp
ram:000b643c  st.h r25,0x0[r10]
ram:000b6440  st.h r24,0x2[r10]
ram:000b6444  st.h r26,0x4[r10]
ram:000b6448  st.h r27,0x6[r10]
ram:000b644c  movhi 0x12,r0,r13
ram:000b6450  movea 0x1220,r13,r13
ram:000b6454  st.w r13,0x8[r10]
ram:000b6458  mov 0x1,r12
ram:000b645a  st.h r12,0xc[r10]
ram:000b645e  st.w r29,0x10[r10]
ram:000b6462  mov r28,r10
ram:000b6464  shl 0x10,r10
ram:000b6466  sar 0x10,r10
ram:000b6468  LAB_ram_000b6468: ld.w 0x14[sp],r24
ram:000b646c  ld.w 0x10[sp],r25
ram:000b6470  ld.w 0xc[sp],r26
ram:000b6474  ld.w 0x8[sp],r27
ram:000b6478  ld.w 0x4[sp],r28
ram:000b647c  ld.w 0x0[sp],r29
ram:000b6480  ld.w 0x18[sp],lp
ram:000b6484  addi 0x1c,sp,sp
ram:000b6488  jmp [lp]
*/
