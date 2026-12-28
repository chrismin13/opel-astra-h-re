// memdev_DrawBitLine_1 @ ram:000b37fe  (454 bytes)

/* 1-bit line */

void memdev_DrawBitLine_1
               (int param_1,int param_2,undefined4 param_3,byte *param_4,uint param_5,uint param_6,
               int param_7,int param_8,byte *param_9)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = 8 - param_5;
  uVar4 = (int)(uint)(byte)(&DAT_ram_00117b28)[*param_4] >> (param_5 & 0x1f);
  bVar2 = g_lcd_draw_mode & 3;
  if (bVar2 == 0) {
    while( true ) {
      if (param_6 < uVar5) {
        uVar5 = param_6;
      }
      param_6 = param_6 - uVar5;
      do {
        uVar3 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        *param_9 = *(byte *)(uVar3 + param_7);
        param_9 = param_9 + 1;
        bVar6 = uVar5 != 1;
        uVar5 = uVar5 - 1;
      } while (bVar6);
      if (param_6 == 0) break;
      pbVar1 = param_4 + 1;
      param_4 = param_4 + 1;
      uVar5 = 8;
      uVar4 = (uint)(byte)(&DAT_ram_00117b28)[*pbVar1];
    }
  }
  else if (bVar2 == 1) {
    bVar2 = (**(code **)(param_8 + 0x24))();
    while( true ) {
      if (param_6 < uVar5) {
        uVar5 = param_6;
      }
      param_6 = param_6 - uVar5;
      do {
        if ((uVar4 & 1) != 0) {
          *param_9 = *param_9 ^ bVar2;
        }
        param_9 = param_9 + 1;
        uVar4 = uVar4 >> 1;
        bVar6 = uVar5 != 1;
        uVar5 = uVar5 - 1;
      } while (bVar6);
      if (param_6 == 0) break;
      pbVar1 = param_4 + 1;
      param_4 = param_4 + 1;
      uVar5 = 8;
      uVar4 = (uint)(byte)(&DAT_ram_00117b28)[*pbVar1];
    }
  }
  else if (bVar2 == 2) {
    bVar2 = *(byte *)(param_7 + 1);
    do {
      if (param_6 < uVar5) {
        uVar5 = param_6;
      }
      param_6 = param_6 - uVar5;
      if (param_1 == 0) {
        for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
          if ((uVar4 & 1) != 0) {
            *param_9 = bVar2;
          }
          param_9 = param_9 + 1;
          bVar6 = uVar5 == 1;
          uVar5 = uVar5 - 1;
          if (bVar6) goto LAB_ram_000b3928;
        }
        param_9 = param_9 + uVar5;
      }
      else {
        for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
          if ((uVar4 & 1) != 0) {
            (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
            *param_9 = bVar2;
          }
          param_2 = param_2 + 1;
          param_9 = param_9 + 1;
          bVar6 = uVar5 == 1;
          uVar5 = uVar5 - 1;
          if (bVar6) goto LAB_ram_000b3928;
        }
        param_9 = param_9 + uVar5;
        param_2 = param_2 + uVar5;
      }
LAB_ram_000b3928:
      if (param_6 == 0) {
        return;
      }
      pbVar1 = param_4 + 1;
      param_4 = param_4 + 1;
      uVar5 = 8;
      uVar4 = (uint)(byte)(&DAT_ram_00117b28)[*pbVar1];
    } while( true );
  }
  return;
}


/* ---- disassembly ----
ram:000b37fe  addi -0x2c,sp,sp
ram:000b3802  st.w lp,0x28[sp]
ram:000b3806  st.w r22,0x1c[sp]
ram:000b380a  mov r6,r22
ram:000b380c  st.w r24,0x14[sp]
ram:000b3810  mov r7,r24
ram:000b3812  st.w r20,0x24[sp]
ram:000b3816  mov r8,r20
ram:000b3818  st.w r26,0xc[sp]
ram:000b381c  ld.w 0x30[sp],r26
ram:000b3820  ld.w 0x34[sp],r12
ram:000b3824  ld.w 0x2c[sp],r10
ram:000b3828  st.w r21,0x20[sp]
ram:000b382c  st.w r23,0x18[sp]
ram:000b3830  st.w r27,0x8[sp]
ram:000b3834  st.w r28,0x4[sp]
ram:000b3838  st.w r29,0x0[sp]
ram:000b383c  st.w r25,0x10[sp]
ram:000b3840  mov r9,r25
ram:000b3842  ld.b 0x0[r25],r15
ram:000b3846  ld.w 0x38[sp],r14
ram:000b384a  movhi 0x11,r0,r23
ram:000b384e  movea 0x7b28,r23,r23
ram:000b3852  andi 0xff,r15,r15
ram:000b3856  add r23,r15
ram:000b3858  ld.b 0x0[r15],r28
ram:000b385c  ld.w 0x3c[sp],r27
ram:000b3860  mov 0x8,r29
ram:000b3862  movhi 0x10d,r0,r13
ram:000b3866  ld.b 0x4fe8[r13],r13
ram:000b386a  sub r10,r29
ram:000b386c  andi 0xff,r28,r28
ram:000b3870  sar r10,r28
ram:000b3874  andi 0x3,r13,r11
ram:000b3878  cmp 0x1,r11
ram:000b387a  bc 0x000b3886
ram:000b387c  be 0x000b3944
ram:000b387e  cmp 0x2,r11
ram:000b3880  be 0x000b38c0
ram:000b3882  jr 0x000b3992
ram:000b3886  LAB_ram_000b3886: cmp r26,r29
ram:000b3888  bnh 0x000b388c
ram:000b388a  mov r26,r29
ram:000b388c  LAB_ram_000b388c: sub r29,r26
ram:000b388e  LAB_ram_000b388e: andi 0x1,r28,r10
ram:000b3892  add r12,r10
ram:000b3894  ld.b 0x0[r10],r16
ram:000b3898  shr 0x1,r28
ram:000b389a  st.b r16,0x0[r27]
ram:000b389e  add 0x1,r27
ram:000b38a0  add -0x1,r29
ram:000b38a2  bne 0x000b388e
ram:000b38a4  cmp r0,r26
ram:000b38a6  be 0x000b3992
ram:000b38a8  ld.b 0x1[r25],r14
ram:000b38ac  andi 0xff,r14,r14
ram:000b38b0  add r23,r14
ram:000b38b2  ld.b 0x0[r14],r28
ram:000b38b6  add 0x1,r25
ram:000b38b8  mov 0x8,r29
ram:000b38ba  andi 0xff,r28,r28
ram:000b38be  br 0x000b3886
ram:000b38c0  LAB_ram_000b38c0: ld.b 0x1[r12],r21
ram:000b38c4  andi 0xff,r21,r21
ram:000b38c8  LAB_ram_000b38c8: cmp r26,r29
ram:000b38ca  bnh 0x000b38ce
ram:000b38cc  mov r26,r29
ram:000b38ce  LAB_ram_000b38ce: sub r29,r26
ram:000b38d0  cmp r0,r22
ram:000b38d2  be 0x000b390c
ram:000b38d4  LAB_ram_000b38d4: cmp r0,r28
ram:000b38d6  bne 0x000b38de
ram:000b38d8  add r29,r27
ram:000b38da  add r29,r24
ram:000b38dc  br 0x000b3928
ram:000b38de  LAB_ram_000b38de: andi 0x1,r28,r12
ram:000b38e2  be 0x000b3900
ram:000b38e4  ld.w 0x8[r22],r11
ram:000b38e8  mov r24,r7
ram:000b38ea  mov r22,r6
ram:000b38ec  ld.w 0x0[r11],r11
ram:000b38f0  movhi 0xb,r0,lp
ram:000b38f4  movea 0x38fc,lp,lp
ram:000b38f8  mov r20,r8
ram:000b38fa  jmp [r11]
ram:000b38fc  st.b r21,0x0[r27]
ram:000b3900  LAB_ram_000b3900: add 0x1,r24
ram:000b3902  add 0x1,r27
ram:000b3904  add -0x1,r29
ram:000b3906  be 0x000b3928
ram:000b3908  shr 0x1,r28
ram:000b390a  br 0x000b38d4
ram:000b390c  LAB_ram_000b390c: cmp r0,r28
ram:000b390e  bne 0x000b3914
ram:000b3910  add r29,r27
ram:000b3912  br 0x000b3928
ram:000b3914  LAB_ram_000b3914: andi 0x1,r28,r10
ram:000b3918  be 0x000b391e
ram:000b391a  st.b r21,0x0[r27]
ram:000b391e  LAB_ram_000b391e: add 0x1,r27
ram:000b3920  add -0x1,r29
ram:000b3922  be 0x000b3928
ram:000b3924  shr 0x1,r28
ram:000b3926  br 0x000b390c
ram:000b3928  LAB_ram_000b3928: cmp r0,r26
ram:000b392a  be 0x000b3992
ram:000b392c  ld.b 0x1[r25],r16
ram:000b3930  andi 0xff,r16,r16
ram:000b3934  add r23,r16
ram:000b3936  ld.b 0x0[r16],r28
ram:000b393a  add 0x1,r25
ram:000b393c  mov 0x8,r29
ram:000b393e  andi 0xff,r28,r28
ram:000b3942  br 0x000b38c8
ram:000b3944  LAB_ram_000b3944: ld.w 0x24[r14],r24
ram:000b3948  movhi 0xb,r0,lp
ram:000b394c  movea 0x3952,lp,lp
ram:000b3950  jmp [r24]
ram:000b3952  andi 0xff,r10,r11
ram:000b3956  LAB_ram_000b3956: cmp r26,r29
ram:000b3958  bnh 0x000b395c
ram:000b395a  mov r26,r29
ram:000b395c  LAB_ram_000b395c: sub r29,r26
ram:000b395e  LAB_ram_000b395e: andi 0x1,r28,r15
ram:000b3962  be 0x000b396e
ram:000b3964  ld.b 0x0[r27],r12
ram:000b3968  xor r11,r12
ram:000b396a  st.b r12,0x0[r27]
ram:000b396e  LAB_ram_000b396e: add 0x1,r27
ram:000b3970  shr 0x1,r28
ram:000b3972  add -0x1,r29
ram:000b3974  bne 0x000b395e
ram:000b3976  cmp r0,r26
ram:000b3978  be 0x000b3992
ram:000b397a  ld.b 0x1[r25],r10
ram:000b397e  andi 0xff,r10,r10
ram:000b3982  add r23,r10
ram:000b3984  ld.b 0x0[r10],r28
ram:000b3988  add 0x1,r25
ram:000b398a  mov 0x8,r29
ram:000b398c  andi 0xff,r28,r28
ram:000b3990  br 0x000b3956
ram:000b3992  LAB_ram_000b3992: ld.w 0x24[sp],r20
ram:000b3996  ld.w 0x20[sp],r21
ram:000b399a  ld.w 0x1c[sp],r22
ram:000b399e  ld.w 0x18[sp],r23
ram:000b39a2  ld.w 0x14[sp],r24
ram:000b39a6  ld.w 0x10[sp],r25
ram:000b39aa  ld.w 0xc[sp],r26
ram:000b39ae  ld.w 0x8[sp],r27
ram:000b39b2  ld.w 0x4[sp],r28
ram:000b39b6  ld.w 0x0[sp],r29
ram:000b39ba  ld.w 0x28[sp],lp
ram:000b39be  addi 0x2c,sp,sp
ram:000b39c2  jmp [lp]
*/
