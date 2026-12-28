// GL_FillPolygon @ ram:000b0b8a  (358 bytes)

/* Scan line fill */

void GL_FillPolygon(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  undefined4 uStack_2c;
  
  iVar3 = 0xfff;
  iVar5 = -0xfff;
  for (iVar7 = 0; iVar7 < param_2; iVar7 = iVar7 + 1) {
    iVar1 = (int)*(short *)(iVar7 * 4 + param_1 + 2);
    if (iVar1 < iVar3) {
      iVar3 = iVar1;
    }
    if (iVar5 < iVar1) {
      iVar5 = iVar1;
    }
  }
  if (DAT_ram_010d46c4 != 0) {
    iVar7 = *(short *)(DAT_ram_010d46c4 + 6) - param_4;
    if (iVar7 < iVar5) {
      iVar5 = iVar7;
    }
    iVar7 = *(short *)(DAT_ram_010d46c4 + 2) - param_4;
    if (iVar3 < iVar7) {
      iVar3 = iVar7;
    }
  }
  for (; iVar3 <= iVar5; iVar3 = iVar3 + 1) {
    gl_poly_points_reset();
    for (iVar7 = 0; iVar7 < param_2; iVar7 = iVar7 + 1) {
      iVar1 = 0;
      if (iVar7 < param_2 + -1) {
        iVar1 = iVar7 + 1;
      }
      psVar6 = (short *)(iVar7 * 4 + param_1);
      iVar4 = (int)psVar6[1];
      psVar2 = (short *)(iVar1 * 4 + param_1);
      iVar1 = (int)psVar2[1];
      if (iVar4 == iVar3) {
        if (iVar1 == iVar3) {
          gl_poly_hline(*psVar6 + param_3,param_4 + iVar3,*psVar2 + param_3);
        }
        else {
          iVar4 = gl_poly_prev_y(param_1,iVar7,param_2,iVar3);
          if (iVar4 != iVar3) {
            gl_poly_add_or_draw((int)*psVar6,iVar3,iVar4 - iVar3,iVar1 - iVar3,param_3,param_4);
          }
        }
      }
      else if (((iVar1 != iVar3) &&
               (((iVar3 <= iVar1 && (iVar4 <= iVar3)) || ((iVar3 <= iVar4 && (iVar1 <= iVar3))))))
              && (iVar1 = gl_poly_edge_x(iVar3,&uStack_2c,psVar6), iVar1 != 0)) {
        gl_poly_add_point(uStack_2c);
      }
    }
    gl_poly_flush_line(param_3,param_4 + iVar3);
  }
  return;
}


/* ---- disassembly ----
ram:000b0b8a  addi -0x34,sp,sp
ram:000b0b8e  st.w lp,0x30[sp]
ram:000b0b92  st.w r21,0x2c[sp]
ram:000b0b96  st.w r22,0x28[sp]
ram:000b0b9a  st.w r23,0x24[sp]
ram:000b0b9e  st.w r24,0x20[sp]
ram:000b0ba2  st.w r25,0x1c[sp]
ram:000b0ba6  st.w r26,0x18[sp]
ram:000b0baa  st.w r27,0x14[sp]
ram:000b0bae  st.w r28,0x10[sp]
ram:000b0bb2  st.w r29,0xc[sp]
ram:000b0bb6  mov r6,r22
ram:000b0bb8  mov r7,r24
ram:000b0bba  mov r8,r21
ram:000b0bbc  mov r9,r23
ram:000b0bbe  movea 0xfff,r0,r10
ram:000b0bc2  movea -0xfff,r0,r26
ram:000b0bc6  mov 0x0,r28
ram:000b0bc8  br 0x000b0be2
ram:000b0bca  LAB_ram_000b0bca: mov r28,r17
ram:000b0bcc  shl 0x2,r17
ram:000b0bce  add r22,r17
ram:000b0bd0  ld.h 0x2[r17],r29
ram:000b0bd4  cmp r10,r29
ram:000b0bd6  bge 0x000b0bda
ram:000b0bd8  mov r29,r10
ram:000b0bda  LAB_ram_000b0bda: cmp r26,r29
ram:000b0bdc  ble 0x000b0be0
ram:000b0bde  mov r29,r26
ram:000b0be0  LAB_ram_000b0be0: add 0x1,r28
ram:000b0be2  LAB_ram_000b0be2: cmp r24,r28
ram:000b0be4  blt 0x000b0bca
ram:000b0be6  movhi 0x10d,r0,r12
ram:000b0bea  ld.w 0x46c4[r12],r12
ram:000b0bee  cmp r0,r12
ram:000b0bf0  be 0x000b0c0a
ram:000b0bf2  ld.h 0x6[r12],r11
ram:000b0bf6  sub r23,r11
ram:000b0bf8  cmp r11,r26
ram:000b0bfa  ble 0x000b0bfe
ram:000b0bfc  mov r11,r26
ram:000b0bfe  LAB_ram_000b0bfe: ld.h 0x2[r12],r11
ram:000b0c02  sub r23,r11
ram:000b0c04  cmp r11,r10
ram:000b0c06  bge 0x000b0c0a
ram:000b0c08  mov r11,r10
ram:000b0c0a  LAB_ram_000b0c0a: mov r10,r29
ram:000b0c0c  br 0x000b0cbe
ram:000b0c0e  LAB_ram_000b0c0e: jarl 0x000b09e8,lp
ram:000b0c12  mov 0x0,r28
ram:000b0c14  br 0x000b0cae
ram:000b0c16  LAB_ram_000b0c16: mov 0x0,r9
ram:000b0c18  addi -0x1,r24,r12
ram:000b0c1c  cmp r12,r28
ram:000b0c1e  bge 0x000b0c24
ram:000b0c20  addi 0x1,r28,r9
ram:000b0c24  LAB_ram_000b0c24: mov r28,r27
ram:000b0c26  shl 0x2,r27
ram:000b0c28  add r22,r27
ram:000b0c2a  ld.h 0x2[r27],r10
ram:000b0c2e  shl 0x2,r9
ram:000b0c30  add r22,r9
ram:000b0c32  ld.h 0x2[r9],r25
ram:000b0c36  cmp r29,r10
ram:000b0c38  bne 0x000b0c80
ram:000b0c3a  cmp r29,r25
ram:000b0c3c  bne 0x000b0c54
ram:000b0c3e  ld.h 0x0[r27],r6
ram:000b0c42  ld.h 0x0[r9],r8
ram:000b0c46  mov r23,r7
ram:000b0c48  add r29,r7
ram:000b0c4a  add r21,r6
ram:000b0c4c  add r21,r8
ram:000b0c4e  jarl 0x000b09f2,lp
ram:000b0c52  br 0x000b0cac
ram:000b0c54  LAB_ram_000b0c54: mov r22,r6
ram:000b0c56  mov r28,r7
ram:000b0c58  mov r24,r8
ram:000b0c5a  mov r29,r9
ram:000b0c5c  jarl 0x000b09ba,lp
ram:000b0c60  mov r10,r8
ram:000b0c62  cmp r29,r8
ram:000b0c64  be 0x000b0cac
ram:000b0c66  mov r29,r7
ram:000b0c68  sub r29,r8
ram:000b0c6a  mov r25,r9
ram:000b0c6c  ld.h 0x0[r27],r6
ram:000b0c70  st.w r23,0x4[sp]
ram:000b0c74  st.w r21,0x0[sp]
ram:000b0c78  sub r29,r9
ram:000b0c7a  jarl 0x000b0a50,lp
ram:000b0c7e  br 0x000b0cac
ram:000b0c80  LAB_ram_000b0c80: cmp r29,r25
ram:000b0c82  be 0x000b0cac
ram:000b0c84  cmp r29,r25
ram:000b0c86  blt 0x000b0c8c
ram:000b0c88  cmp r29,r10
ram:000b0c8a  ble 0x000b0c94
ram:000b0c8c  LAB_ram_000b0c8c: cmp r29,r10
ram:000b0c8e  blt 0x000b0cac
ram:000b0c90  cmp r29,r25
ram:000b0c92  bgt 0x000b0cac
ram:000b0c94  LAB_ram_000b0c94: mov r29,r6
ram:000b0c96  mov r27,r8
ram:000b0c98  movea 0x8,sp,r7
ram:000b0c9c  jarl 0x000b0a6e,lp
ram:000b0ca0  cmp r0,r10
ram:000b0ca2  be 0x000b0cac
ram:000b0ca4  ld.w 0x8[sp],r6
ram:000b0ca8  jarl 0x000b0a04,lp
ram:000b0cac  LAB_ram_000b0cac: add 0x1,r28
ram:000b0cae  LAB_ram_000b0cae: cmp r24,r28
ram:000b0cb0  blt 0x000b0c16
ram:000b0cb2  mov r21,r6
ram:000b0cb4  mov r23,r7
ram:000b0cb6  add r29,r7
ram:000b0cb8  jarl 0x000b0b10,lp
ram:000b0cbc  add 0x1,r29
ram:000b0cbe  LAB_ram_000b0cbe: cmp r26,r29
ram:000b0cc0  ble 0x000b0c0e
ram:000b0cc2  ld.w 0x2c[sp],r21
ram:000b0cc6  ld.w 0x28[sp],r22
ram:000b0cca  ld.w 0x24[sp],r23
ram:000b0cce  ld.w 0x20[sp],r24
ram:000b0cd2  ld.w 0x1c[sp],r25
ram:000b0cd6  ld.w 0x18[sp],r26
ram:000b0cda  ld.w 0x14[sp],r27
ram:000b0cde  ld.w 0x10[sp],r28
ram:000b0ce2  ld.w 0xc[sp],r29
ram:000b0ce6  ld.w 0x30[sp],lp
ram:000b0cea  addi 0x34,sp,sp
ram:000b0cee  jmp [lp]
*/
