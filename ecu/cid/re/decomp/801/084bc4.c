// CTyreData_IsPressureValid @ ram:00084bc4  (190 bytes)

/* Received, not timed out, not marked invalid */

undefined4 CTyreData_IsPressureValid(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 uStack_36;
  char cStack_35;
  undefined1 auStack_34 [40];
  
  uVar2 = 0;
  pcVar3 = (code *)0x0;
  if (param_2 == 0) {
    pcVar3 = sig_ls_530_b0_2;
  }
  else if (param_2 == 1) {
    pcVar3 = sig_ls_530_b0_3;
  }
  else if (param_2 < 3) {
    pcVar3 = sig_ls_530_b1_4;
  }
  else if (param_2 == 3) {
    pcVar3 = sig_ls_530_b1_5;
  }
  if (pcVar3 == (code *)0x0) {
    sprintf(auStack_34,"assert failed line %d \n ",0x417);
    log_critical(auStack_34);
    uVar2 = 0;
  }
  else {
    (*pcVar3)(&cStack_35,&uStack_36);
    iVar1 = (int)cStack_35;
    if (((-1 < iVar1 << 0x1d) && (-1 < iVar1 << 0x1e)) && (-1 < iVar1 << 0x1b)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00084bc4  addi -0x38,sp,sp
ram:00084bc8  st.w lp,0x34[sp]
ram:00084bcc  st.w r28,0x30[sp]
ram:00084bd0  st.w r29,0x2c[sp]
ram:00084bd4  mov 0x0,r28
ram:00084bd6  movhi 0xd,r0,r11
ram:00084bda  ld.b 0x3a24[r11],r11
ram:00084bde  mov 0x0,r29
ram:00084be0  mov r7,r10
ram:00084be2  cmp 0x1,r10
ram:00084be4  bc 0x00084bf0
ram:00084be6  be 0x00084bf8
ram:00084be8  cmp 0x3,r10
ram:00084bea  bc 0x00084c00
ram:00084bec  be 0x00084c08
ram:00084bee  br 0x00084c0e
ram:00084bf0  LAB_ram_00084bf0: mov 0x297be,r29
ram:00084bf6  br 0x00084c0e
ram:00084bf8  LAB_ram_00084bf8: mov 0x29a5e,r29
ram:00084bfe  br 0x00084c0e
ram:00084c00  LAB_ram_00084c00: mov 0x2990e,r29
ram:00084c06  br 0x00084c0e
ram:00084c08  LAB_ram_00084c08: mov 0x29bae,r29
ram:00084c0e  LAB_ram_00084c0e: cmp r0,r29
ram:00084c10  bne 0x00084c34
ram:00084c12  movea 0x4,sp,r6
ram:00084c16  mov 0xd3a28,r7
ram:00084c1c  movea 0x417,r0,r8
ram:00084c20  jarl 0x000b83e2,lp
ram:00084c24  movea 0x4,sp,r6
ram:00084c28  jarl 0x0002e352,lp
ram:00084c2c  mov r28,r17
ram:00084c2e  mov r17,r11
ram:00084c30  zxb r11
ram:00084c32  br 0x00084c6e
ram:00084c34  LAB_ram_00084c34: movea 0x3,sp,r6
ram:00084c38  movea 0x2,sp,r7
ram:00084c3c  mov 0x84c44,lp
ram:00084c42  jmp [r29]
ram:00084c44  ld.b 0x3[sp],r11
ram:00084c48  mov r11,r16
ram:00084c4a  shl 0x1d,r16
ram:00084c4c  shr 0x1f,r16
ram:00084c4e  cmp r0,r16
ram:00084c50  bne 0x00084c68
ram:00084c52  mov r11,r15
ram:00084c54  shl 0x1e,r15
ram:00084c56  shr 0x1f,r15
ram:00084c58  cmp r0,r15
ram:00084c5a  bne 0x00084c68
ram:00084c5c  mov r11,r14
ram:00084c5e  shl 0x1b,r14
ram:00084c60  shr 0x1f,r14
ram:00084c62  cmp r0,r14
ram:00084c64  bne 0x00084c68
ram:00084c66  mov 0x1,r28
ram:00084c68  LAB_ram_00084c68: mov r28,r13
ram:00084c6a  mov r13,r11
ram:00084c6c  zxb r11
ram:00084c6e  LAB_ram_00084c6e: mov r11,r10
ram:00084c70  ld.w 0x34[sp],lp
ram:00084c74  ld.w 0x2c[sp],r29
ram:00084c78  ld.w 0x30[sp],r28
ram:00084c7c  addi 0x38,sp,sp
ram:00084c80  jmp [lp]
*/
