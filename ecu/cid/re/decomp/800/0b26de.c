// FUN_ram_000b26de @ ram:000b26de  (252 bytes)

void FUN_ram_000b26de(int param_1,int param_2,int param_3,int param_4)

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
  
  iVar2 = GUI_ALLOC_h2p((int)DAT_ram_010d4700);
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
ram:000b26de  addi -0x30,sp,sp
ram:000b26e2  st.w lp,0x2c[sp]
ram:000b26e6  st.w r20,0x28[sp]
ram:000b26ea  st.w r21,0x24[sp]
ram:000b26ee  st.w r22,0x20[sp]
ram:000b26f2  st.w r25,0x14[sp]
ram:000b26f6  st.w r26,0x10[sp]
ram:000b26fa  st.w r27,0xc[sp]
ram:000b26fe  st.w r28,0x8[sp]
ram:000b2702  st.w r29,0x4[sp]
ram:000b2706  st.w r24,0x18[sp]
ram:000b270a  mov r6,r24
ram:000b270c  st.w r23,0x1c[sp]
ram:000b2710  movhi 0x10d,r0,r23
ram:000b2714  movea 0x46b4,r23,r23
ram:000b2718  ld.h 0x4c[r23],r6
ram:000b271c  mov r7,r29
ram:000b271e  mov r8,r27
ram:000b2720  mov r9,r22
ram:000b2722  jarl 0x000b54a4,lp
ram:000b2726  mov r10,r25
ram:000b2728  mov r24,r6
ram:000b272a  mov r29,r7
ram:000b272c  jarl 0x000b2424,lp
ram:000b2730  mov r10,r28
ram:000b2732  ld.h 0x18[r25],r6
ram:000b2736  ld.w 0xc[r25],r20
ram:000b273a  sub r24,r27
ram:000b273c  addi 0x1,r27,r26
ram:000b2740  cmp r0,r6
ram:000b2742  be 0x000b27a4
ram:000b2744  jarl 0x000b54a4,lp
ram:000b2748  mov r10,r6
ram:000b274a  mov r24,r7
ram:000b274c  mov r29,r8
ram:000b274e  mov r26,r9
ram:000b2750  mov r22,r13
ram:000b2752  sub r29,r13
ram:000b2754  add 0x1,r13
ram:000b2756  st.w r13,0x0[sp]
ram:000b275a  jarl 0x000b306e,lp
ram:000b275e  br 0x000b27a4
ram:000b2760  LAB_ram_000b2760: ld.b 0xc[r23],r11
ram:000b2764  shr 0x1,r11
ram:000b2766  bnc 0x000b2790
ram:000b2768  mov r26,r24
ram:000b276a  ld.w 0x24[r25],r21
ram:000b276e  mov r28,r27
ram:000b2770  movhi 0xb,r0,lp
ram:000b2774  movea 0x277a,lp,lp
ram:000b2778  jmp [r21]
ram:000b277a  andi 0xff,r10,r10
ram:000b277e  LAB_ram_000b277e: ld.b 0x0[r27],r14
ram:000b2782  xor r10,r14
ram:000b2784  st.b r14,0x0[r27]
ram:000b2788  add 0x1,r27
ram:000b278a  add -0x1,r24
ram:000b278c  bne 0x000b277e
ram:000b278e  br 0x000b27a0
ram:000b2790  LAB_ram_000b2790: ld.b 0x1[r23],r7
ram:000b2794  mov r28,r6
ram:000b2796  mov r26,r8
ram:000b2798  andi 0xff,r7,r7
ram:000b279c  jarl 0x000b4eae,lp
ram:000b27a0  LAB_ram_000b27a0: add r20,r28
ram:000b27a2  add 0x1,r29
ram:000b27a4  LAB_ram_000b27a4: cmp r22,r29
ram:000b27a6  ble 0x000b2760
ram:000b27a8  ld.w 0x28[sp],r20
ram:000b27ac  ld.w 0x24[sp],r21
ram:000b27b0  ld.w 0x20[sp],r22
ram:000b27b4  ld.w 0x1c[sp],r23
ram:000b27b8  ld.w 0x18[sp],r24
ram:000b27bc  ld.w 0x14[sp],r25
ram:000b27c0  ld.w 0x10[sp],r26
ram:000b27c4  ld.w 0xc[sp],r27
ram:000b27c8  ld.w 0x8[sp],r28
ram:000b27cc  ld.w 0x4[sp],r29
ram:000b27d0  ld.w 0x2c[sp],lp
ram:000b27d4  addi 0x30,sp,sp
ram:000b27d8  jmp [lp]
*/
