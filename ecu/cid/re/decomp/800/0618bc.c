// CCGIStore_SetPosition @ ram:000618bc  (172 bytes)

void CCGIStore_SetPosition
               (undefined4 param_1,undefined1 param_2,char param_3,undefined2 param_4,
               undefined2 param_5,undefined2 param_6,ushort param_7)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = CCGIStore_Object();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 1) = param_3, param_3 != -1)) {
    *(undefined2 *)(iVar1 + 2) = param_4;
    *(undefined2 *)(iVar1 + 4) = param_5;
    *(undefined2 *)(iVar1 + 6) = param_6;
    uVar2 = 0x100;
    if (param_7 < 0x100) {
      uVar2 = param_7;
    }
    *(ushort *)(iVar1 + 8) = uVar2;
    if (*(char *)(iVar1 + 0xe) == '\0') {
      *(undefined1 *)(iVar1 + 0xe) = 1;
      CCGIStore_Update(param_1,param_2,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000618bc  addi -0x20,sp,sp
ram:000618c0  st.w lp,0x1c[sp]
ram:000618c4  st.w r28,0x4[sp]
ram:000618c8  mov r8,r28
ram:000618ca  zxb r28
ram:000618cc  st.w r27,0x8[sp]
ram:000618d0  mov r9,r27
ram:000618d2  sxh r27
ram:000618d4  st.w r24,0x14[sp]
ram:000618d8  ld.h 0x20[sp],r24
ram:000618dc  st.w r23,0x18[sp]
ram:000618e0  ld.hu 0x24[sp],r23
ram:000618e4  st.w r25,0x10[sp]
ram:000618e8  ld.hu 0x28[sp],r25
ram:000618ec  st.w r26,0xc[sp]
ram:000618f0  mov r6,r26
ram:000618f2  st.w r29,0x0[sp]
ram:000618f6  zxb r7
ram:000618f8  mov r7,r29
ram:000618fa  jarl 0x00061086,lp
ram:000618fe  cmp r0,r10
ram:00061900  be 0x00061942
ram:00061902  st.b r28,0x1[r10]
ram:00061906  addi -0xff,r28,r0
ram:0006190a  be 0x00061942
ram:0006190c  st.h r27,0x2[r10]
ram:00061910  st.h r24,0x4[r10]
ram:00061914  st.h r23,0x6[r10]
ram:00061918  movea 0x100,r0,r14
ram:0006191c  addi -0x100,r25,r0
ram:00061920  bc 0x00061926
ram:00061922  mov r25,r14
ram:00061924  zxh r14
ram:00061926  LAB_ram_00061926: ld.bu 0xe[r10],r13
ram:0006192a  st.h r14,0x8[r10]
ram:0006192e  cmp r0,r13
ram:00061930  bne 0x00061942
ram:00061932  mov 0x1,r12
ram:00061934  st.b r12,0xe[r10]
ram:00061938  mov r26,r6
ram:0006193a  mov r29,r7
ram:0006193c  mov 0x0,r8
ram:0006193e  jarl 0x00061580,lp
ram:00061942  LAB_ram_00061942: ld.w 0x18[sp],r23
ram:00061946  ld.w 0x14[sp],r24
ram:0006194a  ld.w 0x10[sp],r25
ram:0006194e  ld.w 0xc[sp],r26
ram:00061952  ld.w 0x8[sp],r27
ram:00061956  ld.w 0x4[sp],r28
ram:0006195a  ld.w 0x0[sp],r29
ram:0006195e  ld.w 0x1c[sp],lp
ram:00061962  addi 0x20,sp,sp
ram:00061966  jmp [lp]
*/
