// GL_FillPolygon @ ram:000b1a3a  (358 bytes)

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
  if (DAT_ram_010d4fec != 0) {
    iVar7 = *(short *)(DAT_ram_010d4fec + 6) - param_4;
    if (iVar7 < iVar5) {
      iVar5 = iVar7;
    }
    iVar7 = *(short *)(DAT_ram_010d4fec + 2) - param_4;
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
ram:000b1a3a  addi -0x34,sp,sp
ram:000b1a3e  st.w lp,0x30[sp]
ram:000b1a42  st.w r21,0x2c[sp]
ram:000b1a46  st.w r22,0x28[sp]
ram:000b1a4a  st.w r23,0x24[sp]
ram:000b1a4e  st.w r24,0x20[sp]
ram:000b1a52  st.w r25,0x1c[sp]
ram:000b1a56  st.w r26,0x18[sp]
ram:000b1a5a  st.w r27,0x14[sp]
ram:000b1a5e  st.w r28,0x10[sp]
ram:000b1a62  st.w r29,0xc[sp]
ram:000b1a66  mov r6,r22
ram:000b1a68  mov r7,r24
ram:000b1a6a  mov r8,r21
ram:000b1a6c  mov r9,r23
ram:000b1a6e  movea 0xfff,r0,r10
ram:000b1a72  movea -0xfff,r0,r26
ram:000b1a76  mov 0x0,r28
ram:000b1a78  br 0x000b1a92
ram:000b1a7a  LAB_ram_000b1a7a: mov r28,r17
ram:000b1a7c  shl 0x2,r17
ram:000b1a7e  add r22,r17
ram:000b1a80  ld.h 0x2[r17],r29
ram:000b1a84  cmp r10,r29
ram:000b1a86  bge 0x000b1a8a
ram:000b1a88  mov r29,r10
ram:000b1a8a  LAB_ram_000b1a8a: cmp r26,r29
ram:000b1a8c  ble 0x000b1a90
ram:000b1a8e  mov r29,r26
ram:000b1a90  LAB_ram_000b1a90: add 0x1,r28
ram:000b1a92  LAB_ram_000b1a92: cmp r24,r28
ram:000b1a94  blt 0x000b1a7a
ram:000b1a96  movhi 0x10d,r0,r12
ram:000b1a9a  ld.w 0x4fec[r12],r12
ram:000b1a9e  cmp r0,r12
ram:000b1aa0  be 0x000b1aba
ram:000b1aa2  ld.h 0x6[r12],r11
ram:000b1aa6  sub r23,r11
ram:000b1aa8  cmp r11,r26
ram:000b1aaa  ble 0x000b1aae
ram:000b1aac  mov r11,r26
ram:000b1aae  LAB_ram_000b1aae: ld.h 0x2[r12],r11
ram:000b1ab2  sub r23,r11
ram:000b1ab4  cmp r11,r10
ram:000b1ab6  bge 0x000b1aba
ram:000b1ab8  mov r11,r10
ram:000b1aba  LAB_ram_000b1aba: mov r10,r29
ram:000b1abc  br 0x000b1b6e
ram:000b1abe  LAB_ram_000b1abe: jarl 0x000b1898,lp
ram:000b1ac2  mov 0x0,r28
ram:000b1ac4  br 0x000b1b5e
ram:000b1ac6  LAB_ram_000b1ac6: mov 0x0,r9
ram:000b1ac8  addi -0x1,r24,r12
ram:000b1acc  cmp r12,r28
ram:000b1ace  bge 0x000b1ad4
ram:000b1ad0  addi 0x1,r28,r9
ram:000b1ad4  LAB_ram_000b1ad4: mov r28,r27
ram:000b1ad6  shl 0x2,r27
ram:000b1ad8  add r22,r27
ram:000b1ada  ld.h 0x2[r27],r10
ram:000b1ade  shl 0x2,r9
ram:000b1ae0  add r22,r9
ram:000b1ae2  ld.h 0x2[r9],r25
ram:000b1ae6  cmp r29,r10
ram:000b1ae8  bne 0x000b1b30
ram:000b1aea  cmp r29,r25
ram:000b1aec  bne 0x000b1b04
ram:000b1aee  ld.h 0x0[r27],r6
ram:000b1af2  ld.h 0x0[r9],r8
ram:000b1af6  mov r23,r7
ram:000b1af8  add r29,r7
ram:000b1afa  add r21,r6
ram:000b1afc  add r21,r8
ram:000b1afe  jarl 0x000b18a2,lp
ram:000b1b02  br 0x000b1b5c
ram:000b1b04  LAB_ram_000b1b04: mov r22,r6
ram:000b1b06  mov r28,r7
ram:000b1b08  mov r24,r8
ram:000b1b0a  mov r29,r9
ram:000b1b0c  jarl 0x000b186a,lp
ram:000b1b10  mov r10,r8
ram:000b1b12  cmp r29,r8
ram:000b1b14  be 0x000b1b5c
ram:000b1b16  mov r29,r7
ram:000b1b18  sub r29,r8
ram:000b1b1a  mov r25,r9
ram:000b1b1c  ld.h 0x0[r27],r6
ram:000b1b20  st.w r23,0x4[sp]
ram:000b1b24  st.w r21,0x0[sp]
ram:000b1b28  sub r29,r9
ram:000b1b2a  jarl 0x000b1900,lp
ram:000b1b2e  br 0x000b1b5c
ram:000b1b30  LAB_ram_000b1b30: cmp r29,r25
ram:000b1b32  be 0x000b1b5c
ram:000b1b34  cmp r29,r25
ram:000b1b36  blt 0x000b1b3c
ram:000b1b38  cmp r29,r10
ram:000b1b3a  ble 0x000b1b44
ram:000b1b3c  LAB_ram_000b1b3c: cmp r29,r10
ram:000b1b3e  blt 0x000b1b5c
ram:000b1b40  cmp r29,r25
ram:000b1b42  bgt 0x000b1b5c
ram:000b1b44  LAB_ram_000b1b44: mov r29,r6
ram:000b1b46  mov r27,r8
ram:000b1b48  movea 0x8,sp,r7
ram:000b1b4c  jarl 0x000b191e,lp
ram:000b1b50  cmp r0,r10
ram:000b1b52  be 0x000b1b5c
ram:000b1b54  ld.w 0x8[sp],r6
ram:000b1b58  jarl 0x000b18b4,lp
ram:000b1b5c  LAB_ram_000b1b5c: add 0x1,r28
ram:000b1b5e  LAB_ram_000b1b5e: cmp r24,r28
ram:000b1b60  blt 0x000b1ac6
ram:000b1b62  mov r21,r6
ram:000b1b64  mov r23,r7
ram:000b1b66  add r29,r7
ram:000b1b68  jarl 0x000b19c0,lp
ram:000b1b6c  add 0x1,r29
ram:000b1b6e  LAB_ram_000b1b6e: cmp r26,r29
ram:000b1b70  ble 0x000b1abe
ram:000b1b72  ld.w 0x2c[sp],r21
ram:000b1b76  ld.w 0x28[sp],r22
ram:000b1b7a  ld.w 0x24[sp],r23
ram:000b1b7e  ld.w 0x20[sp],r24
ram:000b1b82  ld.w 0x1c[sp],r25
ram:000b1b86  ld.w 0x18[sp],r26
ram:000b1b8a  ld.w 0x14[sp],r27
ram:000b1b8e  ld.w 0x10[sp],r28
ram:000b1b92  ld.w 0xc[sp],r29
ram:000b1b96  ld.w 0x30[sp],lp
ram:000b1b9a  addi 0x34,sp,sp
ram:000b1b9e  jmp [lp]
*/
