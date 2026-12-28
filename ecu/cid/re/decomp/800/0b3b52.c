// wm_iterate_find_x1 @ ram:000b3b52  (224 bytes)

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
ram:000b3b52  addi -0x24,sp,sp
ram:000b3b56  st.w lp,0x20[sp]
ram:000b3b5a  st.w r24,0x1c[sp]
ram:000b3b5e  st.w r25,0x18[sp]
ram:000b3b62  st.w r26,0x14[sp]
ram:000b3b66  st.w r27,0x10[sp]
ram:000b3b6a  st.w r28,0xc[sp]
ram:000b3b6e  st.w r29,0x8[sp]
ram:000b3b72  shl 0x10,r6
ram:000b3b74  sar 0x10,r6
ram:000b3b76  mov r7,r26
ram:000b3b78  mov r8,r25
ram:000b3b7a  mov 0x0,r27
ram:000b3b7c  br 0x000b3c0a
ram:000b3b7e  LAB_ram_000b3b7e: jarl 0x000b54a4,lp
ram:000b3b82  mov r10,r29
ram:000b3b84  ld.h 0x1c[r29],r28
ram:000b3b88  andi 0xffff,r28,r28
ram:000b3b8c  andi 0x2,r28,r16
ram:000b3b90  be 0x000b3c06
ram:000b3b92  cmp r0,r25
ram:000b3b94  be 0x000b3ba2
ram:000b3b96  mov r29,r7
ram:000b3b98  mov r25,r8
ram:000b3b9a  mov sp,r6
ram:000b3b9c  jarl 0x000b4e40,lp
ram:000b3ba0  br 0x000b3bc2
ram:000b3ba2  LAB_ram_000b3ba2: ld.h 0x0[r29],r13
ram:000b3ba6  st.h r13,0x0[sp]
ram:000b3baa  ld.h 0x2[r29],r12
ram:000b3bae  st.h r12,0x2[sp]
ram:000b3bb2  ld.h 0x4[r29],r11
ram:000b3bb6  st.h r11,0x4[sp]
ram:000b3bba  ld.h 0x6[r29],r10
ram:000b3bbe  st.h r10,0x6[sp]
ram:000b3bc2  LAB_ram_000b3bc2: mov r26,r6
ram:000b3bc4  mov sp,r7
ram:000b3bc6  jarl 0x000b521a,lp
ram:000b3bca  cmp r0,r10
ram:000b3bcc  be 0x000b3c06
ram:000b3bce  shr 0x1,r28
ram:000b3bd0  bc 0x000b3be0
ram:000b3bd2  ld.h 0x4[sp],r16
ram:000b3bd6  mov 0x1,r27
ram:000b3bd8  add 0x1,r16
ram:000b3bda  st.h r16,0x0[r26]
ram:000b3bde  br 0x000b3c06
ram:000b3be0  LAB_ram_000b3be0: ld.h 0x18[r29],r28
ram:000b3be4  br 0x000b3c02
ram:000b3be6  LAB_ram_000b3be6: mov r28,r6
ram:000b3be8  jarl 0x000b54a4,lp
ram:000b3bec  mov r10,r24
ram:000b3bee  mov r28,r6
ram:000b3bf0  mov r26,r7
ram:000b3bf2  mov sp,r8
ram:000b3bf4  jarl 0x000b3b52,lp
ram:000b3bf8  cmp r0,r10
ram:000b3bfa  be 0x000b3bfe
ram:000b3bfc  mov 0x1,r27
ram:000b3bfe  LAB_ram_000b3bfe: ld.h 0x1a[r24],r28
ram:000b3c02  LAB_ram_000b3c02: cmp r0,r28
ram:000b3c04  bne 0x000b3be6
ram:000b3c06  LAB_ram_000b3c06: ld.h 0x1a[r29],r6
ram:000b3c0a  LAB_ram_000b3c0a: cmp r0,r6
ram:000b3c0c  bne 0x000b3b7e
ram:000b3c0e  mov r27,r10
ram:000b3c10  ld.w 0x1c[sp],r24
ram:000b3c14  ld.w 0x18[sp],r25
ram:000b3c18  ld.w 0x14[sp],r26
ram:000b3c1c  ld.w 0x10[sp],r27
ram:000b3c20  ld.w 0xc[sp],r28
ram:000b3c24  ld.w 0x8[sp],r29
ram:000b3c28  ld.w 0x20[sp],lp
ram:000b3c2c  addi 0x24,sp,sp
ram:000b3c30  jmp [lp]
*/
