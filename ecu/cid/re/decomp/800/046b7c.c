// CGidBoardTempCalc_CalcTemp @ ram:00046b7c  (700 bytes)

/* Table CB854 (35 points, -45 to 125 C), linear between points */

int CGidBoardTempCalc_CalcTemp(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  undefined8 uVar8;
  
  bVar1 = false;
  sVar6 = 0x7fff;
  uVar2 = int_to_float(DAT_ram_000c66bc);
  iVar3 = float_cmp(param_2,uVar2);
  if (iVar3 < 1) {
    uVar2 = int_to_float(DAT_ram_000c67cc);
    iVar3 = float_cmp(param_2,uVar2);
    if (-1 < iVar3) {
      uVar7 = 0;
      while ((uVar7 < 0x23 && (!bVar1))) {
        uVar2 = int_to_float((&DAT_ram_000c66bc)[uVar7 * 2]);
        iVar3 = float_cmp(param_2,uVar2);
        if (iVar3 == 0) {
          sVar6 = ((short)(&PTR_DAT_ram_ffffffd3_ram_000c66c0)[uVar7 * 2] -
                  (short)*(char *)(*(int *)(param_1 + 0x10) + 0x1c)) * 100;
          bVar1 = true;
        }
        else {
          uVar2 = int_to_float((&DAT_ram_000c66bc)[uVar7 * 2]);
          iVar3 = float_cmp(uVar2,param_2);
          if (0 < iVar3) {
            uVar2 = int_to_float((&DAT_ram_000c66c4)[uVar7 * 2]);
            iVar3 = float_cmp(uVar2,param_2);
            if (iVar3 < 0) {
              uVar2 = int_to_float((int)(&PTR_DAT_ram_ffffffd8_ram_000c66c8)[uVar7 * 2] -
                                   (int)(&PTR_DAT_ram_ffffffd3_ram_000c66c0)[uVar7 * 2]);
              uVar4 = int_to_float((&DAT_ram_000c66c4)[uVar7 * 2] - (&DAT_ram_000c66bc)[uVar7 * 2]);
              uVar2 = float_div(uVar2,uVar4);
              uVar4 = int_to_float((&DAT_ram_000c66bc)[uVar7 * 2]);
              uVar4 = float_sub(param_2,uVar4);
              uVar5 = int_to_float((&PTR_DAT_ram_ffffffd3_ram_000c66c0)[uVar7 * 2]);
              uVar2 = float_mul(uVar4,uVar2);
              uVar2 = float_add(uVar5,uVar2);
              uVar4 = int_to_float((int)*(char *)(*(int *)(param_1 + 0x10) + 0x1c));
              uVar2 = float_sub(uVar2,uVar4);
              uVar2 = float_mul(uVar2,0x42c80000);
              uVar8 = float_to_double(uVar2);
              uVar8 = round_double((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
              uVar2 = double_to_float((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
              sVar6 = float_to_int(uVar2);
              bVar1 = true;
            }
          }
        }
        uVar7 = uVar7 + 1 & 0xff;
      }
      goto LAB_ram_00046e0e;
    }
  }
  sVar6 = 0x7fff;
  iVar3 = DisplayCtrl_Instance2();
  log_begin_module(*(undefined4 *)(iVar3 + 4),2);
  log_printf("CGidBoardTempCalc::CalcTemp: Resistance outside table; using default temp");
LAB_ram_00046e0e:
  return (int)sVar6;
}


/* ---- disassembly ----
ram:00046b7c  addi -0x1c,sp,sp
ram:00046b80  st.w lp,0x18[sp]
ram:00046b84  st.w r24,0x14[sp]
ram:00046b88  st.w r25,0x10[sp]
ram:00046b8c  st.w r26,0xc[sp]
ram:00046b90  st.w r27,0x8[sp]
ram:00046b94  st.w r28,0x4[sp]
ram:00046b98  st.w r29,0x0[sp]
ram:00046b9c  mov r6,r26
ram:00046b9e  mov r7,r27
ram:00046ba0  mov 0x0,r25
ram:00046ba2  movea 0x7fff,r0,r28
ram:00046ba6  movhi 0xc,r0,r11
ram:00046baa  ld.w 0x66bc[r11],r11
ram:00046bae  mov r11,r6
ram:00046bb0  jarl 0x000b9224,lp
ram:00046bb4  mov r10,r11
ram:00046bb6  mov r11,r7
ram:00046bb8  mov r27,r6
ram:00046bba  jarl 0x000ba0e0,lp
ram:00046bbe  mov r10,r11
ram:00046bc0  cmp r0,r11
ram:00046bc2  bgt 0x00046be8
ram:00046bc4  mov 0xc66bc,r11
ram:00046bca  addi 0x110,r11,r11
ram:00046bce  ld.w 0x0[r11],r11
ram:00046bd2  mov r11,r6
ram:00046bd4  jarl 0x000b9224,lp
ram:00046bd8  mov r10,r11
ram:00046bda  mov r11,r7
ram:00046bdc  mov r27,r6
ram:00046bde  jarl 0x000ba0e0,lp
ram:00046be2  mov r10,r11
ram:00046be4  cmp r0,r11
ram:00046be6  bge 0x00046c08
ram:00046be8  LAB_ram_00046be8: movea 0x7fff,r0,r28
ram:00046bec  jarl 0x000466f4,lp
ram:00046bf0  ld.w 0x4[r10],r6
ram:00046bf4  mov 0x2,r7
ram:00046bf6  jarl 0x0002e1c2,lp
ram:00046bfa  mov 0xc6918,r6
ram:00046c00  jarl 0x0002e21e,lp
ram:00046c04  jr 0x00046e0e
ram:00046c08  LAB_ram_00046c08: mov 0x0,r29
ram:00046c0a  jr 0x00046dfa
ram:00046c0e  LAB_ram_00046c0e: mov r29,r12
ram:00046c10  shl 0x1,r12
ram:00046c12  shl 0x2,r12
ram:00046c14  mov 0xc66bc,r13
ram:00046c1a  add r13,r12
ram:00046c1c  ld.w 0x0[r12],r12
ram:00046c20  mov r12,r6
ram:00046c22  jarl 0x000b9224,lp
ram:00046c26  mov r10,r12
ram:00046c28  mov r12,r7
ram:00046c2a  mov r27,r6
ram:00046c2c  jarl 0x000ba0e0,lp
ram:00046c30  mov r10,r12
ram:00046c32  cmp r0,r12
ram:00046c34  bne 0x00046c7a
ram:00046c36  addi 0x10,r26,r16
ram:00046c3a  ld.w 0x0[r16],r9
ram:00046c3e  mov 0xc66bc,r14
ram:00046c44  addi 0x4,r14,r15
ram:00046c48  mov r29,r12
ram:00046c4a  shl 0x1,r12
ram:00046c4c  mov r12,r13
ram:00046c4e  mov r13,r10
ram:00046c50  shl 0x2,r10
ram:00046c52  mov r10,r11
ram:00046c54  mov r11,r16
ram:00046c56  add r15,r16
ram:00046c58  ld.b 0x1c[r9],r15
ram:00046c5c  mov r15,r14
ram:00046c5e  ld.w 0x0[r16],r12
ram:00046c62  mov r12,r13
ram:00046c64  sub r14,r13
ram:00046c66  mov r13,r10
ram:00046c68  mul 0x64,r10,r0
ram:00046c6c  mov r10,r11
ram:00046c6e  mov r11,r16
ram:00046c70  sxh r16
ram:00046c72  mov r16,r28
ram:00046c74  mov 0x1,r25
ram:00046c76  jr 0x00046df6
ram:00046c7a  LAB_ram_00046c7a: mov r29,r12
ram:00046c7c  shl 0x1,r12
ram:00046c7e  shl 0x2,r12
ram:00046c80  mov 0xc66bc,r13
ram:00046c86  add r13,r12
ram:00046c88  ld.w 0x0[r12],r12
ram:00046c8c  mov r12,r6
ram:00046c8e  jarl 0x000b9224,lp
ram:00046c92  mov r10,r12
ram:00046c94  mov r27,r7
ram:00046c96  mov r12,r6
ram:00046c98  jarl 0x000ba0e0,lp
ram:00046c9c  mov r10,r12
ram:00046c9e  cmp r0,r12
ram:00046ca0  bgt 0x00046ca6
ram:00046ca2  jr 0x00046df6
ram:00046ca6  LAB_ram_00046ca6: mov 0xc66bc,r12
ram:00046cac  addi 0x8,r12,r13
ram:00046cb0  mov r29,r12
ram:00046cb2  shl 0x1,r12
ram:00046cb4  shl 0x2,r12
ram:00046cb6  add r13,r12
ram:00046cb8  ld.w 0x0[r12],r12
ram:00046cbc  mov r12,r6
ram:00046cbe  jarl 0x000b9224,lp
ram:00046cc2  mov r10,r12
ram:00046cc4  mov r27,r7
ram:00046cc6  mov r12,r6
ram:00046cc8  jarl 0x000ba0e0,lp
ram:00046ccc  mov r10,r12
ram:00046cce  cmp r0,r12
ram:00046cd0  blt 0x00046cd6
ram:00046cd2  jr 0x00046df6
ram:00046cd6  LAB_ram_00046cd6: mov 0xc66bc,r12
ram:00046cdc  addi 0xc,r12,r13
ram:00046ce0  mov r29,r12
ram:00046ce2  shl 0x1,r12
ram:00046ce4  shl 0x2,r12
ram:00046ce6  add r13,r12
ram:00046ce8  mov 0xc66bc,r13
ram:00046cee  addi 0x4,r13,r14
ram:00046cf2  mov r29,r13
ram:00046cf4  shl 0x1,r13
ram:00046cf6  shl 0x2,r13
ram:00046cf8  add r14,r13
ram:00046cfa  ld.w 0x0[r12],r12
ram:00046cfe  ld.w 0x0[r13],r13
ram:00046d02  sub r13,r12
ram:00046d04  mov r12,r6
ram:00046d06  jarl 0x000b9224,lp
ram:00046d0a  mov r10,r25
ram:00046d0c  mov 0xc66bc,r12
ram:00046d12  addi 0x8,r12,r13
ram:00046d16  mov r29,r12
ram:00046d18  shl 0x1,r12
ram:00046d1a  shl 0x2,r12
ram:00046d1c  add r13,r12
ram:00046d1e  mov r29,r13
ram:00046d20  shl 0x1,r13
ram:00046d22  shl 0x2,r13
ram:00046d24  mov 0xc66bc,r14
ram:00046d2a  add r14,r13
ram:00046d2c  ld.w 0x0[r12],r12
ram:00046d30  ld.w 0x0[r13],r13
ram:00046d34  sub r13,r12
ram:00046d36  mov r12,r6
ram:00046d38  jarl 0x000b9224,lp
ram:00046d3c  mov r10,r28
ram:00046d3e  mov r28,r7
ram:00046d40  mov r25,r6
ram:00046d42  jarl 0x000b9c94,lp
ram:00046d46  mov r10,r28
ram:00046d48  mov r29,r12
ram:00046d4a  shl 0x1,r12
ram:00046d4c  shl 0x2,r12
ram:00046d4e  mov 0xc66bc,r13
ram:00046d54  add r13,r12
ram:00046d56  ld.w 0x0[r12],r12
ram:00046d5a  mov r12,r6
ram:00046d5c  jarl 0x000b9224,lp
ram:00046d60  mov r10,r25
ram:00046d62  mov r25,r7
ram:00046d64  mov r27,r6
ram:00046d66  jarl 0x000b9ed4,lp
ram:00046d6a  mov r10,r25
ram:00046d6c  mov 0xc66bc,r12
ram:00046d72  addi 0x4,r12,r13
ram:00046d76  mov r29,r12
ram:00046d78  shl 0x1,r12
ram:00046d7a  shl 0x2,r12
ram:00046d7c  add r13,r12
ram:00046d7e  ld.w 0x0[r12],r12
ram:00046d82  mov r12,r6
ram:00046d84  jarl 0x000b9224,lp
ram:00046d88  mov r10,r24
ram:00046d8a  mov r28,r7
ram:00046d8c  mov r25,r6
ram:00046d8e  jarl 0x000b9dee,lp
ram:00046d92  mov r10,r28
ram:00046d94  mov r28,r7
ram:00046d96  mov r24,r6
ram:00046d98  jarl 0x000b9ed8,lp
ram:00046d9c  mov r10,r28
ram:00046d9e  addi 0x10,r26,r15
ram:00046da2  ld.w 0x0[r15],r12
ram:00046da6  ld.b 0x1c[r12],r12
ram:00046daa  mov r12,r6
ram:00046dac  jarl 0x000b9224,lp
ram:00046db0  mov r10,r12
ram:00046db2  mov r12,r7
ram:00046db4  mov r28,r6
ram:00046db6  jarl 0x000b9ed4,lp
ram:00046dba  mov r10,r28
ram:00046dbc  movhi 0x42c8,r0,r12
ram:00046dc0  mov r12,r7
ram:00046dc2  mov r28,r6
ram:00046dc4  jarl 0x000b9dee,lp
ram:00046dc8  mov r10,r28
ram:00046dca  mov r28,r6
ram:00046dcc  jarl 0x000b9118,lp
ram:00046dd0  mov r10,r12
ram:00046dd2  mov r11,r13
ram:00046dd4  mov r12,r6
ram:00046dd6  mov r13,r7
ram:00046dd8  jarl 0x000b8f90,lp
ram:00046ddc  mov r10,r6
ram:00046dde  mov r11,r7
ram:00046de0  jarl 0x000b9044,lp
ram:00046de4  mov r10,r12
ram:00046de6  mov r12,r28
ram:00046de8  mov r28,r6
ram:00046dea  jarl 0x000b9438,lp
ram:00046dee  mov r10,r12
ram:00046df0  sxh r12
ram:00046df2  mov r12,r28
ram:00046df4  mov 0x1,r25
ram:00046df6  LAB_ram_00046df6: add 0x1,r29
ram:00046df8  zxb r29
ram:00046dfa  LAB_ram_00046dfa: mov r29,r14
ram:00046dfc  addi -0x23,r14,r0
ram:00046e00  bnc 0x00046e04
ram:00046e02  br 0x00046e0e
ram:00046e04  LAB_ram_00046e04: mov r25,r13
ram:00046e06  cmp r0,r13
ram:00046e08  bne 0x00046e0e
ram:00046e0a  jr 0x00046c0e
ram:00046e0e  LAB_ram_00046e0e: mov r28,r12
ram:00046e10  mov r12,r11
ram:00046e12  sxh r11
ram:00046e14  mov r11,r10
ram:00046e16  ld.w 0x18[sp],lp
ram:00046e1a  ld.w 0x0[sp],r29
ram:00046e1e  ld.w 0x4[sp],r28
ram:00046e22  ld.w 0x8[sp],r27
ram:00046e26  ld.w 0xc[sp],r26
ram:00046e2a  ld.w 0x10[sp],r25
ram:00046e2e  ld.w 0x14[sp],r24
ram:00046e32  addi 0x1c,sp,sp
ram:00046e36  jmp [lp]
*/
