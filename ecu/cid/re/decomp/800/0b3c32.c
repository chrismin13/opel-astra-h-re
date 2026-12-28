// wm_iterate_find_y1 @ ram:000b3c32  (204 bytes)

/* Clipping iterator, next bottom edge */

void wm_iterate_find_y1(short param_1,int param_2,int param_3)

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
    psVar3 = (short *)GUI_ALLOC_h2p();
    uVar1 = psVar3[0xe];
    if ((uVar1 & 2) != 0) {
      if (param_3 == 0) {
        local_20 = *psVar3;
        sStack_1e = psVar3[1];
        sStack_1c = psVar3[2];
        sStack_1a = psVar3[3];
      }
      else {
        GUI__IntersectRects(&local_20,psVar3,param_3);
      }
      iVar4 = GUI_RectsIntersect(param_2,&local_20);
      if (iVar4 != 0) {
        if ((uVar1 & 1) == 0) {
          *(short *)(param_2 + 4) = local_20 + -1;
        }
        else {
          sVar2 = psVar3[0xc];
          while (iVar4 = (int)sVar2, iVar4 != 0) {
            iVar5 = GUI_ALLOC_h2p(iVar4);
            wm_iterate_find_y1(iVar4,param_2,&local_20);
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
ram:000b3c32  addi -0x20,sp,sp
ram:000b3c36  st.w lp,0x1c[sp]
ram:000b3c3a  st.w r25,0x18[sp]
ram:000b3c3e  st.w r26,0x14[sp]
ram:000b3c42  st.w r27,0x10[sp]
ram:000b3c46  st.w r28,0xc[sp]
ram:000b3c4a  st.w r29,0x8[sp]
ram:000b3c4e  shl 0x10,r6
ram:000b3c50  sar 0x10,r6
ram:000b3c52  mov r7,r27
ram:000b3c54  mov r8,r26
ram:000b3c56  br 0x000b3cdc
ram:000b3c58  LAB_ram_000b3c58: jarl 0x000b54a4,lp
ram:000b3c5c  mov r10,r29
ram:000b3c5e  ld.h 0x1c[r29],r28
ram:000b3c62  andi 0xffff,r28,r28
ram:000b3c66  andi 0x2,r28,r16
ram:000b3c6a  be 0x000b3cd8
ram:000b3c6c  cmp r0,r26
ram:000b3c6e  be 0x000b3c7c
ram:000b3c70  mov r29,r7
ram:000b3c72  mov r26,r8
ram:000b3c74  mov sp,r6
ram:000b3c76  jarl 0x000b4e40,lp
ram:000b3c7a  br 0x000b3c9c
ram:000b3c7c  LAB_ram_000b3c7c: ld.h 0x0[r29],r13
ram:000b3c80  st.h r13,0x0[sp]
ram:000b3c84  ld.h 0x2[r29],r12
ram:000b3c88  st.h r12,0x2[sp]
ram:000b3c8c  ld.h 0x4[r29],r11
ram:000b3c90  st.h r11,0x4[sp]
ram:000b3c94  ld.h 0x6[r29],r10
ram:000b3c98  st.h r10,0x6[sp]
ram:000b3c9c  LAB_ram_000b3c9c: mov r27,r6
ram:000b3c9e  mov sp,r7
ram:000b3ca0  jarl 0x000b521a,lp
ram:000b3ca4  cmp r0,r10
ram:000b3ca6  be 0x000b3cd8
ram:000b3ca8  shr 0x1,r28
ram:000b3caa  bc 0x000b3cb8
ram:000b3cac  ld.h 0x0[sp],r16
ram:000b3cb0  add -0x1,r16
ram:000b3cb2  st.h r16,0x4[r27]
ram:000b3cb6  br 0x000b3cd8
ram:000b3cb8  LAB_ram_000b3cb8: ld.h 0x18[r29],r28
ram:000b3cbc  br 0x000b3cd4
ram:000b3cbe  LAB_ram_000b3cbe: mov r28,r6
ram:000b3cc0  jarl 0x000b54a4,lp
ram:000b3cc4  mov r10,r25
ram:000b3cc6  mov r28,r6
ram:000b3cc8  mov r27,r7
ram:000b3cca  mov sp,r8
ram:000b3ccc  jarl 0x000b3c32,lp
ram:000b3cd0  ld.h 0x1a[r25],r28
ram:000b3cd4  LAB_ram_000b3cd4: cmp r0,r28
ram:000b3cd6  bne 0x000b3cbe
ram:000b3cd8  LAB_ram_000b3cd8: ld.h 0x1a[r29],r6
ram:000b3cdc  LAB_ram_000b3cdc: cmp r0,r6
ram:000b3cde  bne 0x000b3c58
ram:000b3ce0  ld.w 0x18[sp],r25
ram:000b3ce4  ld.w 0x14[sp],r26
ram:000b3ce8  ld.w 0x10[sp],r27
ram:000b3cec  ld.w 0xc[sp],r28
ram:000b3cf0  ld.w 0x8[sp],r29
ram:000b3cf4  ld.w 0x1c[sp],lp
ram:000b3cf8  addi 0x20,sp,sp
ram:000b3cfc  jmp [lp]
*/
