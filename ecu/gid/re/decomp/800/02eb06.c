// FUN_ram_0002eb06 @ ram:0002eb06  (364 bytes)

undefined4 FUN_ram_0002eb06(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 0x23;
  *param_2 = 0;
  uVar1 = 0;
  do {
    uVar2 = uVar1;
    if ((&DAT_ram_01045c4f)[uVar1 * 0x1c] == '\0') {
      (&DAT_ram_01045c4f)[uVar1 * 0x1c] = 1;
      *param_2 = &DAT_ram_01045c4f + uVar1 * 0x1c;
      uVar2 = 0x22;
      uVar4 = uVar1;
    }
    uVar1 = uVar2 + 1 & 0xff;
  } while (uVar1 < 0x22);
  if (uVar4 == 0x23) {
    uVar3 = 0;
  }
  else {
    uVar1 = FUN_ram_000bd5de(param_1);
    uVar1 = uVar1 & 0xffff;
    if (10 < uVar1) {
      uVar1 = 10;
    }
    FUN_ram_000bd58a(&DAT_ram_01045c51 + uVar4 * 0x1c,param_1,uVar1);
    FUN_ram_000bd58a(&DAT_ram_01045c5e + uVar4 * 0x1c,param_1,uVar1);
    (&DAT_ram_01045c5e)[uVar1 + uVar4 * 0x1c] = 0;
    FUN_ram_0002f37a(&DAT_ram_01045c5e + uVar4 * 0x1c);
    (&DAT_ram_01045c51)[uVar1 + uVar4 * 0x1c] = 0x3a;
    *(undefined1 *)(uVar1 + uVar4 * 0x1c + 0x1045c52) = 9;
    *(undefined1 *)(uVar1 + uVar4 * 0x1c + 0x1045c53) = 0;
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0002eb06  add -0x10,sp
ram:0002eb08  st.w lp,0xc[sp]
ram:0002eb0c  st.w r27,0x8[sp]
ram:0002eb10  st.w r28,0x4[sp]
ram:0002eb14  st.w r29,0x0[sp]
ram:0002eb18  mov r6,r27
ram:0002eb1a  movea 0x23,r0,r29
ram:0002eb1e  st.w r0,0x0[r7]
ram:0002eb22  mov 0x0,r9
ram:0002eb24  LAB_ram_0002eb24: mulhi 0x1c,r9,r17
ram:0002eb28  mov 0x1045c4f,r15
ram:0002eb2e  mov r17,r16
ram:0002eb30  add r15,r16
ram:0002eb32  ld.bu 0x0[r16],r14
ram:0002eb36  cmp r0,r14
ram:0002eb38  bne 0x0002eb66
ram:0002eb3a  mulhi 0x1c,r9,r13
ram:0002eb3e  mov 0x1045c4f,r11
ram:0002eb44  mov r13,r12
ram:0002eb46  add r11,r12
ram:0002eb48  mov 0x1,r10
ram:0002eb4a  st.b r10,0x0[r12]
ram:0002eb4e  mulhi 0x1c,r9,r17
ram:0002eb52  mov 0x1045c4f,r15
ram:0002eb58  mov r17,r16
ram:0002eb5a  add r15,r16
ram:0002eb5c  st.w r16,0x0[r7]
ram:0002eb60  mov r9,r29
ram:0002eb62  movea 0x22,r0,r9
ram:0002eb66  LAB_ram_0002eb66: add 0x1,r9
ram:0002eb68  zxb r9
ram:0002eb6a  mov r9,r14
ram:0002eb6c  addi -0x22,r14,r0
ram:0002eb70  bnc 0x0002eb24
ram:0002eb72  mov r29,r13
ram:0002eb74  addi -0x23,r13,r0
ram:0002eb78  bne 0x0002eb7e
ram:0002eb7a  mov 0x0,r11
ram:0002eb7c  br 0x0002ec5a
ram:0002eb7e  LAB_ram_0002eb7e: mov r27,r6
ram:0002eb80  jarl 0x000bd5de,lp
ram:0002eb84  zxh r10
ram:0002eb86  mov r10,r28
ram:0002eb88  mov r28,r12
ram:0002eb8a  cmp 0xa,r12
ram:0002eb8c  bnh 0x0002eb90
ram:0002eb8e  mov 0xa,r28
ram:0002eb90  LAB_ram_0002eb90: mulhi 0x1c,r29,r11
ram:0002eb94  mov 0x1045c4f,r17
ram:0002eb9a  mov r11,r10
ram:0002eb9c  add r17,r10
ram:0002eb9e  movea 0x2,r10,r6
ram:0002eba2  mov r27,r7
ram:0002eba4  mov r28,r16
ram:0002eba6  mov r16,r8
ram:0002eba8  jarl 0x000bd58a,lp
ram:0002ebac  mulhi 0x1c,r29,r15
ram:0002ebb0  mov 0x1045c4f,r13
ram:0002ebb6  mov r15,r14
ram:0002ebb8  add r13,r14
ram:0002ebba  movea 0xf,r14,r6
ram:0002ebbe  mov r27,r7
ram:0002ebc0  mov r28,r12
ram:0002ebc2  mov r12,r8
ram:0002ebc4  jarl 0x000bd58a,lp
ram:0002ebc8  mulhi 0x1c,r29,r11
ram:0002ebcc  mov 0x1045c4f,r17
ram:0002ebd2  mov r11,r10
ram:0002ebd4  add r17,r10
ram:0002ebd6  movea 0xf,r10,r15
ram:0002ebda  mov r28,r16
ram:0002ebdc  add r15,r16
ram:0002ebde  st.b r0,0x0[r16]
ram:0002ebe2  mulhi 0x1c,r29,r14
ram:0002ebe6  mov 0x1045c4f,r12
ram:0002ebec  mov r14,r13
ram:0002ebee  add r12,r13
ram:0002ebf0  movea 0xf,r13,r6
ram:0002ebf4  jarl 0x0002f37a,lp
ram:0002ebf8  mulhi 0x1c,r29,r11
ram:0002ebfc  mov 0x1045c4f,r17
ram:0002ec02  mov r11,r10
ram:0002ec04  add r17,r10
ram:0002ec06  movea 0x2,r10,r15
ram:0002ec0a  mov r28,r16
ram:0002ec0c  add r15,r16
ram:0002ec0e  movea 0x3a,r0,r14
ram:0002ec12  st.b r14,0x0[r16]
ram:0002ec16  mulhi 0x1c,r29,r13
ram:0002ec1a  mov 0x1045c4f,r11
ram:0002ec20  mov r13,r12
ram:0002ec22  add r11,r12
ram:0002ec24  movea 0x2,r12,r17
ram:0002ec28  addi 0x1,r17,r10
ram:0002ec2c  mov r28,r16
ram:0002ec2e  mov r16,r15
ram:0002ec30  add r10,r15
ram:0002ec32  mov 0x9,r14
ram:0002ec34  st.b r14,0x0[r15]
ram:0002ec38  mulhi 0x1c,r29,r13
ram:0002ec3c  mov 0x1045c4f,r11
ram:0002ec42  mov r13,r12
ram:0002ec44  add r11,r12
ram:0002ec46  movea 0x2,r12,r17
ram:0002ec4a  addi 0x2,r17,r10
ram:0002ec4e  mov r28,r16
ram:0002ec50  mov r16,r15
ram:0002ec52  add r10,r15
ram:0002ec54  st.b r0,0x0[r15]
ram:0002ec58  mov 0x1,r11
ram:0002ec5a  LAB_ram_0002ec5a: mov r11,r10
ram:0002ec5c  ld.w 0xc[sp],lp
ram:0002ec60  ld.w 0x0[sp],r29
ram:0002ec64  ld.w 0x4[sp],r28
ram:0002ec68  ld.w 0x8[sp],r27
ram:0002ec6c  addi 0x10,sp,sp
ram:0002ec70  jmp [lp]
*/
