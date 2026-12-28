// wm_iterate_find_x1 @ ram:000b4a02  (224 bytes)

/* Clipping iterator, next right edge */

undefined4 wm_iterate_find_x1(short param_1,short *param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 local_24;
  undefined2 uStack_22;
  short sStack_20;
  undefined2 uStack_1e;
  
  uVar6 = 0;
  while (param_1 != 0) {
    puVar3 = (undefined2 *)GUI_ALLOC_h2p();
    uVar1 = puVar3[0xe];
    if ((uVar1 & 2) != 0) {
      if (param_3 == 0) {
        local_24 = *puVar3;
        uStack_22 = puVar3[1];
        sStack_20 = puVar3[2];
        uStack_1e = puVar3[3];
      }
      else {
        GUI__IntersectRects(&local_24,puVar3,param_3);
      }
      iVar4 = GUI_RectsIntersect(param_2,&local_24);
      if (iVar4 != 0) {
        if ((uVar1 & 1) == 0) {
          uVar6 = 1;
          *param_2 = sStack_20 + 1;
        }
        else {
          sVar2 = puVar3[0xc];
          while (iVar4 = (int)sVar2, iVar4 != 0) {
            iVar5 = GUI_ALLOC_h2p(iVar4);
            iVar4 = wm_iterate_find_x1(iVar4,param_2,&local_24);
            if (iVar4 != 0) {
              uVar6 = 1;
            }
            sVar2 = *(short *)(iVar5 + 0x1a);
          }
        }
      }
    }
    param_1 = puVar3[0xd];
  }
  return uVar6;
}


/* ---- disassembly ----
ram:000b4a02  addi -0x24,sp,sp
ram:000b4a06  st.w lp,0x20[sp]
ram:000b4a0a  st.w r24,0x1c[sp]
ram:000b4a0e  st.w r25,0x18[sp]
ram:000b4a12  st.w r26,0x14[sp]
ram:000b4a16  st.w r27,0x10[sp]
ram:000b4a1a  st.w r28,0xc[sp]
ram:000b4a1e  st.w r29,0x8[sp]
ram:000b4a22  shl 0x10,r6
ram:000b4a24  sar 0x10,r6
ram:000b4a26  mov r7,r26
ram:000b4a28  mov r8,r25
ram:000b4a2a  mov 0x0,r27
ram:000b4a2c  br 0x000b4aba
ram:000b4a2e  LAB_ram_000b4a2e: jarl 0x000b6354,lp
ram:000b4a32  mov r10,r29
ram:000b4a34  ld.h 0x1c[r29],r28
ram:000b4a38  andi 0xffff,r28,r28
ram:000b4a3c  andi 0x2,r28,r16
ram:000b4a40  be 0x000b4ab6
ram:000b4a42  cmp r0,r25
ram:000b4a44  be 0x000b4a52
ram:000b4a46  mov r29,r7
ram:000b4a48  mov r25,r8
ram:000b4a4a  mov sp,r6
ram:000b4a4c  jarl 0x000b5cf0,lp
ram:000b4a50  br 0x000b4a72
ram:000b4a52  LAB_ram_000b4a52: ld.h 0x0[r29],r13
ram:000b4a56  st.h r13,0x0[sp]
ram:000b4a5a  ld.h 0x2[r29],r12
ram:000b4a5e  st.h r12,0x2[sp]
ram:000b4a62  ld.h 0x4[r29],r11
ram:000b4a66  st.h r11,0x4[sp]
ram:000b4a6a  ld.h 0x6[r29],r10
ram:000b4a6e  st.h r10,0x6[sp]
ram:000b4a72  LAB_ram_000b4a72: mov r26,r6
ram:000b4a74  mov sp,r7
ram:000b4a76  jarl 0x000b60ca,lp
ram:000b4a7a  cmp r0,r10
ram:000b4a7c  be 0x000b4ab6
ram:000b4a7e  shr 0x1,r28
ram:000b4a80  bc 0x000b4a90
ram:000b4a82  ld.h 0x4[sp],r16
ram:000b4a86  mov 0x1,r27
ram:000b4a88  add 0x1,r16
ram:000b4a8a  st.h r16,0x0[r26]
ram:000b4a8e  br 0x000b4ab6
ram:000b4a90  LAB_ram_000b4a90: ld.h 0x18[r29],r28
ram:000b4a94  br 0x000b4ab2
ram:000b4a96  LAB_ram_000b4a96: mov r28,r6
ram:000b4a98  jarl 0x000b6354,lp
ram:000b4a9c  mov r10,r24
ram:000b4a9e  mov r28,r6
ram:000b4aa0  mov r26,r7
ram:000b4aa2  mov sp,r8
ram:000b4aa4  jarl 0x000b4a02,lp
ram:000b4aa8  cmp r0,r10
ram:000b4aaa  be 0x000b4aae
ram:000b4aac  mov 0x1,r27
ram:000b4aae  LAB_ram_000b4aae: ld.h 0x1a[r24],r28
ram:000b4ab2  LAB_ram_000b4ab2: cmp r0,r28
ram:000b4ab4  bne 0x000b4a96
ram:000b4ab6  LAB_ram_000b4ab6: ld.h 0x1a[r29],r6
ram:000b4aba  LAB_ram_000b4aba: cmp r0,r6
ram:000b4abc  bne 0x000b4a2e
ram:000b4abe  mov r27,r10
ram:000b4ac0  ld.w 0x1c[sp],r24
ram:000b4ac4  ld.w 0x18[sp],r25
ram:000b4ac8  ld.w 0x14[sp],r26
ram:000b4acc  ld.w 0x10[sp],r27
ram:000b4ad0  ld.w 0xc[sp],r28
ram:000b4ad4  ld.w 0x8[sp],r29
ram:000b4ad8  ld.w 0x20[sp],lp
ram:000b4adc  addi 0x24,sp,sp
ram:000b4ae0  jmp [lp]
*/
