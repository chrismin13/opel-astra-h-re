// Swc_Handle @ ram:000a2f30  (356 bytes)

/* Buttons every 100 ms; rollers every (EEPROM 0x81 + 1)th frame */

void Swc_Handle(int param_1)

{
  int iVar1;
  byte bStack_9;
  
  if ((&DAT_ram_01082870)[param_1 * 0x10] == '\x02') {
    iVar1 = eeprom_read(0x81,&bStack_9,1);
    if (iVar1 != 2) {
      bStack_9 = 2;
    }
    if (((swc_event & 0x10) == 0) || ((&DAT_ram_01082866)[param_1 * 0x10] != '\0')) {
      if (((&DAT_ram_01082866)[param_1 * 0x10] == '\0') &&
         ((uint)(ushort)(&DAT_ram_01082864)[param_1 * 8] % (bStack_9 + 1) == 0)) {
        Key_HandleKeyEventFrame(&swc_event);
        Swc_SendToMs();
      }
    }
    else {
      (&DAT_ram_01082866)[param_1 * 0x10] = 1;
      Key_HandleKeyEventFrame(&swc_event);
      Swc_SendToMs();
    }
  }
  else if ((&DAT_ram_01082870)[param_1 * 0x10] == '\0') {
    if (((swc_event & 0x10) == 0) || ((&DAT_ram_01082866)[param_1 * 0x10] != '\0')) {
      if ((&DAT_ram_01082866)[param_1 * 0x10] == '\0') {
        Key_HandleKeyEventFrame(&swc_event);
        Swc_SendToMs();
      }
    }
    else {
      (&DAT_ram_01082866)[param_1 * 0x10] = 1;
      Key_HandleKeyEventFrame(&swc_event);
      Swc_SendToMs();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a2f30  add -0xc,sp
ram:000a2f32  st.w lp,0x8[sp]
ram:000a2f36  st.w r29,0x4[sp]
ram:000a2f3a  mov r6,r29
ram:000a2f3c  mov r29,r16
ram:000a2f3e  shl 0x4,r16
ram:000a2f40  mov r16,r17
ram:000a2f42  mov 0x1082864,r14
ram:000a2f48  mov r17,r15
ram:000a2f4a  add r14,r15
ram:000a2f4c  ld.bu 0xc[r15],r13
ram:000a2f50  cmp 0x2,r13
ram:000a2f52  bne 0x000a3002
ram:000a2f54  movea 0x81,r0,r6
ram:000a2f58  movea 0x3,sp,r7
ram:000a2f5c  mov 0x1,r8
ram:000a2f5e  jarl 0x000694b0,lp
ram:000a2f62  cmp 0x2,r10
ram:000a2f64  be 0x000a2f6c
ram:000a2f66  mov 0x2,r12
ram:000a2f68  st.b r12,0x3[sp]
ram:000a2f6c  LAB_ram_000a2f6c: movhi 0x10c,r0,r1
ram:000a2f70  tst1 0x4,0x240b[r1]
ram:000a2f74  be 0x000a2fb4
ram:000a2f76  mov r29,r10
ram:000a2f78  shl 0x4,r10
ram:000a2f7a  mov r10,r11
ram:000a2f7c  mov 0x1082864,r16
ram:000a2f82  mov r11,r17
ram:000a2f84  add r16,r17
ram:000a2f86  ld.bu 0x2[r17],r15
ram:000a2f8a  cmp r0,r15
ram:000a2f8c  bne 0x000a2fb4
ram:000a2f8e  mov r29,r13
ram:000a2f90  shl 0x4,r13
ram:000a2f92  mov r13,r14
ram:000a2f94  mov 0x1082864,r11
ram:000a2f9a  mov r14,r12
ram:000a2f9c  add r11,r12
ram:000a2f9e  mov 0x1,r10
ram:000a2fa0  st.b r10,0x2[r12]
ram:000a2fa4  mov 0x10c240b,r6
ram:000a2faa  jarl 0x000a15ca,lp
ram:000a2fae  jarl 0x000a2e8c,lp
ram:000a2fb2  br 0x000a3088
ram:000a2fb4  LAB_ram_000a2fb4: mov r29,r16
ram:000a2fb6  shl 0x4,r16
ram:000a2fb8  mov r16,r17
ram:000a2fba  mov 0x1082864,r14
ram:000a2fc0  mov r17,r15
ram:000a2fc2  add r14,r15
ram:000a2fc4  ld.bu 0x2[r15],r13
ram:000a2fc8  cmp r0,r13
ram:000a2fca  bne 0x000a3088
ram:000a2fcc  mov r29,r11
ram:000a2fce  shl 0x4,r11
ram:000a2fd0  mov r11,r12
ram:000a2fd2  mov 0x1082864,r17
ram:000a2fd8  mov r12,r10
ram:000a2fda  add r17,r10
ram:000a2fdc  ld.bu 0x3[sp],r16
ram:000a2fe0  addi 0x1,r16,r15
ram:000a2fe4  ld.hu 0x0[r10],r12
ram:000a2fe8  mov r12,r13
ram:000a2fea  div r15,r13,r14
ram:000a2fee  cmp r0,r14
ram:000a2ff0  bne 0x000a3088
ram:000a2ff2  mov 0x10c240b,r6
ram:000a2ff8  jarl 0x000a15ca,lp
ram:000a2ffc  jarl 0x000a2e8c,lp
ram:000a3000  br 0x000a3088
ram:000a3002  LAB_ram_000a3002: mov r29,r10
ram:000a3004  shl 0x4,r10
ram:000a3006  mov r10,r11
ram:000a3008  mov 0x1082864,r16
ram:000a300e  mov r11,r17
ram:000a3010  add r16,r17
ram:000a3012  ld.bu 0xc[r17],r15
ram:000a3016  cmp r0,r15
ram:000a3018  bne 0x000a3088
ram:000a301a  movhi 0x10c,r0,r1
ram:000a301e  tst1 0x4,0x240b[r1]
ram:000a3022  be 0x000a3062
ram:000a3024  mov r29,r13
ram:000a3026  shl 0x4,r13
ram:000a3028  mov r13,r14
ram:000a302a  mov 0x1082864,r11
ram:000a3030  mov r14,r12
ram:000a3032  add r11,r12
ram:000a3034  ld.bu 0x2[r12],r10
ram:000a3038  cmp r0,r10
ram:000a303a  bne 0x000a3062
ram:000a303c  mov r29,r16
ram:000a303e  shl 0x4,r16
ram:000a3040  mov r16,r17
ram:000a3042  mov 0x1082864,r14
ram:000a3048  mov r17,r15
ram:000a304a  add r14,r15
ram:000a304c  mov 0x1,r13
ram:000a304e  st.b r13,0x2[r15]
ram:000a3052  mov 0x10c240b,r6
ram:000a3058  jarl 0x000a15ca,lp
ram:000a305c  jarl 0x000a2e8c,lp
ram:000a3060  br 0x000a3088
ram:000a3062  LAB_ram_000a3062: mov r29,r11
ram:000a3064  shl 0x4,r11
ram:000a3066  mov r11,r12
ram:000a3068  mov 0x1082864,r17
ram:000a306e  mov r12,r10
ram:000a3070  add r17,r10
ram:000a3072  ld.bu 0x2[r10],r16
ram:000a3076  cmp r0,r16
ram:000a3078  bne 0x000a3088
ram:000a307a  mov 0x10c240b,r6
ram:000a3080  jarl 0x000a15ca,lp
ram:000a3084  jarl 0x000a2e8c,lp
ram:000a3088  LAB_ram_000a3088: ld.w 0x8[sp],lp
ram:000a308c  ld.w 0x4[sp],r29
ram:000a3090  add 0xc,sp
ram:000a3092  jmp [lp]
*/
