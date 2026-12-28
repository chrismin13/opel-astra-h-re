// FUN_ram_000b358e @ ram:000b358e  (252 bytes)

void FUN_ram_000b358e(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  
  iVar2 = GUI_ALLOC_h2p((int)DAT_ram_010d5028);
  pbVar3 = (byte *)memdev_pixel_ptr(param_1,param_2);
  iVar5 = *(int *)(iVar2 + 0xc);
  iVar7 = (param_3 - param_1) + 1;
  if (*(short *)(iVar2 + 0x18) != 0) {
    uVar4 = GUI_ALLOC_h2p();
    memdev_mark_lines(uVar4,param_1,param_2,iVar7,(param_4 - param_2) + 1);
  }
  for (; param_2 <= param_4; param_2 = param_2 + 1) {
    if ((g_lcd_draw_mode & 1) == 0) {
      gui_memset(pbVar3,g_lcd_color_index,iVar7);
    }
    else {
      bVar1 = (**(code **)(iVar2 + 0x24))();
      iVar6 = iVar7;
      pbVar8 = pbVar3;
      do {
        *pbVar8 = *pbVar8 ^ bVar1;
        pbVar8 = pbVar8 + 1;
        bVar9 = iVar6 != 1;
        iVar6 = iVar6 + -1;
      } while (bVar9);
    }
    pbVar3 = pbVar3 + iVar5;
  }
  return;
}


/* ---- disassembly ----
ram:000b358e  addi -0x30,sp,sp
ram:000b3592  st.w lp,0x2c[sp]
ram:000b3596  st.w r20,0x28[sp]
ram:000b359a  st.w r21,0x24[sp]
ram:000b359e  st.w r22,0x20[sp]
ram:000b35a2  st.w r25,0x14[sp]
ram:000b35a6  st.w r26,0x10[sp]
ram:000b35aa  st.w r27,0xc[sp]
ram:000b35ae  st.w r28,0x8[sp]
ram:000b35b2  st.w r29,0x4[sp]
ram:000b35b6  st.w r24,0x18[sp]
ram:000b35ba  mov r6,r24
ram:000b35bc  st.w r23,0x1c[sp]
ram:000b35c0  movhi 0x10d,r0,r23
ram:000b35c4  movea 0x4fdc,r23,r23
ram:000b35c8  ld.h 0x4c[r23],r6
ram:000b35cc  mov r7,r29
ram:000b35ce  mov r8,r27
ram:000b35d0  mov r9,r22
ram:000b35d2  jarl 0x000b6354,lp
ram:000b35d6  mov r10,r25
ram:000b35d8  mov r24,r6
ram:000b35da  mov r29,r7
ram:000b35dc  jarl 0x000b32d4,lp
ram:000b35e0  mov r10,r28
ram:000b35e2  ld.h 0x18[r25],r6
ram:000b35e6  ld.w 0xc[r25],r20
ram:000b35ea  sub r24,r27
ram:000b35ec  addi 0x1,r27,r26
ram:000b35f0  cmp r0,r6
ram:000b35f2  be 0x000b3654
ram:000b35f4  jarl 0x000b6354,lp
ram:000b35f8  mov r10,r6
ram:000b35fa  mov r24,r7
ram:000b35fc  mov r29,r8
ram:000b35fe  mov r26,r9
ram:000b3600  mov r22,r13
ram:000b3602  sub r29,r13
ram:000b3604  add 0x1,r13
ram:000b3606  st.w r13,0x0[sp]
ram:000b360a  jarl 0x000b3f1e,lp
ram:000b360e  br 0x000b3654
ram:000b3610  LAB_ram_000b3610: ld.b 0xc[r23],r11
ram:000b3614  shr 0x1,r11
ram:000b3616  bnc 0x000b3640
ram:000b3618  mov r26,r24
ram:000b361a  ld.w 0x24[r25],r21
ram:000b361e  mov r28,r27
ram:000b3620  movhi 0xb,r0,lp
ram:000b3624  movea 0x362a,lp,lp
ram:000b3628  jmp [r21]
ram:000b362a  andi 0xff,r10,r10
ram:000b362e  LAB_ram_000b362e: ld.b 0x0[r27],r14
ram:000b3632  xor r10,r14
ram:000b3634  st.b r14,0x0[r27]
ram:000b3638  add 0x1,r27
ram:000b363a  add -0x1,r24
ram:000b363c  bne 0x000b362e
ram:000b363e  br 0x000b3650
ram:000b3640  LAB_ram_000b3640: ld.b 0x1[r23],r7
ram:000b3644  mov r28,r6
ram:000b3646  mov r26,r8
ram:000b3648  andi 0xff,r7,r7
ram:000b364c  jarl 0x000b5d5e,lp
ram:000b3650  LAB_ram_000b3650: add r20,r28
ram:000b3652  add 0x1,r29
ram:000b3654  LAB_ram_000b3654: cmp r22,r29
ram:000b3656  ble 0x000b3610
ram:000b3658  ld.w 0x28[sp],r20
ram:000b365c  ld.w 0x24[sp],r21
ram:000b3660  ld.w 0x20[sp],r22
ram:000b3664  ld.w 0x1c[sp],r23
ram:000b3668  ld.w 0x18[sp],r24
ram:000b366c  ld.w 0x14[sp],r25
ram:000b3670  ld.w 0x10[sp],r26
ram:000b3674  ld.w 0xc[sp],r27
ram:000b3678  ld.w 0x8[sp],r28
ram:000b367c  ld.w 0x4[sp],r29
ram:000b3680  ld.w 0x2c[sp],lp
ram:000b3684  addi 0x30,sp,sp
ram:000b3688  jmp [lp]
*/
