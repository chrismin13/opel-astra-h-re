// diag_ls_dispatch @ ram:0001fc7e  (738 bytes)

/* Finds the service in table 0xCB154 and runs it */

void diag_ls_dispatch(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (DAT_ram_01083b24 == 0) {
    iVar1 = diag_ls_check_timeout_reply();
    if (iVar1 == 0) {
      iVar1 = diag_ls_next_request();
      if (iVar1 != 0) {
        DAT_ram_01083c80 = **(undefined1 **)(DAT_ram_01083b1c + 4);
        uVar3 = diag_ls_find_id(&diag_ls_services,8,0,9,DAT_ram_01083c80);
        uVar2 = uVar3;
        if (uVar3 != 0xffff) {
          uVar2 = (uint)(byte)(&DAT_ram_000c5691)[uVar3 * 8];
        }
        DAT_ram_01083b10 = (code *)0x0;
        if (*(char *)(DAT_ram_01083b1c + 0xd) == '\0') {
          if ((uVar3 == 0xffff) || ((uVar2 & 1) == 0)) {
            diag_ls_release_request();
            diag_ls_negative(DAT_ram_01083c80,0x11);
            DAT_ram_01083b24 = 2;
          }
          else {
            DAT_ram_01083b10 = (code *)(&PTR_diag_ls_04_clear_dtc_ram_000c5694)[uVar3 * 2];
            DAT_ram_01083c81 = 1;
            DAT_ram_01083b30 = 0;
            DAT_ram_01083b24 = 1;
          }
        }
        else if ((uVar3 == 0xffff) || ((uVar2 & 2) == 0)) {
          diag_ls_release_request();
          DAT_ram_01083b24 = 0;
        }
        else {
          DAT_ram_01083b10 = (code *)(&PTR_diag_ls_04_clear_dtc_ram_000c5694)[uVar3 * 2];
          DAT_ram_01083c81 = 1;
          DAT_ram_01083b30 = 0;
          DAT_ram_01083b24 = 1;
        }
      }
    }
    else {
      DAT_ram_01083b24 = 2;
    }
  }
  else if (DAT_ram_01083b24 == 1) {
    iVar1 = diag_ls_check_timeout_reply();
    if (iVar1 == 0) {
      uVar2 = (*DAT_ram_01083b10)(DAT_ram_01083c81);
      uVar3 = uVar2 & 0xff00;
      if (uVar3 == 0x200) {
        diag_ls_negative(DAT_ram_01083c80,uVar2 & 0xff);
        DAT_ram_01083b10 = (code *)0x0;
        diag_ls_release_request();
        DAT_ram_01083b24 = 2;
      }
      else if (uVar3 == 0x300) {
        DAT_ram_01083b10 = (code *)0x0;
        diag_ls_release_request();
        DAT_ram_01083b24 = 2;
      }
      else if (uVar3 == 0x400) {
        DAT_ram_01083c81 = 0;
        if (DAT_ram_01083b30 == 0) {
          diag_ls_negative(DAT_ram_01083c80,0x78);
          DAT_ram_01083b30 = 0x1e0;
          DAT_ram_01083b24 = 2;
        }
      }
      else {
        DAT_ram_01083b10 = (code *)0x0;
        diag_ls_release_request();
        DAT_ram_01083b24 = 0;
      }
    }
    else {
      DAT_ram_01083b24 = 2;
    }
  }
  else if (DAT_ram_01083b24 == 2) {
    if (DAT_ram_01083b67 == '\0') {
      if (DAT_ram_01083b0c == 0) {
        if (DAT_ram_01083b10 == (code *)0x0) {
          DAT_ram_01083b24 = 0;
        }
        else {
          DAT_ram_01083b24 = 1;
        }
      }
      else {
        DAT_ram_01083b10 = (code *)0x0;
        if (DAT_ram_01083b1c != 0) {
          diag_ls_release_request();
        }
        DAT_ram_01083b24 = 0;
      }
    }
  }
  else {
    DAT_ram_01083b24 = 0;
  }
  diag_ls_send_response();
  return;
}


/* ---- disassembly ----
ram:0001fc7e  add -0x8,sp
ram:0001fc80  st.w lp,0x4[sp]
ram:0001fc84  movea 0x100,r0,r10
ram:0001fc88  movhi 0x108,r0,r10
ram:0001fc8c  ld.w 0x3b24[r10],r10
ram:0001fc90  cmp 0x1,r10
ram:0001fc92  bc 0x0001fca6
ram:0001fc94  bne 0x0001fc9a
ram:0001fc96  jr 0x0001fdfe
ram:0001fc9a  LAB_ram_0001fc9a: cmp 0x2,r10
ram:0001fc9c  bne 0x0001fca2
ram:0001fc9e  jr 0x0001fef0
ram:0001fca2  LAB_ram_0001fca2: jr 0x0001ff4c
ram:0001fca6  LAB_ram_0001fca6: jarl 0x0001fc3c,lp
ram:0001fcaa  cmp r0,r10
ram:0001fcac  be 0x0001fcbc
ram:0001fcae  mov 0x2,r17
ram:0001fcb0  movhi 0x108,r0,r1
ram:0001fcb4  st.w r17,0x3b24[r1]
ram:0001fcb8  jr 0x0001ff54
ram:0001fcbc  LAB_ram_0001fcbc: jarl 0x0001fbe6,lp
ram:0001fcc0  cmp r0,r10
ram:0001fcc2  bne 0x0001fcc8
ram:0001fcc4  jr 0x0001ff54
ram:0001fcc8  LAB_ram_0001fcc8: movhi 0x108,r0,r16
ram:0001fccc  ld.w 0x3b1c[r16],r16
ram:0001fcd0  ld.w 0x4[r16],r15
ram:0001fcd4  ld.bu 0x0[r15],r19
ram:0001fcd8  movhi 0x108,r0,r1
ram:0001fcdc  st.b r19,0x3c80[r1]
ram:0001fce0  mov 0xc5690,r6
ram:0001fce6  movhi 0x108,r0,r14
ram:0001fcea  ld.bu 0x3c80[r14],r14
ram:0001fcee  st.w r14,0x0[sp]
ram:0001fcf2  mov 0x8,r7
ram:0001fcf4  mov 0x0,r8
ram:0001fcf6  mov 0x9,r9
ram:0001fcf8  jarl 0x00020496,lp
ram:0001fcfc  mov r10,r9
ram:0001fcfe  mov r9,r13
ram:0001fd00  xori 0xffff,r13,r0
ram:0001fd04  be 0x0001fd1a
ram:0001fd06  mov r9,r11
ram:0001fd08  shl 0x3,r11
ram:0001fd0a  mov r11,r12
ram:0001fd0c  mov 0xc5690,r17
ram:0001fd12  mov r12,r10
ram:0001fd14  add r17,r10
ram:0001fd16  ld.bu 0x1[r10],r10
ram:0001fd1a  LAB_ram_0001fd1a: movhi 0x108,r0,r1
ram:0001fd1e  st.w r0,0x3b10[r1]
ram:0001fd22  movhi 0x108,r0,r16
ram:0001fd26  ld.w 0x3b1c[r16],r16
ram:0001fd2a  ld.bu 0xd[r16],r15
ram:0001fd2e  cmp r0,r15
ram:0001fd30  be 0x0001fd8e
ram:0001fd32  mov r9,r14
ram:0001fd34  xori 0xffff,r14,r0
ram:0001fd38  be 0x0001fd42
ram:0001fd3a  andi 0x2,r10,r13
ram:0001fd3e  cmp r0,r13
ram:0001fd40  bne 0x0001fd52
ram:0001fd42  LAB_ram_0001fd42: jarl 0x0001fba2,lp
ram:0001fd46  movhi 0x108,r0,r1
ram:0001fd4a  st.w r0,0x3b24[r1]
ram:0001fd4e  jr 0x0001ff54
ram:0001fd52  LAB_ram_0001fd52: mov r9,r11
ram:0001fd54  shl 0x3,r11
ram:0001fd56  mov r11,r12
ram:0001fd58  mov 0xc5690,r17
ram:0001fd5e  mov r12,r10
ram:0001fd60  add r17,r10
ram:0001fd62  ld.w 0x4[r10],r16
ram:0001fd66  movhi 0x108,r0,r1
ram:0001fd6a  st.w r16,0x3b10[r1]
ram:0001fd6e  mov 0x1,r19
ram:0001fd70  movhi 0x108,r0,r1
ram:0001fd74  st.b r19,0x3c81[r1]
ram:0001fd78  movhi 0x108,r0,r1
ram:0001fd7c  st.h r0,0x3b30[r1]
ram:0001fd80  mov 0x1,r15
ram:0001fd82  movhi 0x108,r0,r1
ram:0001fd86  st.w r15,0x3b24[r1]
ram:0001fd8a  jr 0x0001ff54
ram:0001fd8e  LAB_ram_0001fd8e: mov r9,r14
ram:0001fd90  xori 0xffff,r14,r0
ram:0001fd94  be 0x0001fd9e
ram:0001fd96  andi 0x1,r10,r13
ram:0001fd9a  cmp r0,r13
ram:0001fd9c  bne 0x0001fdc2
ram:0001fd9e  LAB_ram_0001fd9e: jarl 0x0001fba2,lp
ram:0001fda2  movhi 0x108,r0,r12
ram:0001fda6  ld.bu 0x3c80[r12],r12
ram:0001fdaa  mov r12,r6
ram:0001fdac  movea 0x11,r0,r7
ram:0001fdb0  jarl 0x000203a6,lp
ram:0001fdb4  mov 0x2,r11
ram:0001fdb6  movhi 0x108,r0,r1
ram:0001fdba  st.w r11,0x3b24[r1]
ram:0001fdbe  jr 0x0001ff54
ram:0001fdc2  LAB_ram_0001fdc2: mov r9,r17
ram:0001fdc4  shl 0x3,r17
ram:0001fdc6  mov r17,r10
ram:0001fdc8  mov 0xc5690,r15
ram:0001fdce  mov r10,r16
ram:0001fdd0  add r15,r16
ram:0001fdd2  ld.w 0x4[r16],r14
ram:0001fdd6  movhi 0x108,r0,r1
ram:0001fdda  st.w r14,0x3b10[r1]
ram:0001fdde  mov 0x1,r19
ram:0001fde0  movhi 0x108,r0,r1
ram:0001fde4  st.b r19,0x3c81[r1]
ram:0001fde8  movhi 0x108,r0,r1
ram:0001fdec  st.h r0,0x3b30[r1]
ram:0001fdf0  mov 0x1,r13
ram:0001fdf2  movhi 0x108,r0,r1
ram:0001fdf6  st.w r13,0x3b24[r1]
ram:0001fdfa  jr 0x0001ff54
ram:0001fdfe  LAB_ram_0001fdfe: jarl 0x0001fc3c,lp
ram:0001fe02  cmp r0,r10
ram:0001fe04  be 0x0001fe14
ram:0001fe06  mov 0x2,r12
ram:0001fe08  movhi 0x108,r0,r1
ram:0001fe0c  st.w r12,0x3b24[r1]
ram:0001fe10  jr 0x0001ff54
ram:0001fe14  LAB_ram_0001fe14: movhi 0x108,r0,r11
ram:0001fe18  ld.bu 0x3c81[r11],r11
ram:0001fe1c  mov r11,r6
ram:0001fe1e  movhi 0x108,r0,r10
ram:0001fe22  ld.w 0x3b10[r10],r10
ram:0001fe26  mov 0x1fe2e,lp
ram:0001fe2c  jmp [r10]
ram:0001fe2e  mov r10,r17
ram:0001fe30  andi 0xff00,r17,r11
ram:0001fe34  movea 0x200,r0,r18
ram:0001fe38  cmp r18,r11
ram:0001fe3a  be 0x0001fe66
ram:0001fe3c  movea 0x300,r0,r18
ram:0001fe40  cmp r18,r11
ram:0001fe42  be 0x0001fe4e
ram:0001fe44  movea 0x400,r0,r18
ram:0001fe48  cmp r18,r11
ram:0001fe4a  be 0x0001fe9a
ram:0001fe4c  br 0x0001feda
ram:0001fe4e  LAB_ram_0001fe4e: movhi 0x108,r0,r1
ram:0001fe52  st.w r0,0x3b10[r1]
ram:0001fe56  jarl 0x0001fba2,lp
ram:0001fe5a  mov 0x2,r16
ram:0001fe5c  movhi 0x108,r0,r1
ram:0001fe60  st.w r16,0x3b24[r1]
ram:0001fe64  br 0x0001ff54
ram:0001fe66  LAB_ram_0001fe66: movhi 0x108,r0,r15
ram:0001fe6a  ld.bu 0x3c80[r15],r15
ram:0001fe6e  mov r15,r6
ram:0001fe70  mov r10,r14
ram:0001fe72  andi 0xff,r14,r13
ram:0001fe76  mov r13,r12
ram:0001fe78  zxb r12
ram:0001fe7a  mov r12,r11
ram:0001fe7c  mov r11,r7
ram:0001fe7e  jarl 0x000203a6,lp
ram:0001fe82  movhi 0x108,r0,r1
ram:0001fe86  st.w r0,0x3b10[r1]
ram:0001fe8a  jarl 0x0001fba2,lp
ram:0001fe8e  mov 0x2,r10
ram:0001fe90  movhi 0x108,r0,r1
ram:0001fe94  st.w r10,0x3b24[r1]
ram:0001fe98  br 0x0001ff54
ram:0001fe9a  LAB_ram_0001fe9a: mov 0x0,r19
ram:0001fe9c  movhi 0x108,r0,r1
ram:0001fea0  st.b r19,0x3c81[r1]
ram:0001fea4  movhi 0x108,r0,r17
ram:0001fea8  ld.hu 0x3b30[r17],r17
ram:0001feac  cmp r0,r17
ram:0001feae  bne 0x0001ff54
ram:0001feb0  movhi 0x108,r0,r16
ram:0001feb4  ld.bu 0x3c80[r16],r16
ram:0001feb8  mov r16,r6
ram:0001feba  movea 0x78,r0,r7
ram:0001febe  jarl 0x000203a6,lp
ram:0001fec2  movea 0x1e0,r0,r15
ram:0001fec6  movhi 0x108,r0,r1
ram:0001feca  st.h r15,0x3b30[r1]
ram:0001fece  mov 0x2,r14
ram:0001fed0  movhi 0x108,r0,r1
ram:0001fed4  st.w r14,0x3b24[r1]
ram:0001fed8  br 0x0001ff54
ram:0001feda  LAB_ram_0001feda: movhi 0x108,r0,r1
ram:0001fede  st.w r0,0x3b10[r1]
ram:0001fee2  jarl 0x0001fba2,lp
ram:0001fee6  movhi 0x108,r0,r1
ram:0001feea  st.w r0,0x3b24[r1]
ram:0001feee  br 0x0001ff54
ram:0001fef0  LAB_ram_0001fef0: movhi 0x108,r0,r13
ram:0001fef4  ld.bu 0x3b67[r13],r13
ram:0001fef8  cmp r0,r13
ram:0001fefa  bne 0x0001ff54
ram:0001fefc  movhi 0x108,r0,r12
ram:0001ff00  ld.w 0x3b0c[r12],r12
ram:0001ff04  cmp r0,r12
ram:0001ff06  bne 0x0001ff2a
ram:0001ff08  movhi 0x108,r0,r11
ram:0001ff0c  ld.w 0x3b10[r11],r11
ram:0001ff10  cmp r0,r11
ram:0001ff12  be 0x0001ff20
ram:0001ff14  mov 0x1,r10
ram:0001ff16  movhi 0x108,r0,r1
ram:0001ff1a  st.w r10,0x3b24[r1]
ram:0001ff1e  br 0x0001ff54
ram:0001ff20  LAB_ram_0001ff20: movhi 0x108,r0,r1
ram:0001ff24  st.w r0,0x3b24[r1]
ram:0001ff28  br 0x0001ff54
ram:0001ff2a  LAB_ram_0001ff2a: movhi 0x108,r0,r1
ram:0001ff2e  st.w r0,0x3b10[r1]
ram:0001ff32  movhi 0x108,r0,r17
ram:0001ff36  ld.w 0x3b1c[r17],r17
ram:0001ff3a  cmp r0,r17
ram:0001ff3c  be 0x0001ff42
ram:0001ff3e  jarl 0x0001fba2,lp
ram:0001ff42  LAB_ram_0001ff42: movhi 0x108,r0,r1
ram:0001ff46  st.w r0,0x3b24[r1]
ram:0001ff4a  br 0x0001ff54
ram:0001ff4c  LAB_ram_0001ff4c: movhi 0x108,r0,r1
ram:0001ff50  st.w r0,0x3b24[r1]
ram:0001ff54  LAB_ram_0001ff54: jarl 0x00020332,lp
ram:0001ff58  ld.w 0x4[sp],lp
ram:0001ff5c  add 0x8,sp
ram:0001ff5e  jmp [lp]
*/
