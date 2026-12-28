// wm_iterate_next_rect @ ram:000b4bae  (472 bytes)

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
  
  sStack_18 = DAT_ram_010c28e8;
  sStack_16 = DAT_ram_010c28ea;
  if (DAT_ram_010c28ec != 0) {
    sStack_1a = DAT_ram_010c28e6;
    local_1c = (short)(DAT_ram_010c28e8 + 1);
    if ((DAT_ram_010c28e8 + 1) * 0x10000 >> 0x10 <= (int)(short)DAT_ram_010c28e0)
    goto LAB_ram_000b4c3c;
    goto LAB_ram_000b4c24;
  }
  iVar2 = (int)DAT_ram_010c28dc._2_2_;
  do {
    sStack_1a = (short)iVar2;
    local_1c = (short)DAT_ram_010c28dc;
LAB_ram_000b4c3c:
    DAT_ram_010c28e8 = sStack_18;
    DAT_ram_010c28ea = sStack_16;
    if (DAT_ram_010c28e0._2_2_ < sStack_1a) goto LAB_ram_000b4d46;
    iVar2 = GUI_ALLOC_h2p((int)DAT_ram_010d5018);
    if (local_1c == (short)DAT_ram_010c28dc) {
      sStack_16 = DAT_ram_010c28e0._2_2_;
      sStack_18 = (short)DAT_ram_010c28e0;
      sVar1 = DAT_ram_010d5018;
      while (sVar1 != 0) {
        iVar4 = GUI_ALLOC_h2p();
        wm_iterate_find_x0((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      wm_iterate_find_x0((int)*(short *)(iVar2 + 0x18),&local_1c,0);
    }
LAB_ram_000b4ca6:
    do {
      sStack_18 = local_1c;
      sVar1 = DAT_ram_010d5018;
      while (sVar1 != 0) {
        iVar4 = GUI_ALLOC_h2p();
        iVar3 = wm_iterate_find_x1((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        if (iVar3 != 0) goto LAB_ram_000b4ca6;
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      iVar4 = wm_iterate_find_x1((int)*(short *)(iVar2 + 0x18),&local_1c,0);
    } while (iVar4 != 0);
    sStack_18 = (short)DAT_ram_010c28e0;
    sVar1 = DAT_ram_010d5018;
    if (local_1c <= (short)DAT_ram_010c28e0) {
      while (sVar1 != 0) {
        iVar4 = GUI_ALLOC_h2p();
        wm_iterate_find_y1((int)*(short *)(iVar4 + 0x1a),&local_1c,0);
        sVar1 = *(short *)(iVar4 + 0x16);
      }
      wm_iterate_find_y1((int)*(short *)(iVar2 + 0x18),&local_1c,0);
      if (DAT_ram_010c28ec < 0xc9) {
        DAT_ram_010c28e4 = local_1c;
        DAT_ram_010c28e6 = sStack_1a;
        DAT_ram_010c28e8 = sStack_18;
        uVar5 = 1;
        DAT_ram_010c28ea = sStack_16;
      }
      else {
LAB_ram_000b4d46:
        uVar5 = 0;
      }
      return uVar5;
    }
    DAT_ram_010c28e6 = sStack_1a;
    DAT_ram_010c28e4 = local_1c;
LAB_ram_000b4c24:
    iVar2 = (sStack_16 + 1) * 0x10000 >> 0x10;
  } while( true );
}


/* ---- disassembly ----
ram:000b4bae  addi -0x1c,sp,sp
ram:000b4bb2  st.w lp,0x18[sp]
ram:000b4bb6  st.w r26,0x14[sp]
ram:000b4bba  st.w r27,0x10[sp]
ram:000b4bbe  st.w r28,0xc[sp]
ram:000b4bc2  st.w r29,0x8[sp]
ram:000b4bc6  movhi 0x10c,r0,r29
ram:000b4bca  movea 0x28dc,r29,r29
ram:000b4bce  ld.h 0x8[r29],r15
ram:000b4bd2  st.h r15,0x0[sp]
ram:000b4bd6  ld.h 0xa[r29],r14
ram:000b4bda  st.h r14,0x2[sp]
ram:000b4bde  ld.h 0xc[r29],r13
ram:000b4be2  st.h r13,0x4[sp]
ram:000b4be6  ld.h 0xe[r29],r12
ram:000b4bea  st.h r12,0x6[sp]
ram:000b4bee  ld.w 0x10[r29],r11
ram:000b4bf2  cmp r0,r11
ram:000b4bf4  bne 0x000b4c04
ram:000b4bf6  ld.h 0x0[r29],r10
ram:000b4bfa  st.h r10,0x0[sp]
ram:000b4bfe  ld.h 0x2[r29],r10
ram:000b4c02  br 0x000b4c38
ram:000b4c04  LAB_ram_000b4c04: ld.h 0xa[r29],r15
ram:000b4c08  ld.h 0xc[r29],r17
ram:000b4c0c  ld.h 0x4[r29],r13
ram:000b4c10  st.h r15,0x2[sp]
ram:000b4c14  addi 0x1,r17,r16
ram:000b4c18  st.h r16,0x0[sp]
ram:000b4c1c  shl 0x10,r16
ram:000b4c1e  sar 0x10,r16
ram:000b4c20  cmp r13,r16
ram:000b4c22  ble 0x000b4c3c
ram:000b4c24  LAB_ram_000b4c24: ld.h 0x0[r29],r12
ram:000b4c28  ld.h 0xe[r29],r11
ram:000b4c2c  st.h r12,0x0[sp]
ram:000b4c30  addi 0x1,r11,r10
ram:000b4c34  shl 0x10,r10
ram:000b4c36  sar 0x10,r10
ram:000b4c38  LAB_ram_000b4c38: st.h r10,0x2[sp]
ram:000b4c3c  LAB_ram_000b4c3c: ld.h 0x6[r29],r17
ram:000b4c40  ld.h 0x2[sp],r10
ram:000b4c44  cmp r17,r10
ram:000b4c46  ble 0x000b4c4c
ram:000b4c48  jr 0x000b4d46
ram:000b4c4c  LAB_ram_000b4c4c: movhi 0x10d,r0,r27
ram:000b4c50  ld.h 0x5018[r27],r6
ram:000b4c54  movea 0x5018,r27,r27
ram:000b4c58  jarl 0x000b6354,lp
ram:000b4c5c  ld.h 0x0[sp],r15
ram:000b4c60  ld.h 0x0[r29],r14
ram:000b4c64  mov r10,r26
ram:000b4c66  cmp r14,r15
ram:000b4c68  bne 0x000b4ca6
ram:000b4c6a  ld.h 0x6[r29],r13
ram:000b4c6e  ld.h 0x4[r29],r12
ram:000b4c72  ld.h 0x0[r27],r6
ram:000b4c76  st.h r13,0x6[sp]
ram:000b4c7a  st.h r12,0x4[sp]
ram:000b4c7e  br 0x000b4c96
ram:000b4c80  LAB_ram_000b4c80: jarl 0x000b6354,lp
ram:000b4c84  mov r10,r28
ram:000b4c86  ld.h 0x1a[r28],r6
ram:000b4c8a  mov 0x0,r8
ram:000b4c8c  mov sp,r7
ram:000b4c8e  jarl 0x000b4910,lp
ram:000b4c92  ld.h 0x16[r28],r6
ram:000b4c96  LAB_ram_000b4c96: cmp r0,r6
ram:000b4c98  bne 0x000b4c80
ram:000b4c9a  ld.h 0x18[r26],r6
ram:000b4c9e  mov 0x0,r8
ram:000b4ca0  mov sp,r7
ram:000b4ca2  jarl 0x000b4910,lp
ram:000b4ca6  LAB_ram_000b4ca6: ld.h 0x0[sp],r15
ram:000b4caa  ld.h 0x0[r27],r6
ram:000b4cae  st.h r15,0x4[sp]
ram:000b4cb2  br 0x000b4cce
ram:000b4cb4  LAB_ram_000b4cb4: jarl 0x000b6354,lp
ram:000b4cb8  mov r10,r28
ram:000b4cba  ld.h 0x1a[r28],r6
ram:000b4cbe  mov 0x0,r8
ram:000b4cc0  mov sp,r7
ram:000b4cc2  jarl 0x000b4a02,lp
ram:000b4cc6  cmp r0,r10
ram:000b4cc8  bne 0x000b4ca6
ram:000b4cca  ld.h 0x16[r28],r6
ram:000b4cce  LAB_ram_000b4cce: cmp r0,r6
ram:000b4cd0  bne 0x000b4cb4
ram:000b4cd2  ld.h 0x18[r26],r6
ram:000b4cd6  mov 0x0,r8
ram:000b4cd8  mov sp,r7
ram:000b4cda  jarl 0x000b4a02,lp
ram:000b4cde  cmp r0,r10
ram:000b4ce0  bne 0x000b4ca6
ram:000b4ce2  ld.h 0x4[r29],r10
ram:000b4ce6  ld.h 0x0[sp],r16
ram:000b4cea  st.h r10,0x4[sp]
ram:000b4cee  cmp r16,r10
ram:000b4cf0  bge 0x000b4d10
ram:000b4cf2  st.h r16,0x8[r29]
ram:000b4cf6  ld.h 0x2[sp],r12
ram:000b4cfa  st.h r12,0xa[r29]
ram:000b4cfe  ld.h 0x4[sp],r11
ram:000b4d02  st.h r11,0xc[r29]
ram:000b4d06  ld.h 0x6[sp],r10
ram:000b4d0a  st.h r10,0xe[r29]
ram:000b4d0e  br 0x000b4c24
ram:000b4d10  LAB_ram_000b4d10: ld.h 0x0[r27],r6
ram:000b4d14  br 0x000b4d2c
ram:000b4d16  LAB_ram_000b4d16: jarl 0x000b6354,lp
ram:000b4d1a  mov r10,r28
ram:000b4d1c  ld.h 0x1a[r28],r6
ram:000b4d20  mov 0x0,r8
ram:000b4d22  mov sp,r7
ram:000b4d24  jarl 0x000b4ae2,lp
ram:000b4d28  ld.h 0x16[r28],r6
ram:000b4d2c  LAB_ram_000b4d2c: cmp r0,r6
ram:000b4d2e  bne 0x000b4d16
ram:000b4d30  ld.h 0x18[r26],r6
ram:000b4d34  mov 0x0,r8
ram:000b4d36  mov sp,r7
ram:000b4d38  jarl 0x000b4ae2,lp
ram:000b4d3c  ld.w 0x10[r29],r13
ram:000b4d40  addi -0xc8,r13,r0
ram:000b4d44  ble 0x000b4d4a
ram:000b4d46  LAB_ram_000b4d46: mov 0x0,r10
ram:000b4d48  br 0x000b4d6c
ram:000b4d4a  LAB_ram_000b4d4a: ld.h 0x0[sp],r10
ram:000b4d4e  st.h r10,0x8[r29]
ram:000b4d52  ld.h 0x2[sp],r17
ram:000b4d56  st.h r17,0xa[r29]
ram:000b4d5a  ld.h 0x4[sp],r16
ram:000b4d5e  st.h r16,0xc[r29]
ram:000b4d62  ld.h 0x6[sp],r15
ram:000b4d66  mov 0x1,r10
ram:000b4d68  st.h r15,0xe[r29]
ram:000b4d6c  LAB_ram_000b4d6c: ld.w 0x14[sp],r26
ram:000b4d70  ld.w 0x10[sp],r27
ram:000b4d74  ld.w 0xc[sp],r28
ram:000b4d78  ld.w 0x8[sp],r29
ram:000b4d7c  ld.w 0x18[sp],lp
ram:000b4d80  addi 0x1c,sp,sp
ram:000b4d84  jmp [lp]
*/
