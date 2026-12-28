// CWodPage_OnItemSelected @ ram:0008dd66  (230 bytes)

/* Sets the cursor and calls the item */

undefined1 CWodPage_OnItemSelected(int param_1,byte param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar4) {
      return 0;
    }
    iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
    uVar2 = (**(code **)(iVar3 + 0x3c))
                      ((int)*(short *)(iVar3 + 0x38) + *(int *)(uVar4 * 4 + param_1 + 0x14));
    if (param_2 == uVar2) break;
    uVar4 = uVar4 + 1 & 0xff;
  }
  *(byte *)(param_1 + 0xe) = param_2;
  iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
  uVar1 = (**(code **)(iVar3 + 0x1c))
                    ((int)*(short *)(iVar3 + 0x18) + *(int *)(uVar4 * 4 + param_1 + 0x14));
  return uVar1;
}


/* ---- disassembly ----
ram:0008dd66  addi -0x14,sp,sp
ram:0008dd6a  st.w lp,0x10[sp]
ram:0008dd6e  st.w r26,0xc[sp]
ram:0008dd72  st.w r27,0x8[sp]
ram:0008dd76  st.w r28,0x4[sp]
ram:0008dd7a  st.w r29,0x0[sp]
ram:0008dd7e  mov r6,r28
ram:0008dd80  mov r7,r27
ram:0008dd82  zxb r27
ram:0008dd84  mov 0x0,r29
ram:0008dd86  mov 0x0,r29
ram:0008dd88  br 0x0008de24
ram:0008dd8a  LAB_ram_0008dd8a: mov r29,r16
ram:0008dd8c  shl 0x2,r16
ram:0008dd8e  mov r16,r17
ram:0008dd90  movea 0x14,r28,r14
ram:0008dd94  mov r17,r15
ram:0008dd96  add r14,r15
ram:0008dd98  ld.w 0x0[r15],r13
ram:0008dd9c  ld.w 0x0[r13],r13
ram:0008dda0  addi 0x38,r13,r13
ram:0008dda4  mov r27,r26
ram:0008dda6  mov r29,r11
ram:0008dda8  shl 0x2,r11
ram:0008ddaa  mov r11,r12
ram:0008ddac  movea 0x14,r28,r17
ram:0008ddb0  mov r12,r10
ram:0008ddb2  add r17,r10
ram:0008ddb4  ld.h 0x0[r13],r15
ram:0008ddb8  ld.w 0x0[r10],r14
ram:0008ddbc  mov r15,r16
ram:0008ddbe  add r14,r16
ram:0008ddc0  mov r16,r6
ram:0008ddc2  ld.w 0x4[r13],r13
ram:0008ddc6  mov 0x8ddce,lp
ram:0008ddcc  jmp [r13]
ram:0008ddce  mov r10,r11
ram:0008ddd0  cmp r11,r26
ram:0008ddd2  bne 0x0008de20
ram:0008ddd4  st.b r27,0xe[r28]
ram:0008ddd8  mov r29,r11
ram:0008ddda  shl 0x2,r11
ram:0008dddc  mov r11,r12
ram:0008ddde  movea 0x14,r28,r17
ram:0008dde2  mov r12,r10
ram:0008dde4  add r17,r10
ram:0008dde6  ld.w 0x0[r10],r16
ram:0008ddea  ld.w 0x0[r16],r16
ram:0008ddee  addi 0x18,r16,r16
ram:0008ddf2  mov r29,r14
ram:0008ddf4  shl 0x2,r14
ram:0008ddf6  mov r14,r15
ram:0008ddf8  movea 0x14,r28,r12
ram:0008ddfc  mov r15,r13
ram:0008ddfe  add r12,r13
ram:0008de00  ld.h 0x0[r16],r10
ram:0008de04  ld.w 0x0[r13],r17
ram:0008de08  mov r10,r11
ram:0008de0a  add r17,r11
ram:0008de0c  mov r11,r6
ram:0008de0e  ld.w 0x4[r16],r16
ram:0008de12  mov 0x8de1a,lp
ram:0008de18  jmp [r16]
ram:0008de1a  mov r10,r11
ram:0008de1c  zxb r11
ram:0008de1e  br 0x0008de30
ram:0008de20  LAB_ram_0008de20: add 0x1,r29
ram:0008de22  zxb r29
ram:0008de24  LAB_ram_0008de24: mov r29,r15
ram:0008de26  ld.bu 0xa[r28],r14
ram:0008de2a  cmp r14,r15
ram:0008de2c  bc 0x0008dd8a
ram:0008de2e  mov 0x0,r11
ram:0008de30  LAB_ram_0008de30: mov r11,r10
ram:0008de32  ld.w 0x10[sp],lp
ram:0008de36  ld.w 0x0[sp],r29
ram:0008de3a  ld.w 0x4[sp],r28
ram:0008de3e  ld.w 0x8[sp],r27
ram:0008de42  ld.w 0xc[sp],r26
ram:0008de46  addi 0x14,sp,sp
ram:0008de4a  jmp [lp]
*/
