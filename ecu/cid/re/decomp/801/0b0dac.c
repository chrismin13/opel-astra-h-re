// GL_DrawLine1 @ ram:000b0dac  (488 bytes)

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
    if (DAT_ram_010d4ff2 == '\0') {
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
ram:000b0dac  addi -0x2c,sp,sp
ram:000b0db0  st.w lp,0x28[sp]
ram:000b0db4  st.w r26,0x24[sp]
ram:000b0db8  st.w r27,0x20[sp]
ram:000b0dbc  st.w r28,0x1c[sp]
ram:000b0dc0  st.w r29,0x18[sp]
ram:000b0dc4  st.w r6,0x8[sp]
ram:000b0dc8  st.w r7,0xc[sp]
ram:000b0dcc  st.w r8,0x10[sp]
ram:000b0dd0  st.w r9,0x14[sp]
ram:000b0dd4  mov 0x0,r27
ram:000b0dd6  mov r8,r17
ram:000b0dd8  sub r6,r17
ram:000b0dda  st.w r17,0x0[sp]
ram:000b0dde  sub r7,r9
ram:000b0de0  st.w r9,0x4[sp]
ram:000b0de4  mov r9,r29
ram:000b0de6  mov r29,r15
ram:000b0de8  or r17,r15
ram:000b0dea  bne 0x000b0df4
ram:000b0dec  jarl 0x000b0c78,lp
ram:000b0df0  jr 0x000b0f7a
ram:000b0df4  LAB_ram_000b0df4: mov r17,r6
ram:000b0df6  jarl 0x000b0ce8,lp
ram:000b0dfa  mov r10,r28
ram:000b0dfc  mov r29,r6
ram:000b0dfe  jarl 0x000b0ce8,lp
ram:000b0e02  cmp r10,r28
ram:000b0e04  bge 0x000b0e2a
ram:000b0e06  mov sp,r6
ram:000b0e08  movea 0x4,sp,r7
ram:000b0e0c  jarl 0x000b0cf4,lp
ram:000b0e10  movea 0x8,sp,r6
ram:000b0e14  movea 0xc,sp,r7
ram:000b0e18  jarl 0x000b0cf4,lp
ram:000b0e1c  movea 0x10,sp,r6
ram:000b0e20  movea 0x14,sp,r7
ram:000b0e24  jarl 0x000b0cf4,lp
ram:000b0e28  mov 0x1,r27
ram:000b0e2a  LAB_ram_000b0e2a: ld.w 0x0[sp],r29
ram:000b0e2e  mov r29,r6
ram:000b0e30  jarl 0x000b0ce8,lp
ram:000b0e34  cmp r10,r29
ram:000b0e36  be 0x000b0e60
ram:000b0e38  ld.w 0x4[sp],r12
ram:000b0e3c  subr r0,r29
ram:000b0e3e  st.w r29,0x0[sp]
ram:000b0e42  movea 0x8,sp,r6
ram:000b0e46  subr r0,r12
ram:000b0e48  st.w r12,0x4[sp]
ram:000b0e4c  movea 0x10,sp,r7
ram:000b0e50  jarl 0x000b0cf4,lp
ram:000b0e54  movea 0xc,sp,r6
ram:000b0e58  movea 0x14,sp,r7
ram:000b0e5c  jarl 0x000b0cf4,lp
ram:000b0e60  LAB_ram_000b0e60: ld.w 0x0[sp],r28
ram:000b0e64  ld.w 0x4[sp],r16
ram:000b0e68  mov r28,r10
ram:000b0e6a  shr 0x1f,r10
ram:000b0e6c  add r10,r28
ram:000b0e6e  sar 0x1,r28
ram:000b0e70  cmp r0,r16
ram:000b0e72  bge 0x000b0e76
ram:000b0e74  subr r0,r28
ram:000b0e76  LAB_ram_000b0e76: movhi 0x10d,r0,r29
ram:000b0e7a  ld.b 0x4ff2[r29],r29
ram:000b0e7e  andi 0xff,r29,r29
ram:000b0e82  bne 0x000b0ef8
ram:000b0e84  br 0x000b0eee
ram:000b0e86  LAB_ram_000b0e86: ld.w 0x4[sp],r11
ram:000b0e8a  mov r11,r10
ram:000b0e8c  mov r11,r18
ram:000b0e8e  shr 0xf,r10
ram:000b0e90  add 0x1,r10
ram:000b0e92  shr 0x1,r10
ram:000b0e94  mulh r29,r10
ram:000b0e96  mulh r29,r11
ram:000b0e98  shl 0x10,r10
ram:000b0e9a  add r10,r11
ram:000b0e9c  mov r29,r10
ram:000b0e9e  shr 0xf,r10
ram:000b0ea0  add 0x1,r10
ram:000b0ea2  shr 0x1,r10
ram:000b0ea4  mulh r18,r10
ram:000b0ea6  mov r28,r6
ram:000b0ea8  shl 0x10,r10
ram:000b0eaa  add r10,r11
ram:000b0eac  add r11,r6
ram:000b0eae  mov r6,r13
ram:000b0eb0  sar 0x1f,r13
ram:000b0eb2  mov r6,r14
ram:000b0eb4  xor r13,r14
ram:000b0eb6  sub r13,r14
ram:000b0eb8  addi -0x7fff,r14,r0
ram:000b0ebc  bge 0x000b0ec8
ram:000b0ebe  jarl 0x000bb9e8,lp
ram:000b0ec2  ld.w 0xc[sp],r11
ram:000b0ec6  br 0x000b0ed0
ram:000b0ec8  LAB_ram_000b0ec8: jarl 0x000bb9e8,lp
ram:000b0ecc  ld.w 0xc[sp],r11
ram:000b0ed0  LAB_ram_000b0ed0: mov r10,r7
ram:000b0ed2  add r11,r7
ram:000b0ed4  cmp r0,r27
ram:000b0ed6  bne 0x000b0ee0
ram:000b0ed8  ld.w 0x8[sp],r6
ram:000b0edc  add r29,r6
ram:000b0ede  br 0x000b0ee8
ram:000b0ee0  LAB_ram_000b0ee0: mov r7,r6
ram:000b0ee2  ld.w 0x8[sp],r7
ram:000b0ee6  add r29,r7
ram:000b0ee8  LAB_ram_000b0ee8: jarl 0x000b3114,lp
ram:000b0eec  add 0x1,r29
ram:000b0eee  LAB_ram_000b0eee: ld.w 0x0[sp],r7
ram:000b0ef2  cmp r7,r29
ram:000b0ef4  ble 0x000b0e86
ram:000b0ef6  br 0x000b0f7a
ram:000b0ef8  LAB_ram_000b0ef8: mov 0x0,r29
ram:000b0efa  br 0x000b0f72
ram:000b0efc  LAB_ram_000b0efc: ld.w 0x4[sp],r11
ram:000b0f00  mov r11,r10
ram:000b0f02  mov r11,r18
ram:000b0f04  shr 0xf,r10
ram:000b0f06  add 0x1,r10
ram:000b0f08  shr 0x1,r10
ram:000b0f0a  mulh r29,r10
ram:000b0f0c  mulh r29,r11
ram:000b0f0e  shl 0x10,r10
ram:000b0f10  add r10,r11
ram:000b0f12  mov r29,r10
ram:000b0f14  shr 0xf,r10
ram:000b0f16  add 0x1,r10
ram:000b0f18  shr 0x1,r10
ram:000b0f1a  mulh r18,r10
ram:000b0f1c  mov r28,r6
ram:000b0f1e  shl 0x10,r10
ram:000b0f20  add r10,r11
ram:000b0f22  add r11,r6
ram:000b0f24  mov r6,r16
ram:000b0f26  sar 0x1f,r16
ram:000b0f28  mov r6,r17
ram:000b0f2a  xor r16,r17
ram:000b0f2c  sub r16,r17
ram:000b0f2e  addi -0x7fff,r17,r0
ram:000b0f32  bge 0x000b0f3e
ram:000b0f34  jarl 0x000bb9e8,lp
ram:000b0f38  ld.w 0xc[sp],r11
ram:000b0f3c  br 0x000b0f46
ram:000b0f3e  LAB_ram_000b0f3e: jarl 0x000bb9e8,lp
ram:000b0f42  ld.w 0xc[sp],r11
ram:000b0f46  LAB_ram_000b0f46: mov r10,r7
ram:000b0f48  add r11,r7
ram:000b0f4a  mov r7,r26
ram:000b0f4c  mov r29,r6
ram:000b0f4e  jarl 0x000b0d06,lp
ram:000b0f52  cmp r0,r10
ram:000b0f54  bne 0x000b0f70
ram:000b0f56  cmp r0,r27
ram:000b0f58  bne 0x000b0f64
ram:000b0f5a  ld.w 0x8[sp],r6
ram:000b0f5e  mov r26,r7
ram:000b0f60  add r29,r6
ram:000b0f62  br 0x000b0f6c
ram:000b0f64  LAB_ram_000b0f64: ld.w 0x8[sp],r7
ram:000b0f68  mov r26,r6
ram:000b0f6a  add r29,r7
ram:000b0f6c  LAB_ram_000b0f6c: jarl 0x000b3114,lp
ram:000b0f70  LAB_ram_000b0f70: add 0x1,r29
ram:000b0f72  LAB_ram_000b0f72: ld.w 0x0[sp],r7
ram:000b0f76  cmp r7,r29
ram:000b0f78  ble 0x000b0efc
ram:000b0f7a  LAB_ram_000b0f7a: ld.w 0x24[sp],r26
ram:000b0f7e  ld.w 0x20[sp],r27
ram:000b0f82  ld.w 0x1c[sp],r28
ram:000b0f86  ld.w 0x18[sp],r29
ram:000b0f8a  ld.w 0x28[sp],lp
ram:000b0f8e  addi 0x2c,sp,sp
ram:000b0f92  jmp [lp]
*/
