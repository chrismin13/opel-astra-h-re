// wm_iterate_next_rect @ ram:000b3cfe  (472 bytes)

/* Next visible rectangle */

undefined4 wm_iterate_next_rect(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short local_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  sStack_18 = DAT_ram_010c1fc0;
  sStack_16 = DAT_ram_010c1fc2;
  if (DAT_ram_010c1fc4 != 0) {
    sStack_1a = DAT_ram_010c1fbe;
    local_1c = (short)(DAT_ram_010c1fc0 + 1);
    if ((DAT_ram_010c1fc0 + 1) * 0x10000 >> 0x10 <= (int)(short)DAT_ram_010c1fb8)
    goto LAB_ram_000b3d8c;
    goto LAB_ram_000b3d74;
  }
  iVar2 = (int)DAT_ram_010c1fb4._2_2_;
  do {
    sStack_1a = (short)iVar2;
    local_1c = (short)DAT_ram_010c1fb4;
LAB_ram_000b3d8c:
    DAT_ram_010c1fc0 = sStack_18;
    DAT_ram_010c1fc2 = sStack_16;
    if (DAT_ram_010c1fb8._2_2_ < sStack_1a) goto LAB_ram_000b3e96;
    iVar2 = GUI_ALLOC_h2p((int)DAT_ram_010d46f0);
    if (local_1c == (short)DAT_ram_010c1fb4) {
      sStack_16 = DAT_ram_010c1fb8._2_2_;
      sStack_18 = (short)DAT_ram_010c1fb8;
      sVar1 = DAT_ram_010d46f0;
      while (sVar1 != 0) {
        iVar4 = GUI_ALLOC_h2p();
        wm_iterate_find_x0((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      wm_iterate_find_x0((int)*(short *)(iVar2 + 0x18),&local_1c,0);
    }
LAB_ram_000b3df6:
    do {
      sStack_18 = local_1c;
      sVar1 = DAT_ram_010d46f0;
      while (sVar1 != 0) {
        iVar4 = GUI_ALLOC_h2p();
        iVar3 = wm_iterate_find_x1((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        if (iVar3 != 0) goto LAB_ram_000b3df6;
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      iVar4 = wm_iterate_find_x1((int)*(short *)(iVar2 + 0x18),&local_1c,0);
    } while (iVar4 != 0);
    sStack_18 = (short)DAT_ram_010c1fb8;
    sVar1 = DAT_ram_010d46f0;
    if (local_1c <= (short)DAT_ram_010c1fb8) {
      while (sVar1 != 0) {
        iVar4 = GUI_ALLOC_h2p();
        wm_iterate_find_y1((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      wm_iterate_find_y1((int)*(short *)(iVar2 + 0x18),&local_1c,0);
      if (DAT_ram_010c1fc4 < 0xc9) {
        DAT_ram_010c1fbc = local_1c;
        DAT_ram_010c1fbe = sStack_1a;
        DAT_ram_010c1fc0 = sStack_18;
        uVar5 = 1;
        DAT_ram_010c1fc2 = sStack_16;
      }
      else {
LAB_ram_000b3e96:
        uVar5 = 0;
      }
      return uVar5;
    }
    DAT_ram_010c1fbe = sStack_1a;
    DAT_ram_010c1fbc = local_1c;
LAB_ram_000b3d74:
    iVar2 = (sStack_16 + 1) * 0x10000 >> 0x10;
  } while( true );
}


/* ---- disassembly ----
ram:000b3cfe  addi -0x1c,sp,sp
ram:000b3d02  st.w lp,0x18[sp]
ram:000b3d06  st.w r26,0x14[sp]
ram:000b3d0a  st.w r27,0x10[sp]
ram:000b3d0e  st.w r28,0xc[sp]
ram:000b3d12  st.w r29,0x8[sp]
ram:000b3d16  movhi 0x10c,r0,r29
ram:000b3d1a  movea 0x1fb4,r29,r29
ram:000b3d1e  ld.h 0x8[r29],r15
ram:000b3d22  st.h r15,0x0[sp]
ram:000b3d26  ld.h 0xa[r29],r14
ram:000b3d2a  st.h r14,0x2[sp]
ram:000b3d2e  ld.h 0xc[r29],r13
ram:000b3d32  st.h r13,0x4[sp]
ram:000b3d36  ld.h 0xe[r29],r12
ram:000b3d3a  st.h r12,0x6[sp]
ram:000b3d3e  ld.w 0x10[r29],r11
ram:000b3d42  cmp r0,r11
ram:000b3d44  bne 0x000b3d54
ram:000b3d46  ld.h 0x0[r29],r10
ram:000b3d4a  st.h r10,0x0[sp]
ram:000b3d4e  ld.h 0x2[r29],r10
ram:000b3d52  br 0x000b3d88
ram:000b3d54  LAB_ram_000b3d54: ld.h 0xa[r29],r15
ram:000b3d58  ld.h 0xc[r29],r17
ram:000b3d5c  ld.h 0x4[r29],r13
ram:000b3d60  st.h r15,0x2[sp]
ram:000b3d64  addi 0x1,r17,r16
ram:000b3d68  st.h r16,0x0[sp]
ram:000b3d6c  shl 0x10,r16
ram:000b3d6e  sar 0x10,r16
ram:000b3d70  cmp r13,r16
ram:000b3d72  ble 0x000b3d8c
ram:000b3d74  LAB_ram_000b3d74: ld.h 0x0[r29],r12
ram:000b3d78  ld.h 0xe[r29],r11
ram:000b3d7c  st.h r12,0x0[sp]
ram:000b3d80  addi 0x1,r11,r10
ram:000b3d84  shl 0x10,r10
ram:000b3d86  sar 0x10,r10
ram:000b3d88  LAB_ram_000b3d88: st.h r10,0x2[sp]
ram:000b3d8c  LAB_ram_000b3d8c: ld.h 0x6[r29],r17
ram:000b3d90  ld.h 0x2[sp],r10
ram:000b3d94  cmp r17,r10
ram:000b3d96  ble 0x000b3d9c
ram:000b3d98  jr 0x000b3e96
ram:000b3d9c  LAB_ram_000b3d9c: movhi 0x10d,r0,r27
ram:000b3da0  ld.h 0x46f0[r27],r6
ram:000b3da4  movea 0x46f0,r27,r27
ram:000b3da8  jarl 0x000b54a4,lp
ram:000b3dac  ld.h 0x0[sp],r15
ram:000b3db0  ld.h 0x0[r29],r14
ram:000b3db4  mov r10,r26
ram:000b3db6  cmp r14,r15
ram:000b3db8  bne 0x000b3df6
ram:000b3dba  ld.h 0x6[r29],r13
ram:000b3dbe  ld.h 0x4[r29],r12
ram:000b3dc2  ld.h 0x0[r27],r6
ram:000b3dc6  st.h r13,0x6[sp]
ram:000b3dca  st.h r12,0x4[sp]
ram:000b3dce  br 0x000b3de6
ram:000b3dd0  LAB_ram_000b3dd0: jarl 0x000b54a4,lp
ram:000b3dd4  mov r10,r28
ram:000b3dd6  ld.h 0x1a[r28],r6
ram:000b3dda  mov 0x0,r8
ram:000b3ddc  mov sp,r7
ram:000b3dde  jarl 0x000b3a60,lp
ram:000b3de2  ld.h 0x16[r28],r6
ram:000b3de6  LAB_ram_000b3de6: cmp r0,r6
ram:000b3de8  bne 0x000b3dd0
ram:000b3dea  ld.h 0x18[r26],r6
ram:000b3dee  mov 0x0,r8
ram:000b3df0  mov sp,r7
ram:000b3df2  jarl 0x000b3a60,lp
ram:000b3df6  LAB_ram_000b3df6: ld.h 0x0[sp],r15
ram:000b3dfa  ld.h 0x0[r27],r6
ram:000b3dfe  st.h r15,0x4[sp]
ram:000b3e02  br 0x000b3e1e
ram:000b3e04  LAB_ram_000b3e04: jarl 0x000b54a4,lp
ram:000b3e08  mov r10,r28
ram:000b3e0a  ld.h 0x1a[r28],r6
ram:000b3e0e  mov 0x0,r8
ram:000b3e10  mov sp,r7
ram:000b3e12  jarl 0x000b3b52,lp
ram:000b3e16  cmp r0,r10
ram:000b3e18  bne 0x000b3df6
ram:000b3e1a  ld.h 0x16[r28],r6
ram:000b3e1e  LAB_ram_000b3e1e: cmp r0,r6
ram:000b3e20  bne 0x000b3e04
ram:000b3e22  ld.h 0x18[r26],r6
ram:000b3e26  mov 0x0,r8
ram:000b3e28  mov sp,r7
ram:000b3e2a  jarl 0x000b3b52,lp
ram:000b3e2e  cmp r0,r10
ram:000b3e30  bne 0x000b3df6
ram:000b3e32  ld.h 0x4[r29],r10
ram:000b3e36  ld.h 0x0[sp],r16
ram:000b3e3a  st.h r10,0x4[sp]
ram:000b3e3e  cmp r16,r10
ram:000b3e40  bge 0x000b3e60
ram:000b3e42  st.h r16,0x8[r29]
ram:000b3e46  ld.h 0x2[sp],r12
ram:000b3e4a  st.h r12,0xa[r29]
ram:000b3e4e  ld.h 0x4[sp],r11
ram:000b3e52  st.h r11,0xc[r29]
ram:000b3e56  ld.h 0x6[sp],r10
ram:000b3e5a  st.h r10,0xe[r29]
ram:000b3e5e  br 0x000b3d74
ram:000b3e60  LAB_ram_000b3e60: ld.h 0x0[r27],r6
ram:000b3e64  br 0x000b3e7c
ram:000b3e66  LAB_ram_000b3e66: jarl 0x000b54a4,lp
ram:000b3e6a  mov r10,r28
ram:000b3e6c  ld.h 0x1a[r28],r6
ram:000b3e70  mov 0x0,r8
ram:000b3e72  mov sp,r7
ram:000b3e74  jarl 0x000b3c32,lp
ram:000b3e78  ld.h 0x16[r28],r6
ram:000b3e7c  LAB_ram_000b3e7c: cmp r0,r6
ram:000b3e7e  bne 0x000b3e66
ram:000b3e80  ld.h 0x18[r26],r6
ram:000b3e84  mov 0x0,r8
ram:000b3e86  mov sp,r7
ram:000b3e88  jarl 0x000b3c32,lp
ram:000b3e8c  ld.w 0x10[r29],r13
ram:000b3e90  addi -0xc8,r13,r0
ram:000b3e94  ble 0x000b3e9a
ram:000b3e96  LAB_ram_000b3e96: mov 0x0,r10
ram:000b3e98  br 0x000b3ebc
ram:000b3e9a  LAB_ram_000b3e9a: ld.h 0x0[sp],r10
ram:000b3e9e  st.h r10,0x8[r29]
ram:000b3ea2  ld.h 0x2[sp],r17
ram:000b3ea6  st.h r17,0xa[r29]
ram:000b3eaa  ld.h 0x4[sp],r16
ram:000b3eae  st.h r16,0xc[r29]
ram:000b3eb2  ld.h 0x6[sp],r15
ram:000b3eb6  mov 0x1,r10
ram:000b3eb8  st.h r15,0xe[r29]
ram:000b3ebc  LAB_ram_000b3ebc: ld.w 0x14[sp],r26
ram:000b3ec0  ld.w 0x10[sp],r27
ram:000b3ec4  ld.w 0xc[sp],r28
ram:000b3ec8  ld.w 0x8[sp],r29
ram:000b3ecc  ld.w 0x18[sp],lp
ram:000b3ed0  addi 0x1c,sp,sp
ram:000b3ed4  jmp [lp]
*/
