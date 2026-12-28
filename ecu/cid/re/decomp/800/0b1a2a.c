// GL_DrawCircle @ ram:000b1a2a  (256 bytes)

/* Circle outline */

void GL_DrawCircle(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  
  uVar1 = param_3 * 0x2c3;
  uVar3 = param_3 >> 0xf;
  sVar2 = (short)param_3;
  uVar4 = param_3 >> 0xf;
  iVar5 = (int)param_3 / 2;
  gl_circle_8_points();
  for (uVar8 = 1; (int)uVar8 <= (int)(uVar1 / 1000 + 1); uVar8 = uVar8 + 1) {
    sVar7 = (short)uVar8;
    sVar6 = (short)param_3;
    if (iVar5 + (int)sVar2 * (int)sVar2 + (int)(short)(uVar3 + 1 >> 1) * (int)sVar2 * 0x10000 +
                (int)(short)(uVar4 + 1 >> 1) * (int)sVar2 * 0x10000 <
        (int)sVar6 * (int)sVar6 + (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
        (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
        (int)sVar7 * (int)sVar7 + (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar7 * 0x10000 +
        (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar7 * 0x10000) {
      gl_circle_8_points(param_1,param_2,uVar8,param_3);
      param_3 = param_3 - 1;
    }
    gl_circle_8_points(param_1,param_2,uVar8,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000b1a2a  addi -0x1c,sp,sp
ram:000b1a2e  st.w lp,0x18[sp]
ram:000b1a32  mov r8,r10
ram:000b1a34  mov r10,r11
ram:000b1a36  shl 0x2,r11
ram:000b1a38  subr r11,r10
ram:000b1a3a  mov r10,r12
ram:000b1a3c  shl 0x6,r12
ram:000b1a3e  add r12,r10
ram:000b1a40  shl 0x7,r11
ram:000b1a42  add r11,r10
ram:000b1a44  movea 0x3e8,r0,r11
ram:000b1a48  divh r11,r10
ram:000b1a4a  st.w r24,0x14[sp]
ram:000b1a4e  mov r8,r11
ram:000b1a50  addi 0x1,r10,r24
ram:000b1a54  mov r8,r10
ram:000b1a56  shr 0xf,r10
ram:000b1a58  add 0x1,r10
ram:000b1a5a  shr 0x1,r10
ram:000b1a5c  mulh r8,r10
ram:000b1a5e  mulh r8,r11
ram:000b1a60  st.w r29,0x0[sp]
ram:000b1a64  shl 0x10,r10
ram:000b1a66  add r10,r11
ram:000b1a68  mov r8,r10
ram:000b1a6a  shr 0xf,r10
ram:000b1a6c  add 0x1,r10
ram:000b1a6e  shr 0x1,r10
ram:000b1a70  mulh r8,r10
ram:000b1a72  st.w r27,0x8[sp]
ram:000b1a76  mov r8,r27
ram:000b1a78  shl 0x10,r10
ram:000b1a7a  add r10,r11
ram:000b1a7c  mov r8,r10
ram:000b1a7e  shr 0x1f,r10
ram:000b1a80  add r10,r27
ram:000b1a82  sar 0x1,r27
ram:000b1a84  add r11,r27
ram:000b1a86  st.w r28,0x4[sp]
ram:000b1a8a  mov r8,r28
ram:000b1a8c  st.w r26,0xc[sp]
ram:000b1a90  mov r6,r26
ram:000b1a92  st.w r25,0x10[sp]
ram:000b1a96  mov r7,r25
ram:000b1a98  mov 0x0,r9
ram:000b1a9a  jarl 0x000b1968,lp
ram:000b1a9e  mov 0x1,r29
ram:000b1aa0  br 0x000b1b04
ram:000b1aa2  LAB_ram_000b1aa2: mov r29,r10
ram:000b1aa4  shr 0xf,r10
ram:000b1aa6  add 0x1,r10
ram:000b1aa8  shr 0x1,r10
ram:000b1aaa  mulh r29,r10
ram:000b1aac  mov r29,r12
ram:000b1aae  mulh r29,r12
ram:000b1ab0  shl 0x10,r10
ram:000b1ab2  add r10,r12
ram:000b1ab4  mov r29,r10
ram:000b1ab6  shr 0xf,r10
ram:000b1ab8  add 0x1,r10
ram:000b1aba  shr 0x1,r10
ram:000b1abc  mulh r29,r10
ram:000b1abe  mov r28,r11
ram:000b1ac0  shl 0x10,r10
ram:000b1ac2  add r10,r12
ram:000b1ac4  mov r28,r10
ram:000b1ac6  shr 0xf,r10
ram:000b1ac8  add 0x1,r10
ram:000b1aca  shr 0x1,r10
ram:000b1acc  mulh r28,r10
ram:000b1ace  mulh r28,r11
ram:000b1ad0  shl 0x10,r10
ram:000b1ad2  add r10,r11
ram:000b1ad4  mov r28,r10
ram:000b1ad6  shr 0xf,r10
ram:000b1ad8  add 0x1,r10
ram:000b1ada  shr 0x1,r10
ram:000b1adc  mulh r28,r10
ram:000b1ade  shl 0x10,r10
ram:000b1ae0  add r10,r11
ram:000b1ae2  add r12,r11
ram:000b1ae4  cmp r27,r11
ram:000b1ae6  ble 0x000b1af6
ram:000b1ae8  mov r26,r6
ram:000b1aea  mov r25,r7
ram:000b1aec  mov r29,r8
ram:000b1aee  mov r28,r9
ram:000b1af0  jarl 0x000b1968,lp
ram:000b1af4  add -0x1,r28
ram:000b1af6  LAB_ram_000b1af6: mov r26,r6
ram:000b1af8  mov r25,r7
ram:000b1afa  mov r29,r8
ram:000b1afc  mov r28,r9
ram:000b1afe  jarl 0x000b1968,lp
ram:000b1b02  add 0x1,r29
ram:000b1b04  LAB_ram_000b1b04: cmp r24,r29
ram:000b1b06  ble 0x000b1aa2
ram:000b1b08  ld.w 0x14[sp],r24
ram:000b1b0c  ld.w 0x10[sp],r25
ram:000b1b10  ld.w 0xc[sp],r26
ram:000b1b14  ld.w 0x8[sp],r27
ram:000b1b18  ld.w 0x4[sp],r28
ram:000b1b1c  ld.w 0x0[sp],r29
ram:000b1b20  ld.w 0x18[sp],lp
ram:000b1b24  addi 0x1c,sp,sp
ram:000b1b28  jmp [lp]
*/
