// memdev_DrawVLine @ ram:000b346c  (290 bytes)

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
  
  iVar2 = GUI_ALLOC_h2p((int)DAT_ram_010d5028);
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
ram:000b346c  addi -0x28,sp,sp
ram:000b3470  st.w lp,0x24[sp]
ram:000b3474  st.w r21,0x20[sp]
ram:000b3478  st.w r24,0x14[sp]
ram:000b347c  st.w r25,0x10[sp]
ram:000b3480  st.w r26,0xc[sp]
ram:000b3484  st.w r27,0x8[sp]
ram:000b3488  st.w r28,0x4[sp]
ram:000b348c  st.w r29,0x0[sp]
ram:000b3490  st.w r22,0x1c[sp]
ram:000b3494  mov r6,r22
ram:000b3496  st.w r23,0x18[sp]
ram:000b349a  movhi 0x10d,r0,r23
ram:000b349e  movea 0x4fdc,r23,r23
ram:000b34a2  ld.h 0x4c[r23],r6
ram:000b34a6  mov r8,r27
ram:000b34a8  mov r7,r28
ram:000b34aa  jarl 0x000b6354,lp
ram:000b34ae  mov r10,r26
ram:000b34b0  ld.h 0x18[r26],r25
ram:000b34b4  mov 0x0,r24
ram:000b34b6  cmp r0,r25
ram:000b34b8  be 0x000b34c2
ram:000b34ba  mov r25,r6
ram:000b34bc  jarl 0x000b6354,lp
ram:000b34c0  mov r10,r24
ram:000b34c2  LAB_ram_000b34c2: mov r22,r6
ram:000b34c4  mov r28,r7
ram:000b34c6  jarl 0x000b32d4,lp
ram:000b34ca  ld.b 0xc[r23],r14
ram:000b34ce  ld.w 0xc[r26],r21
ram:000b34d2  mov r10,r29
ram:000b34d4  shr 0x1,r14
ram:000b34d6  bnc 0x000b351e
ram:000b34d8  ld.w 0x24[r26],r23
ram:000b34dc  movhi 0xb,r0,lp
ram:000b34e0  movea 0x34e6,lp,lp
ram:000b34e4  jmp [r23]
ram:000b34e6  andi 0xff,r10,r23
ram:000b34ea  LAB_ram_000b34ea: cmp r0,r25
ram:000b34ec  be 0x000b3506
ram:000b34ee  ld.w 0x8[r24],r17
ram:000b34f2  mov r22,r7
ram:000b34f4  mov r24,r6
ram:000b34f6  ld.w 0x0[r17],r17
ram:000b34fa  movhi 0xb,r0,lp
ram:000b34fe  movea 0x3506,lp,lp
ram:000b3502  mov r28,r8
ram:000b3504  jmp [r17]
ram:000b3506  LAB_ram_000b3506: ld.b 0x0[r29],r15
ram:000b350a  xor r23,r15
ram:000b350c  st.b r15,0x0[r29]
ram:000b3510  ld.w 0xc[r26],r13
ram:000b3514  add 0x1,r28
ram:000b3516  add r13,r29
ram:000b3518  cmp r27,r28
ram:000b351a  ble 0x000b34ea
ram:000b351c  br 0x000b3560
ram:000b351e  LAB_ram_000b351e: cmp r0,r25
ram:000b3520  be 0x000b354c
ram:000b3522  LAB_ram_000b3522: ld.w 0x8[r24],r11
ram:000b3526  movhi 0xb,r0,lp
ram:000b352a  mov r22,r7
ram:000b352c  ld.w 0x0[r11],r11
ram:000b3530  mov r28,r8
ram:000b3532  movea 0x353a,lp,lp
ram:000b3536  mov r24,r6
ram:000b3538  jmp [r11]
ram:000b353a  ld.b 0x1[r23],r10
ram:000b353e  add 0x1,r28
ram:000b3540  st.b r10,0x0[r29]
ram:000b3544  add r21,r29
ram:000b3546  cmp r27,r28
ram:000b3548  ble 0x000b3522
ram:000b354a  br 0x000b3560
ram:000b354c  LAB_ram_000b354c: sub r28,r27
ram:000b354e  addi 0x1,r27,r10
ram:000b3552  LAB_ram_000b3552: ld.b 0x1[r23],r16
ram:000b3556  st.b r16,0x0[r29]
ram:000b355a  add r21,r29
ram:000b355c  add -0x1,r10
ram:000b355e  bne 0x000b3552
ram:000b3560  LAB_ram_000b3560: ld.w 0x20[sp],r21
ram:000b3564  ld.w 0x1c[sp],r22
ram:000b3568  ld.w 0x18[sp],r23
ram:000b356c  ld.w 0x14[sp],r24
ram:000b3570  ld.w 0x10[sp],r25
ram:000b3574  ld.w 0xc[sp],r26
ram:000b3578  ld.w 0x8[sp],r27
ram:000b357c  ld.w 0x4[sp],r28
ram:000b3580  ld.w 0x0[sp],r29
ram:000b3584  ld.w 0x24[sp],lp
ram:000b3588  addi 0x28,sp,sp
ram:000b358c  jmp [lp]
*/
