// memdev_DrawVLine @ ram:000b25bc  (290 bytes)

/* Vertical line by draw mode */

void memdev_DrawVLine(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar2 = GUI_ALLOC_h2p((int)DAT_ram_010d4700);
  iVar6 = (int)*(short *)(iVar2 + 0x18);
  iVar5 = 0;
  if (iVar6 != 0) {
    iVar5 = GUI_ALLOC_h2p(iVar6);
  }
  pbVar3 = (byte *)memdev_pixel_ptr(param_1,param_2);
  iVar4 = *(int *)(iVar2 + 0xc);
  if ((g_lcd_draw_mode & 1) == 0) {
    if (iVar6 == 0) {
      iVar2 = (param_3 - param_2) + 1;
      do {
        *pbVar3 = g_lcd_color_index;
        pbVar3 = pbVar3 + iVar4;
        bVar7 = iVar2 != 1;
        iVar2 = iVar2 + -1;
      } while (bVar7);
    }
    else {
      do {
        (*(code *)**(undefined4 **)(iVar5 + 8))(iVar5,param_1,param_2);
        param_2 = param_2 + 1;
        *pbVar3 = g_lcd_color_index;
        pbVar3 = pbVar3 + iVar4;
      } while (param_2 <= param_3);
    }
  }
  else {
    bVar1 = (**(code **)(iVar2 + 0x24))();
    do {
      if (iVar6 != 0) {
        (*(code *)**(undefined4 **)(iVar5 + 8))(iVar5,param_1,param_2);
      }
      *pbVar3 = *pbVar3 ^ bVar1;
      param_2 = param_2 + 1;
      pbVar3 = pbVar3 + *(int *)(iVar2 + 0xc);
    } while (param_2 <= param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000b25bc  addi -0x28,sp,sp
ram:000b25c0  st.w lp,0x24[sp]
ram:000b25c4  st.w r21,0x20[sp]
ram:000b25c8  st.w r24,0x14[sp]
ram:000b25cc  st.w r25,0x10[sp]
ram:000b25d0  st.w r26,0xc[sp]
ram:000b25d4  st.w r27,0x8[sp]
ram:000b25d8  st.w r28,0x4[sp]
ram:000b25dc  st.w r29,0x0[sp]
ram:000b25e0  st.w r22,0x1c[sp]
ram:000b25e4  mov r6,r22
ram:000b25e6  st.w r23,0x18[sp]
ram:000b25ea  movhi 0x10d,r0,r23
ram:000b25ee  movea 0x46b4,r23,r23
ram:000b25f2  ld.h 0x4c[r23],r6
ram:000b25f6  mov r8,r27
ram:000b25f8  mov r7,r28
ram:000b25fa  jarl 0x000b54a4,lp
ram:000b25fe  mov r10,r26
ram:000b2600  ld.h 0x18[r26],r25
ram:000b2604  mov 0x0,r24
ram:000b2606  cmp r0,r25
ram:000b2608  be 0x000b2612
ram:000b260a  mov r25,r6
ram:000b260c  jarl 0x000b54a4,lp
ram:000b2610  mov r10,r24
ram:000b2612  LAB_ram_000b2612: mov r22,r6
ram:000b2614  mov r28,r7
ram:000b2616  jarl 0x000b2424,lp
ram:000b261a  ld.b 0xc[r23],r14
ram:000b261e  ld.w 0xc[r26],r21
ram:000b2622  mov r10,r29
ram:000b2624  shr 0x1,r14
ram:000b2626  bnc 0x000b266e
ram:000b2628  ld.w 0x24[r26],r23
ram:000b262c  movhi 0xb,r0,lp
ram:000b2630  movea 0x2636,lp,lp
ram:000b2634  jmp [r23]
ram:000b2636  andi 0xff,r10,r23
ram:000b263a  LAB_ram_000b263a: cmp r0,r25
ram:000b263c  be 0x000b2656
ram:000b263e  ld.w 0x8[r24],r17
ram:000b2642  mov r22,r7
ram:000b2644  mov r24,r6
ram:000b2646  ld.w 0x0[r17],r17
ram:000b264a  movhi 0xb,r0,lp
ram:000b264e  movea 0x2656,lp,lp
ram:000b2652  mov r28,r8
ram:000b2654  jmp [r17]
ram:000b2656  LAB_ram_000b2656: ld.b 0x0[r29],r15
ram:000b265a  xor r23,r15
ram:000b265c  st.b r15,0x0[r29]
ram:000b2660  ld.w 0xc[r26],r13
ram:000b2664  add 0x1,r28
ram:000b2666  add r13,r29
ram:000b2668  cmp r27,r28
ram:000b266a  ble 0x000b263a
ram:000b266c  br 0x000b26b0
ram:000b266e  LAB_ram_000b266e: cmp r0,r25
ram:000b2670  be 0x000b269c
ram:000b2672  LAB_ram_000b2672: ld.w 0x8[r24],r11
ram:000b2676  movhi 0xb,r0,lp
ram:000b267a  mov r22,r7
ram:000b267c  ld.w 0x0[r11],r11
ram:000b2680  mov r28,r8
ram:000b2682  movea 0x268a,lp,lp
ram:000b2686  mov r24,r6
ram:000b2688  jmp [r11]
ram:000b268a  ld.b 0x1[r23],r10
ram:000b268e  add 0x1,r28
ram:000b2690  st.b r10,0x0[r29]
ram:000b2694  add r21,r29
ram:000b2696  cmp r27,r28
ram:000b2698  ble 0x000b2672
ram:000b269a  br 0x000b26b0
ram:000b269c  LAB_ram_000b269c: sub r28,r27
ram:000b269e  addi 0x1,r27,r10
ram:000b26a2  LAB_ram_000b26a2: ld.b 0x1[r23],r16
ram:000b26a6  st.b r16,0x0[r29]
ram:000b26aa  add r21,r29
ram:000b26ac  add -0x1,r10
ram:000b26ae  bne 0x000b26a2
ram:000b26b0  LAB_ram_000b26b0: ld.w 0x20[sp],r21
ram:000b26b4  ld.w 0x1c[sp],r22
ram:000b26b8  ld.w 0x18[sp],r23
ram:000b26bc  ld.w 0x14[sp],r24
ram:000b26c0  ld.w 0x10[sp],r25
ram:000b26c4  ld.w 0xc[sp],r26
ram:000b26c8  ld.w 0x8[sp],r27
ram:000b26cc  ld.w 0x4[sp],r28
ram:000b26d0  ld.w 0x0[sp],r29
ram:000b26d4  ld.w 0x24[sp],lp
ram:000b26d8  addi 0x28,sp,sp
ram:000b26dc  jmp [lp]
*/
