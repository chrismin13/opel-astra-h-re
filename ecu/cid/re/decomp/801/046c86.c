// CGidBoardTempCalc_CalcTemp @ ram:00046c86  (700 bytes)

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
  uVar2 = int_to_float(DAT_ram_000c75f8);
  iVar3 = float_cmp(param_2,uVar2);
  if (iVar3 < 1) {
    uVar2 = int_to_float(DAT_ram_000c7708);
    iVar3 = float_cmp(param_2,uVar2);
    if (-1 < iVar3) {
      uVar7 = 0;
      while ((uVar7 < 0x23 && (!bVar1))) {
        uVar2 = int_to_float((&DAT_ram_000c75f8)[uVar7 * 2]);
        iVar3 = float_cmp(param_2,uVar2);
        if (iVar3 == 0) {
          sVar6 = ((short)(&PTR_DAT_ram_ffffffd3_ram_000c75fc)[uVar7 * 2] -
                  (short)*(char *)(*(int *)(param_1 + 0x10) + 0x1c)) * 100;
          bVar1 = true;
        }
        else {
          uVar2 = int_to_float((&DAT_ram_000c75f8)[uVar7 * 2]);
          iVar3 = float_cmp(uVar2,param_2);
          if (0 < iVar3) {
            uVar2 = int_to_float((&DAT_ram_000c7600)[uVar7 * 2]);
            iVar3 = float_cmp(uVar2,param_2);
            if (iVar3 < 0) {
              uVar2 = int_to_float((int)(&PTR_DAT_ram_ffffffd8_ram_000c7604)[uVar7 * 2] -
                                   (int)(&PTR_DAT_ram_ffffffd3_ram_000c75fc)[uVar7 * 2]);
              uVar4 = int_to_float((&DAT_ram_000c7600)[uVar7 * 2] - (&DAT_ram_000c75f8)[uVar7 * 2]);
              uVar2 = float_div(uVar2,uVar4);
              uVar4 = int_to_float((&DAT_ram_000c75f8)[uVar7 * 2]);
              uVar4 = float_sub(param_2,uVar4);
              uVar5 = int_to_float((&PTR_DAT_ram_ffffffd3_ram_000c75fc)[uVar7 * 2]);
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
      goto LAB_ram_00046f18;
    }
  }
  sVar6 = 0x7fff;
  iVar3 = DisplayCtrl_Instance2();
  log_begin_module(*(undefined4 *)(iVar3 + 4),2);
  log_printf("CGidBoardTempCalc::CalcTemp: Resistance outside table; using default temp");
LAB_ram_00046f18:
  return (int)sVar6;
}


/* ---- disassembly ----
ram:00046c86  addi -0x1c,sp,sp
ram:00046c8a  st.w lp,0x18[sp]
ram:00046c8e  st.w r24,0x14[sp]
ram:00046c92  st.w r25,0x10[sp]
ram:00046c96  st.w r26,0xc[sp]
ram:00046c9a  st.w r27,0x8[sp]
ram:00046c9e  st.w r28,0x4[sp]
ram:00046ca2  st.w r29,0x0[sp]
ram:00046ca6  mov r6,r26
ram:00046ca8  mov r7,r27
ram:00046caa  mov 0x0,r25
ram:00046cac  movea 0x7fff,r0,r28
ram:00046cb0  movhi 0xc,r0,r11
ram:00046cb4  ld.w 0x75f8[r11],r11
ram:00046cb8  mov r11,r6
ram:00046cba  jarl 0x000ba0d4,lp
ram:00046cbe  mov r10,r11
ram:00046cc0  mov r11,r7
ram:00046cc2  mov r27,r6
ram:00046cc4  jarl 0x000baf90,lp
ram:00046cc8  mov r10,r11
ram:00046cca  cmp r0,r11
ram:00046ccc  bgt 0x00046cf2
ram:00046cce  mov 0xc75f8,r11
ram:00046cd4  addi 0x110,r11,r11
ram:00046cd8  ld.w 0x0[r11],r11
ram:00046cdc  mov r11,r6
ram:00046cde  jarl 0x000ba0d4,lp
ram:00046ce2  mov r10,r11
ram:00046ce4  mov r11,r7
ram:00046ce6  mov r27,r6
ram:00046ce8  jarl 0x000baf90,lp
ram:00046cec  mov r10,r11
ram:00046cee  cmp r0,r11
ram:00046cf0  bge 0x00046d12
ram:00046cf2  LAB_ram_00046cf2: movea 0x7fff,r0,r28
ram:00046cf6  jarl 0x000467fe,lp
ram:00046cfa  ld.w 0x4[r10],r6
ram:00046cfe  mov 0x2,r7
ram:00046d00  jarl 0x0002e1d4,lp
ram:00046d04  mov 0xc7854,r6
ram:00046d0a  jarl 0x0002e230,lp
ram:00046d0e  jr 0x00046f18
ram:00046d12  LAB_ram_00046d12: mov 0x0,r29
ram:00046d14  jr 0x00046f04
ram:00046d18  LAB_ram_00046d18: mov r29,r12
ram:00046d1a  shl 0x1,r12
ram:00046d1c  shl 0x2,r12
ram:00046d1e  mov 0xc75f8,r13
ram:00046d24  add r13,r12
ram:00046d26  ld.w 0x0[r12],r12
ram:00046d2a  mov r12,r6
ram:00046d2c  jarl 0x000ba0d4,lp
ram:00046d30  mov r10,r12
ram:00046d32  mov r12,r7
ram:00046d34  mov r27,r6
ram:00046d36  jarl 0x000baf90,lp
ram:00046d3a  mov r10,r12
ram:00046d3c  cmp r0,r12
ram:00046d3e  bne 0x00046d84
ram:00046d40  addi 0x10,r26,r16
ram:00046d44  ld.w 0x0[r16],r9
ram:00046d48  mov 0xc75f8,r14
ram:00046d4e  addi 0x4,r14,r15
ram:00046d52  mov r29,r12
ram:00046d54  shl 0x1,r12
ram:00046d56  mov r12,r13
ram:00046d58  mov r13,r10
ram:00046d5a  shl 0x2,r10
ram:00046d5c  mov r10,r11
ram:00046d5e  mov r11,r16
ram:00046d60  add r15,r16
ram:00046d62  ld.b 0x1c[r9],r15
ram:00046d66  mov r15,r14
ram:00046d68  ld.w 0x0[r16],r12
ram:00046d6c  mov r12,r13
ram:00046d6e  sub r14,r13
ram:00046d70  mov r13,r10
ram:00046d72  mul 0x64,r10,r0
ram:00046d76  mov r10,r11
ram:00046d78  mov r11,r16
ram:00046d7a  sxh r16
ram:00046d7c  mov r16,r28
ram:00046d7e  mov 0x1,r25
ram:00046d80  jr 0x00046f00
ram:00046d84  LAB_ram_00046d84: mov r29,r12
ram:00046d86  shl 0x1,r12
ram:00046d88  shl 0x2,r12
ram:00046d8a  mov 0xc75f8,r13
ram:00046d90  add r13,r12
ram:00046d92  ld.w 0x0[r12],r12
ram:00046d96  mov r12,r6
ram:00046d98  jarl 0x000ba0d4,lp
ram:00046d9c  mov r10,r12
ram:00046d9e  mov r27,r7
ram:00046da0  mov r12,r6
ram:00046da2  jarl 0x000baf90,lp
ram:00046da6  mov r10,r12
ram:00046da8  cmp r0,r12
ram:00046daa  bgt 0x00046db0
ram:00046dac  jr 0x00046f00
ram:00046db0  LAB_ram_00046db0: mov 0xc75f8,r12
ram:00046db6  addi 0x8,r12,r13
ram:00046dba  mov r29,r12
ram:00046dbc  shl 0x1,r12
ram:00046dbe  shl 0x2,r12
ram:00046dc0  add r13,r12
ram:00046dc2  ld.w 0x0[r12],r12
ram:00046dc6  mov r12,r6
ram:00046dc8  jarl 0x000ba0d4,lp
ram:00046dcc  mov r10,r12
ram:00046dce  mov r27,r7
ram:00046dd0  mov r12,r6
ram:00046dd2  jarl 0x000baf90,lp
ram:00046dd6  mov r10,r12
ram:00046dd8  cmp r0,r12
ram:00046dda  blt 0x00046de0
ram:00046ddc  jr 0x00046f00
ram:00046de0  LAB_ram_00046de0: mov 0xc75f8,r12
ram:00046de6  addi 0xc,r12,r13
ram:00046dea  mov r29,r12
ram:00046dec  shl 0x1,r12
ram:00046dee  shl 0x2,r12
ram:00046df0  add r13,r12
ram:00046df2  mov 0xc75f8,r13
ram:00046df8  addi 0x4,r13,r14
ram:00046dfc  mov r29,r13
ram:00046dfe  shl 0x1,r13
ram:00046e00  shl 0x2,r13
ram:00046e02  add r14,r13
ram:00046e04  ld.w 0x0[r12],r12
ram:00046e08  ld.w 0x0[r13],r13
ram:00046e0c  sub r13,r12
ram:00046e0e  mov r12,r6
ram:00046e10  jarl 0x000ba0d4,lp
ram:00046e14  mov r10,r25
ram:00046e16  mov 0xc75f8,r12
ram:00046e1c  addi 0x8,r12,r13
ram:00046e20  mov r29,r12
ram:00046e22  shl 0x1,r12
ram:00046e24  shl 0x2,r12
ram:00046e26  add r13,r12
ram:00046e28  mov r29,r13
ram:00046e2a  shl 0x1,r13
ram:00046e2c  shl 0x2,r13
ram:00046e2e  mov 0xc75f8,r14
ram:00046e34  add r14,r13
ram:00046e36  ld.w 0x0[r12],r12
ram:00046e3a  ld.w 0x0[r13],r13
ram:00046e3e  sub r13,r12
ram:00046e40  mov r12,r6
ram:00046e42  jarl 0x000ba0d4,lp
ram:00046e46  mov r10,r28
ram:00046e48  mov r28,r7
ram:00046e4a  mov r25,r6
ram:00046e4c  jarl 0x000bab44,lp
ram:00046e50  mov r10,r28
ram:00046e52  mov r29,r12
ram:00046e54  shl 0x1,r12
ram:00046e56  shl 0x2,r12
ram:00046e58  mov 0xc75f8,r13
ram:00046e5e  add r13,r12
ram:00046e60  ld.w 0x0[r12],r12
ram:00046e64  mov r12,r6
ram:00046e66  jarl 0x000ba0d4,lp
ram:00046e6a  mov r10,r25
ram:00046e6c  mov r25,r7
ram:00046e6e  mov r27,r6
ram:00046e70  jarl 0x000bad84,lp
ram:00046e74  mov r10,r25
ram:00046e76  mov 0xc75f8,r12
ram:00046e7c  addi 0x4,r12,r13
ram:00046e80  mov r29,r12
ram:00046e82  shl 0x1,r12
ram:00046e84  shl 0x2,r12
ram:00046e86  add r13,r12
ram:00046e88  ld.w 0x0[r12],r12
ram:00046e8c  mov r12,r6
ram:00046e8e  jarl 0x000ba0d4,lp
ram:00046e92  mov r10,r24
ram:00046e94  mov r28,r7
ram:00046e96  mov r25,r6
ram:00046e98  jarl 0x000bac9e,lp
ram:00046e9c  mov r10,r28
ram:00046e9e  mov r28,r7
ram:00046ea0  mov r24,r6
ram:00046ea2  jarl 0x000bad88,lp
ram:00046ea6  mov r10,r28
ram:00046ea8  addi 0x10,r26,r15
ram:00046eac  ld.w 0x0[r15],r12
ram:00046eb0  ld.b 0x1c[r12],r12
ram:00046eb4  mov r12,r6
ram:00046eb6  jarl 0x000ba0d4,lp
ram:00046eba  mov r10,r12
ram:00046ebc  mov r12,r7
ram:00046ebe  mov r28,r6
ram:00046ec0  jarl 0x000bad84,lp
ram:00046ec4  mov r10,r28
ram:00046ec6  movhi 0x42c8,r0,r12
ram:00046eca  mov r12,r7
ram:00046ecc  mov r28,r6
ram:00046ece  jarl 0x000bac9e,lp
ram:00046ed2  mov r10,r28
ram:00046ed4  mov r28,r6
ram:00046ed6  jarl 0x000b9fc8,lp
ram:00046eda  mov r10,r12
ram:00046edc  mov r11,r13
ram:00046ede  mov r12,r6
ram:00046ee0  mov r13,r7
ram:00046ee2  jarl 0x000b9e40,lp
ram:00046ee6  mov r10,r6
ram:00046ee8  mov r11,r7
ram:00046eea  jarl 0x000b9ef4,lp
ram:00046eee  mov r10,r12
ram:00046ef0  mov r12,r28
ram:00046ef2  mov r28,r6
ram:00046ef4  jarl 0x000ba2e8,lp
ram:00046ef8  mov r10,r12
ram:00046efa  sxh r12
ram:00046efc  mov r12,r28
ram:00046efe  mov 0x1,r25
ram:00046f00  LAB_ram_00046f00: add 0x1,r29
ram:00046f02  zxb r29
ram:00046f04  LAB_ram_00046f04: mov r29,r14
ram:00046f06  addi -0x23,r14,r0
ram:00046f0a  bnc 0x00046f0e
ram:00046f0c  br 0x00046f18
ram:00046f0e  LAB_ram_00046f0e: mov r25,r13
ram:00046f10  cmp r0,r13
ram:00046f12  bne 0x00046f18
ram:00046f14  jr 0x00046d18
ram:00046f18  LAB_ram_00046f18: mov r28,r12
ram:00046f1a  mov r12,r11
ram:00046f1c  sxh r11
ram:00046f1e  mov r11,r10
ram:00046f20  ld.w 0x18[sp],lp
ram:00046f24  ld.w 0x0[sp],r29
ram:00046f28  ld.w 0x4[sp],r28
ram:00046f2c  ld.w 0x8[sp],r27
ram:00046f30  ld.w 0xc[sp],r26
ram:00046f34  ld.w 0x10[sp],r25
ram:00046f38  ld.w 0x14[sp],r24
ram:00046f3c  addi 0x1c,sp,sp
ram:00046f40  jmp [lp]
*/
