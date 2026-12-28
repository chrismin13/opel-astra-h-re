// wm_iterate_find_y1 @ ram:000b4ae2  (204 bytes)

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
ram:000b4ae2  addi -0x20,sp,sp
ram:000b4ae6  st.w lp,0x1c[sp]
ram:000b4aea  st.w r25,0x18[sp]
ram:000b4aee  st.w r26,0x14[sp]
ram:000b4af2  st.w r27,0x10[sp]
ram:000b4af6  st.w r28,0xc[sp]
ram:000b4afa  st.w r29,0x8[sp]
ram:000b4afe  shl 0x10,r6
ram:000b4b00  sar 0x10,r6
ram:000b4b02  mov r7,r27
ram:000b4b04  mov r8,r26
ram:000b4b06  br 0x000b4b8c
ram:000b4b08  LAB_ram_000b4b08: jarl 0x000b6354,lp
ram:000b4b0c  mov r10,r29
ram:000b4b0e  ld.h 0x1c[r29],r28
ram:000b4b12  andi 0xffff,r28,r28
ram:000b4b16  andi 0x2,r28,r16
ram:000b4b1a  be 0x000b4b88
ram:000b4b1c  cmp r0,r26
ram:000b4b1e  be 0x000b4b2c
ram:000b4b20  mov r29,r7
ram:000b4b22  mov r26,r8
ram:000b4b24  mov sp,r6
ram:000b4b26  jarl 0x000b5cf0,lp
ram:000b4b2a  br 0x000b4b4c
ram:000b4b2c  LAB_ram_000b4b2c: ld.h 0x0[r29],r13
ram:000b4b30  st.h r13,0x0[sp]
ram:000b4b34  ld.h 0x2[r29],r12
ram:000b4b38  st.h r12,0x2[sp]
ram:000b4b3c  ld.h 0x4[r29],r11
ram:000b4b40  st.h r11,0x4[sp]
ram:000b4b44  ld.h 0x6[r29],r10
ram:000b4b48  st.h r10,0x6[sp]
ram:000b4b4c  LAB_ram_000b4b4c: mov r27,r6
ram:000b4b4e  mov sp,r7
ram:000b4b50  jarl 0x000b60ca,lp
ram:000b4b54  cmp r0,r10
ram:000b4b56  be 0x000b4b88
ram:000b4b58  shr 0x1,r28
ram:000b4b5a  bc 0x000b4b68
ram:000b4b5c  ld.h 0x0[sp],r16
ram:000b4b60  add -0x1,r16
ram:000b4b62  st.h r16,0x4[r27]
ram:000b4b66  br 0x000b4b88
ram:000b4b68  LAB_ram_000b4b68: ld.h 0x18[r29],r28
ram:000b4b6c  br 0x000b4b84
ram:000b4b6e  LAB_ram_000b4b6e: mov r28,r6
ram:000b4b70  jarl 0x000b6354,lp
ram:000b4b74  mov r10,r25
ram:000b4b76  mov r28,r6
ram:000b4b78  mov r27,r7
ram:000b4b7a  mov sp,r8
ram:000b4b7c  jarl 0x000b4ae2,lp
ram:000b4b80  ld.h 0x1a[r25],r28
ram:000b4b84  LAB_ram_000b4b84: cmp r0,r28
ram:000b4b86  bne 0x000b4b6e
ram:000b4b88  LAB_ram_000b4b88: ld.h 0x1a[r29],r6
ram:000b4b8c  LAB_ram_000b4b8c: cmp r0,r6
ram:000b4b8e  bne 0x000b4b08
ram:000b4b90  ld.w 0x18[sp],r25
ram:000b4b94  ld.w 0x14[sp],r26
ram:000b4b98  ld.w 0x10[sp],r27
ram:000b4b9c  ld.w 0xc[sp],r28
ram:000b4ba0  ld.w 0x8[sp],r29
ram:000b4ba4  ld.w 0x1c[sp],lp
ram:000b4ba8  addi 0x20,sp,sp
ram:000b4bac  jmp [lp]
*/
