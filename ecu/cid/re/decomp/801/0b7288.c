// GUI_USAGE_BM_Create @ ram:000b7288  (178 bytes)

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
    *(undefined ***)(puVar2 + 4) = &PTR_usage_AddPixel_ram_00117c28;
    puVar2[6] = 1;
    *(int *)(puVar2 + 8) = iVar7;
    iVar3 = (int)(short)iVar1;
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000b7288  addi -0x1c,sp,sp
ram:000b728c  st.w lp,0x18[sp]
ram:000b7290  st.w r28,0x4[sp]
ram:000b7294  st.w r25,0x10[sp]
ram:000b7298  st.w r27,0x8[sp]
ram:000b729c  mov r9,r27
ram:000b729e  mov r27,r11
ram:000b72a0  st.w r29,0x0[sp]
ram:000b72a4  st.w r26,0xc[sp]
ram:000b72a8  mov r8,r26
ram:000b72aa  addi 0xf,r26,r29
ram:000b72ae  sar 0x4,r29
ram:000b72b0  shl 0x1,r29
ram:000b72b2  mov r27,r10
ram:000b72b4  shr 0xf,r10
ram:000b72b6  add 0x1,r10
ram:000b72b8  shr 0x1,r10
ram:000b72ba  mulh r29,r10
ram:000b72bc  mulh r29,r11
ram:000b72be  shl 0x10,r10
ram:000b72c0  st.w r24,0x14[sp]
ram:000b72c4  add r10,r11
ram:000b72c6  mov r29,r10
ram:000b72c8  shr 0xf,r10
ram:000b72ca  add 0x1,r10
ram:000b72cc  shr 0x1,r10
ram:000b72ce  mulh r27,r10
ram:000b72d0  mov r6,r25
ram:000b72d2  mov r7,r24
ram:000b72d4  shl 0x10,r10
ram:000b72d6  add r10,r11
ram:000b72d8  addi 0x14,r11,r6
ram:000b72dc  jarl 0x000b5dc8,lp
ram:000b72e0  mov r10,r28
ram:000b72e2  cmp r0,r28
ram:000b72e4  be 0x000b7318
ram:000b72e6  mov r28,r6
ram:000b72e8  jarl 0x000b6354,lp
ram:000b72ec  st.h r25,0x0[r10]
ram:000b72f0  st.h r24,0x2[r10]
ram:000b72f4  st.h r26,0x4[r10]
ram:000b72f8  st.h r27,0x6[r10]
ram:000b72fc  movhi 0x11,r0,r13
ram:000b7300  movea 0x7c28,r13,r13
ram:000b7304  st.w r13,0x8[r10]
ram:000b7308  mov 0x1,r12
ram:000b730a  st.h r12,0xc[r10]
ram:000b730e  st.w r29,0x10[r10]
ram:000b7312  mov r28,r10
ram:000b7314  shl 0x10,r10
ram:000b7316  sar 0x10,r10
ram:000b7318  LAB_ram_000b7318: ld.w 0x14[sp],r24
ram:000b731c  ld.w 0x10[sp],r25
ram:000b7320  ld.w 0xc[sp],r26
ram:000b7324  ld.w 0x8[sp],r27
ram:000b7328  ld.w 0x4[sp],r28
ram:000b732c  ld.w 0x0[sp],r29
ram:000b7330  ld.w 0x18[sp],lp
ram:000b7334  addi 0x1c,sp,sp
ram:000b7338  jmp [lp]
*/
