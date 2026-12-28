// wm_iterate_find_x0 @ ram:000b3a60  (242 bytes)

/* Clipping iterator, next left edge */

void wm_iterate_find_x0(short param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 local_20;
  short sStack_1e;
  undefined2 uStack_1c;
  short sStack_1a;
  
  do {
    if (param_1 == 0) {
      return;
    }
    puVar3 = (undefined2 *)GUI_ALLOC_h2p();
    uVar1 = puVar3[0xe];
    if ((uVar1 & 2) != 0) {
      if (param_3 == 0) {
        local_20 = *puVar3;
        sStack_1e = puVar3[1];
        uStack_1c = puVar3[2];
        sStack_1a = puVar3[3];
      }
      else {
        GUI__IntersectRects(&local_20,puVar3,param_3);
      }
      iVar4 = GUI_RectsIntersect(param_2,&local_20);
      if (iVar4 != 0) {
        if ((uVar1 & 1) == 0) {
          if (*(short *)(param_2 + 2) < (short)puVar3[1]) {
            if (sStack_1e + -1 < (int)*(short *)(param_2 + 6)) {
              sVar2 = (short)((uint)((sStack_1e + -1) * 0x10000) >> 0x10);
LAB_ram_000b3b28:
              *(short *)(param_2 + 6) = sVar2;
            }
          }
          else {
            sVar2 = sStack_1a;
            if ((int)sStack_1a < (int)*(short *)(param_2 + 6)) goto LAB_ram_000b3b28;
          }
        }
        else {
          sVar2 = puVar3[0xc];
          while (iVar4 = (int)sVar2, iVar4 != 0) {
            iVar5 = GUI_ALLOC_h2p(iVar4);
            wm_iterate_find_x0(iVar4,param_2,&local_20);
            sVar2 = *(short *)(iVar5 + 0x1a);
          }
        }
      }
    }
    param_1 = puVar3[0xd];
  } while( true );
}


/* ---- disassembly ----
ram:000b3a60  addi -0x20,sp,sp
ram:000b3a64  st.w lp,0x1c[sp]
ram:000b3a68  st.w r25,0x18[sp]
ram:000b3a6c  st.w r26,0x14[sp]
ram:000b3a70  st.w r27,0x10[sp]
ram:000b3a74  st.w r28,0xc[sp]
ram:000b3a78  st.w r29,0x8[sp]
ram:000b3a7c  shl 0x10,r6
ram:000b3a7e  sar 0x10,r6
ram:000b3a80  mov r7,r28
ram:000b3a82  mov r8,r26
ram:000b3a84  br 0x000b3b30
ram:000b3a86  LAB_ram_000b3a86: jarl 0x000b54a4,lp
ram:000b3a8a  mov r10,r29
ram:000b3a8c  ld.h 0x1c[r29],r27
ram:000b3a90  andi 0xffff,r27,r27
ram:000b3a94  andi 0x2,r27,r16
ram:000b3a98  be 0x000b3b2c
ram:000b3a9a  cmp r0,r26
ram:000b3a9c  be 0x000b3aaa
ram:000b3a9e  mov r29,r7
ram:000b3aa0  mov r26,r8
ram:000b3aa2  mov sp,r6
ram:000b3aa4  jarl 0x000b4e40,lp
ram:000b3aa8  br 0x000b3aca
ram:000b3aaa  LAB_ram_000b3aaa: ld.h 0x0[r29],r13
ram:000b3aae  st.h r13,0x0[sp]
ram:000b3ab2  ld.h 0x2[r29],r12
ram:000b3ab6  st.h r12,0x2[sp]
ram:000b3aba  ld.h 0x4[r29],r11
ram:000b3abe  st.h r11,0x4[sp]
ram:000b3ac2  ld.h 0x6[r29],r10
ram:000b3ac6  st.h r10,0x6[sp]
ram:000b3aca  LAB_ram_000b3aca: mov r28,r6
ram:000b3acc  mov sp,r7
ram:000b3ace  jarl 0x000b521a,lp
ram:000b3ad2  cmp r0,r10
ram:000b3ad4  be 0x000b3b2c
ram:000b3ad6  shr 0x1,r27
ram:000b3ad8  bc 0x000b3b06
ram:000b3ada  ld.h 0x2[r29],r16
ram:000b3ade  ld.h 0x2[r28],r15
ram:000b3ae2  ld.h 0x6[r28],r11
ram:000b3ae6  cmp r15,r16
ram:000b3ae8  ble 0x000b3afc
ram:000b3aea  ld.h 0x2[sp],r14
ram:000b3aee  addi -0x1,r14,r10
ram:000b3af2  cmp r11,r10
ram:000b3af4  bge 0x000b3b2c
ram:000b3af6  shl 0x10,r10
ram:000b3af8  sar 0x10,r10
ram:000b3afa  br 0x000b3b28
ram:000b3afc  LAB_ram_000b3afc: ld.h 0x6[sp],r10
ram:000b3b00  cmp r11,r10
ram:000b3b02  bge 0x000b3b2c
ram:000b3b04  br 0x000b3b28
ram:000b3b06  LAB_ram_000b3b06: ld.h 0x18[r29],r27
ram:000b3b0a  br 0x000b3b22
ram:000b3b0c  LAB_ram_000b3b0c: mov r27,r6
ram:000b3b0e  jarl 0x000b54a4,lp
ram:000b3b12  mov r10,r25
ram:000b3b14  mov r27,r6
ram:000b3b16  mov r28,r7
ram:000b3b18  mov sp,r8
ram:000b3b1a  jarl 0x000b3a60,lp
ram:000b3b1e  ld.h 0x1a[r25],r27
ram:000b3b22  LAB_ram_000b3b22: cmp r0,r27
ram:000b3b24  bne 0x000b3b0c
ram:000b3b26  br 0x000b3b2c
ram:000b3b28  LAB_ram_000b3b28: st.h r10,0x6[r28]
ram:000b3b2c  LAB_ram_000b3b2c: ld.h 0x1a[r29],r6
ram:000b3b30  LAB_ram_000b3b30: cmp r0,r6
ram:000b3b32  bne 0x000b3a86
ram:000b3b34  ld.w 0x18[sp],r25
ram:000b3b38  ld.w 0x14[sp],r26
ram:000b3b3c  ld.w 0x10[sp],r27
ram:000b3b40  ld.w 0xc[sp],r28
ram:000b3b44  ld.w 0x8[sp],r29
ram:000b3b48  ld.w 0x1c[sp],lp
ram:000b3b4c  addi 0x20,sp,sp
ram:000b3b50  jmp [lp]
*/
