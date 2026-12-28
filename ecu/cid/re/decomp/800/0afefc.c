// GL_DrawLine1 @ ram:000afefc  (488 bytes)

/* One pixel wide line with line style */

void GL_DrawLine1(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  local_2c = param_3 - param_1;
  uVar4 = param_4 - param_2;
  uStack_28 = uVar4;
  iStack_24 = param_1;
  iStack_20 = param_2;
  iStack_1c = param_3;
  iStack_18 = param_4;
  if (uVar4 == 0 && local_2c == 0) {
    GL_DrawPoint();
  }
  else {
    iVar5 = gl_abs(local_2c);
    iVar6 = gl_abs(uVar4);
    bVar1 = iVar5 < iVar6;
    if (bVar1) {
      gl_swap(&local_2c,&uStack_28);
      gl_swap(&iStack_24,&iStack_20);
      gl_swap(&iStack_1c,&iStack_18);
    }
    iVar5 = local_2c;
    iVar6 = gl_abs(local_2c);
    if (iVar5 != iVar6) {
      local_2c = -iVar5;
      uStack_28 = -uStack_28;
      gl_swap(&iStack_24,&iStack_1c);
      gl_swap(&iStack_20,&iStack_18);
    }
    iVar5 = local_2c / 2;
    if ((int)uStack_28 < 0) {
      iVar5 = -iVar5;
    }
    if (DAT_ram_010d46ca == '\0') {
      for (uVar4 = 0; (int)uVar4 <= local_2c; uVar4 = uVar4 + 1) {
        uVar2 = iVar5 + (int)(short)uStack_28 * (int)(short)uVar4 +
                        (int)(short)((uStack_28 >> 0xf) + 1 >> 1) * (int)(short)uVar4 * 0x10000 +
                        (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)(short)uStack_28 * 0x10000;
        uVar8 = (int)uVar2 >> 0x1f;
        if ((int)((uVar2 ^ uVar8) - uVar8) < 0x7fff) {
          iVar6 = sdiv_32();
        }
        else {
          iVar6 = sdiv_32();
        }
        if (bVar1) {
          iVar3 = iStack_24 + uVar4;
          iVar7 = iVar6 + iStack_20;
        }
        else {
          iVar7 = iStack_24 + uVar4;
          iVar3 = iVar6 + iStack_20;
        }
        LCD_DrawPixel(iVar7,iVar3);
      }
    }
    else {
      for (uVar4 = 0; (int)uVar4 <= local_2c; uVar4 = uVar4 + 1) {
        uVar2 = iVar5 + (int)(short)uStack_28 * (int)(short)uVar4 +
                        (int)(short)((uStack_28 >> 0xf) + 1 >> 1) * (int)(short)uVar4 * 0x10000 +
                        (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)(short)uStack_28 * 0x10000;
        uVar8 = (int)uVar2 >> 0x1f;
        if ((int)((uVar2 ^ uVar8) - uVar8) < 0x7fff) {
          iVar6 = sdiv_32();
        }
        else {
          iVar6 = sdiv_32();
        }
        iVar6 = iVar6 + iStack_20;
        iVar7 = gl_line_style_skip(uVar4);
        if (iVar7 == 0) {
          if (bVar1) {
            iVar3 = iStack_24 + uVar4;
            iVar7 = iVar6;
          }
          else {
            iVar7 = iStack_24 + uVar4;
            iVar3 = iVar6;
          }
          LCD_DrawPixel(iVar7,iVar3);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000afefc  addi -0x2c,sp,sp
ram:000aff00  st.w lp,0x28[sp]
ram:000aff04  st.w r26,0x24[sp]
ram:000aff08  st.w r27,0x20[sp]
ram:000aff0c  st.w r28,0x1c[sp]
ram:000aff10  st.w r29,0x18[sp]
ram:000aff14  st.w r6,0x8[sp]
ram:000aff18  st.w r7,0xc[sp]
ram:000aff1c  st.w r8,0x10[sp]
ram:000aff20  st.w r9,0x14[sp]
ram:000aff24  mov 0x0,r27
ram:000aff26  mov r8,r17
ram:000aff28  sub r6,r17
ram:000aff2a  st.w r17,0x0[sp]
ram:000aff2e  sub r7,r9
ram:000aff30  st.w r9,0x4[sp]
ram:000aff34  mov r9,r29
ram:000aff36  mov r29,r15
ram:000aff38  or r17,r15
ram:000aff3a  bne 0x000aff44
ram:000aff3c  jarl 0x000afdc8,lp
ram:000aff40  jr 0x000b00ca
ram:000aff44  LAB_ram_000aff44: mov r17,r6
ram:000aff46  jarl 0x000afe38,lp
ram:000aff4a  mov r10,r28
ram:000aff4c  mov r29,r6
ram:000aff4e  jarl 0x000afe38,lp
ram:000aff52  cmp r10,r28
ram:000aff54  bge 0x000aff7a
ram:000aff56  mov sp,r6
ram:000aff58  movea 0x4,sp,r7
ram:000aff5c  jarl 0x000afe44,lp
ram:000aff60  movea 0x8,sp,r6
ram:000aff64  movea 0xc,sp,r7
ram:000aff68  jarl 0x000afe44,lp
ram:000aff6c  movea 0x10,sp,r6
ram:000aff70  movea 0x14,sp,r7
ram:000aff74  jarl 0x000afe44,lp
ram:000aff78  mov 0x1,r27
ram:000aff7a  LAB_ram_000aff7a: ld.w 0x0[sp],r29
ram:000aff7e  mov r29,r6
ram:000aff80  jarl 0x000afe38,lp
ram:000aff84  cmp r10,r29
ram:000aff86  be 0x000affb0
ram:000aff88  ld.w 0x4[sp],r12
ram:000aff8c  subr r0,r29
ram:000aff8e  st.w r29,0x0[sp]
ram:000aff92  movea 0x8,sp,r6
ram:000aff96  subr r0,r12
ram:000aff98  st.w r12,0x4[sp]
ram:000aff9c  movea 0x10,sp,r7
ram:000affa0  jarl 0x000afe44,lp
ram:000affa4  movea 0xc,sp,r6
ram:000affa8  movea 0x14,sp,r7
ram:000affac  jarl 0x000afe44,lp
ram:000affb0  LAB_ram_000affb0: ld.w 0x0[sp],r28
ram:000affb4  ld.w 0x4[sp],r16
ram:000affb8  mov r28,r10
ram:000affba  shr 0x1f,r10
ram:000affbc  add r10,r28
ram:000affbe  sar 0x1,r28
ram:000affc0  cmp r0,r16
ram:000affc2  bge 0x000affc6
ram:000affc4  subr r0,r28
ram:000affc6  LAB_ram_000affc6: movhi 0x10d,r0,r29
ram:000affca  ld.b 0x46ca[r29],r29
ram:000affce  andi 0xff,r29,r29
ram:000affd2  bne 0x000b0048
ram:000affd4  br 0x000b003e
ram:000affd6  LAB_ram_000affd6: ld.w 0x4[sp],r11
ram:000affda  mov r11,r10
ram:000affdc  mov r11,r18
ram:000affde  shr 0xf,r10
ram:000affe0  add 0x1,r10
ram:000affe2  shr 0x1,r10
ram:000affe4  mulh r29,r10
ram:000affe6  mulh r29,r11
ram:000affe8  shl 0x10,r10
ram:000affea  add r10,r11
ram:000affec  mov r29,r10
ram:000affee  shr 0xf,r10
ram:000afff0  add 0x1,r10
ram:000afff2  shr 0x1,r10
ram:000afff4  mulh r18,r10
ram:000afff6  mov r28,r6
ram:000afff8  shl 0x10,r10
ram:000afffa  add r10,r11
ram:000afffc  add r11,r6
ram:000afffe  mov r6,r13
ram:000b0000  sar 0x1f,r13
ram:000b0002  mov r6,r14
ram:000b0004  xor r13,r14
ram:000b0006  sub r13,r14
ram:000b0008  addi -0x7fff,r14,r0
ram:000b000c  bge 0x000b0018
ram:000b000e  jarl 0x000bab38,lp
ram:000b0012  ld.w 0xc[sp],r11
ram:000b0016  br 0x000b0020
ram:000b0018  LAB_ram_000b0018: jarl 0x000bab38,lp
ram:000b001c  ld.w 0xc[sp],r11
ram:000b0020  LAB_ram_000b0020: mov r10,r7
ram:000b0022  add r11,r7
ram:000b0024  cmp r0,r27
ram:000b0026  bne 0x000b0030
ram:000b0028  ld.w 0x8[sp],r6
ram:000b002c  add r29,r6
ram:000b002e  br 0x000b0038
ram:000b0030  LAB_ram_000b0030: mov r7,r6
ram:000b0032  ld.w 0x8[sp],r7
ram:000b0036  add r29,r7
ram:000b0038  LAB_ram_000b0038: jarl 0x000b2264,lp
ram:000b003c  add 0x1,r29
ram:000b003e  LAB_ram_000b003e: ld.w 0x0[sp],r7
ram:000b0042  cmp r7,r29
ram:000b0044  ble 0x000affd6
ram:000b0046  br 0x000b00ca
ram:000b0048  LAB_ram_000b0048: mov 0x0,r29
ram:000b004a  br 0x000b00c2
ram:000b004c  LAB_ram_000b004c: ld.w 0x4[sp],r11
ram:000b0050  mov r11,r10
ram:000b0052  mov r11,r18
ram:000b0054  shr 0xf,r10
ram:000b0056  add 0x1,r10
ram:000b0058  shr 0x1,r10
ram:000b005a  mulh r29,r10
ram:000b005c  mulh r29,r11
ram:000b005e  shl 0x10,r10
ram:000b0060  add r10,r11
ram:000b0062  mov r29,r10
ram:000b0064  shr 0xf,r10
ram:000b0066  add 0x1,r10
ram:000b0068  shr 0x1,r10
ram:000b006a  mulh r18,r10
ram:000b006c  mov r28,r6
ram:000b006e  shl 0x10,r10
ram:000b0070  add r10,r11
ram:000b0072  add r11,r6
ram:000b0074  mov r6,r16
ram:000b0076  sar 0x1f,r16
ram:000b0078  mov r6,r17
ram:000b007a  xor r16,r17
ram:000b007c  sub r16,r17
ram:000b007e  addi -0x7fff,r17,r0
ram:000b0082  bge 0x000b008e
ram:000b0084  jarl 0x000bab38,lp
ram:000b0088  ld.w 0xc[sp],r11
ram:000b008c  br 0x000b0096
ram:000b008e  LAB_ram_000b008e: jarl 0x000bab38,lp
ram:000b0092  ld.w 0xc[sp],r11
ram:000b0096  LAB_ram_000b0096: mov r10,r7
ram:000b0098  add r11,r7
ram:000b009a  mov r7,r26
ram:000b009c  mov r29,r6
ram:000b009e  jarl 0x000afe56,lp
ram:000b00a2  cmp r0,r10
ram:000b00a4  bne 0x000b00c0
ram:000b00a6  cmp r0,r27
ram:000b00a8  bne 0x000b00b4
ram:000b00aa  ld.w 0x8[sp],r6
ram:000b00ae  mov r26,r7
ram:000b00b0  add r29,r6
ram:000b00b2  br 0x000b00bc
ram:000b00b4  LAB_ram_000b00b4: ld.w 0x8[sp],r7
ram:000b00b8  mov r26,r6
ram:000b00ba  add r29,r7
ram:000b00bc  LAB_ram_000b00bc: jarl 0x000b2264,lp
ram:000b00c0  LAB_ram_000b00c0: add 0x1,r29
ram:000b00c2  LAB_ram_000b00c2: ld.w 0x0[sp],r7
ram:000b00c6  cmp r7,r29
ram:000b00c8  ble 0x000b004c
ram:000b00ca  LAB_ram_000b00ca: ld.w 0x24[sp],r26
ram:000b00ce  ld.w 0x20[sp],r27
ram:000b00d2  ld.w 0x1c[sp],r28
ram:000b00d6  ld.w 0x18[sp],r29
ram:000b00da  ld.w 0x28[sp],lp
ram:000b00de  addi 0x2c,sp,sp
ram:000b00e2  jmp [lp]
*/
