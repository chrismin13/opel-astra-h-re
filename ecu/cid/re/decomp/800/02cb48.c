// CGI_HandleHeader @ ram:0002cb48  (410 bytes)

/* Answers 0x20 to sign of life (0x80); for a send request 0x10 checks checksum and length and
   answers 21/22/31/32 */

undefined4 CGI_HandleHeader(char *param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_2 == 0) || (*param_1 != -0x80)) {
    if ((4 < param_2) && (*param_1 == '\x10')) {
      iVar2 = CGI_ChecksumOk(param_1,3);
      if (iVar2 == 0) {
        uVar1 = uart2_reg_get(6);
        if ((uVar1 & 2) == 0) {
          uart2_reg_set(3,0x31);
        }
        else {
          log_printf_to(DAT_ram_01083d78,1,"Transmit buffer not ready");
        }
      }
      else {
        DAT_ram_010801a6 = CONCAT11(param_1[1],param_1[2]);
        if (DAT_ram_010801a6 < 0xd17) {
          if (DAT_ram_010801ab == '\0') {
            uVar1 = uart2_reg_get(6);
            if ((uVar1 & 2) == 0) {
              uart2_reg_set(3,0x21);
            }
            else {
              log_printf_to(DAT_ram_01083d78,1,"Transmit buffer not ready");
            }
          }
          else {
            uVar1 = uart2_reg_get(6);
            if ((uVar1 & 2) == 0) {
              uart2_reg_set(3,0x22);
            }
            else {
              log_printf_to(DAT_ram_01083d78,1,"Transmit buffer not ready");
            }
          }
          uVar3 = 1;
        }
        else {
          DAT_ram_010801a6 = 0;
          uVar1 = uart2_reg_get(6);
          if ((uVar1 & 2) == 0) {
            uart2_reg_set(3,0x32);
          }
          else {
            log_printf_to(DAT_ram_01083d78,1,"Transmit buffer not ready");
          }
        }
      }
    }
  }
  else {
    uVar1 = uart2_reg_get(6);
    if ((uVar1 & 2) == 0) {
      uart2_reg_set(3,0x20);
    }
    else {
      log_printf_to(DAT_ram_01083d78,1,"Transmit buffer not ready");
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0002cb48  add -0xc,sp
ram:0002cb4a  st.w lp,0x8[sp]
ram:0002cb4e  st.w r28,0x4[sp]
ram:0002cb52  st.w r29,0x0[sp]
ram:0002cb56  mov r6,r29
ram:0002cb58  zxh r7
ram:0002cb5a  mov 0x0,r28
ram:0002cb5c  mov r7,r17
ram:0002cb5e  cmp r0,r17
ram:0002cb60  be 0x0002cba0
ram:0002cb62  ld.bu 0x0[r29],r16
ram:0002cb66  addi -0x80,r16,r0
ram:0002cb6a  bne 0x0002cba0
ram:0002cb6c  mov 0x6,r6
ram:0002cb6e  jarl 0x000a8122,lp
ram:0002cb72  andi 0x2,r10,r10
ram:0002cb76  cmp r0,r10
ram:0002cb78  bne 0x0002cb86
ram:0002cb7a  mov 0x3,r6
ram:0002cb7c  movea 0x20,r0,r7
ram:0002cb80  jarl 0x000a80f8,lp
ram:0002cb84  br 0x0002cb9a
ram:0002cb86  LAB_ram_0002cb86: movhi 0x108,r0,r6
ram:0002cb8a  ld.w 0x3d78[r6],r6
ram:0002cb8e  mov 0x1,r7
ram:0002cb90  mov 0xbca62,r8
ram:0002cb96  jarl 0x0002e4c4,lp
ram:0002cb9a  LAB_ram_0002cb9a: mov 0x1,r28
ram:0002cb9c  jr 0x0002ccca
ram:0002cba0  LAB_ram_0002cba0: mov r7,r15
ram:0002cba2  cmp 0x5,r15
ram:0002cba4  bnc 0x0002cbaa
ram:0002cba6  jr 0x0002ccca
ram:0002cbaa  LAB_ram_0002cbaa: ld.bu 0x0[r29],r14
ram:0002cbae  addi -0x10,r14,r0
ram:0002cbb2  be 0x0002cbb8
ram:0002cbb4  jr 0x0002ccca
ram:0002cbb8  LAB_ram_0002cbb8: mov r29,r6
ram:0002cbba  mov 0x3,r7
ram:0002cbbc  jarl 0x0002cd86,lp
ram:0002cbc0  cmp r0,r10
ram:0002cbc2  be 0x0002cc9c
ram:0002cbc4  addi 0x1,r29,r13
ram:0002cbc8  ld.bu 0x0[r13],r12
ram:0002cbcc  mov r12,r11
ram:0002cbce  shl 0x8,r11
ram:0002cbd0  addi 0x2,r29,r10
ram:0002cbd4  ld.bu 0x0[r10],r17
ram:0002cbd8  mov r17,r16
ram:0002cbda  add r11,r16
ram:0002cbdc  mov r16,r15
ram:0002cbde  zxh r15
ram:0002cbe0  movhi 0x108,r0,r1
ram:0002cbe4  st.h r15,0x1a6[r1]
ram:0002cbe8  movhi 0x108,r0,r14
ram:0002cbec  ld.hu 0x1a6[r14],r14
ram:0002cbf0  addi -0xd17,r14,r0
ram:0002cbf4  bc 0x0002cc64
ram:0002cbf6  movhi 0x108,r0,r13
ram:0002cbfa  ld.bu 0x1ab[r13],r13
ram:0002cbfe  cmp r0,r13
ram:0002cc00  be 0x0002cc32
ram:0002cc02  mov 0x6,r6
ram:0002cc04  jarl 0x000a8122,lp
ram:0002cc08  andi 0x2,r10,r10
ram:0002cc0c  cmp r0,r10
ram:0002cc0e  bne 0x0002cc1c
ram:0002cc10  mov 0x3,r6
ram:0002cc12  movea 0x22,r0,r7
ram:0002cc16  jarl 0x000a80f8,lp
ram:0002cc1a  br 0x0002cc60
ram:0002cc1c  LAB_ram_0002cc1c: movhi 0x108,r0,r6
ram:0002cc20  ld.w 0x3d78[r6],r6
ram:0002cc24  mov 0x1,r7
ram:0002cc26  mov 0xbca62,r8
ram:0002cc2c  jarl 0x0002e4c4,lp
ram:0002cc30  br 0x0002cc60
ram:0002cc32  LAB_ram_0002cc32: mov 0x6,r6
ram:0002cc34  jarl 0x000a8122,lp
ram:0002cc38  andi 0x2,r10,r10
ram:0002cc3c  cmp r0,r10
ram:0002cc3e  bne 0x0002cc4c
ram:0002cc40  mov 0x3,r6
ram:0002cc42  movea 0x21,r0,r7
ram:0002cc46  jarl 0x000a80f8,lp
ram:0002cc4a  br 0x0002cc60
ram:0002cc4c  LAB_ram_0002cc4c: movhi 0x108,r0,r6
ram:0002cc50  ld.w 0x3d78[r6],r6
ram:0002cc54  mov 0x1,r7
ram:0002cc56  mov 0xbca62,r8
ram:0002cc5c  jarl 0x0002e4c4,lp
ram:0002cc60  LAB_ram_0002cc60: mov 0x1,r28
ram:0002cc62  br 0x0002ccca
ram:0002cc64  LAB_ram_0002cc64: movhi 0x108,r0,r1
ram:0002cc68  st.h r0,0x1a6[r1]
ram:0002cc6c  mov 0x6,r6
ram:0002cc6e  jarl 0x000a8122,lp
ram:0002cc72  andi 0x2,r10,r10
ram:0002cc76  cmp r0,r10
ram:0002cc78  bne 0x0002cc86
ram:0002cc7a  mov 0x3,r6
ram:0002cc7c  movea 0x32,r0,r7
ram:0002cc80  jarl 0x000a80f8,lp
ram:0002cc84  br 0x0002ccca
ram:0002cc86  LAB_ram_0002cc86: movhi 0x108,r0,r6
ram:0002cc8a  ld.w 0x3d78[r6],r6
ram:0002cc8e  mov 0x1,r7
ram:0002cc90  mov 0xbca62,r8
ram:0002cc96  jarl 0x0002e4c4,lp
ram:0002cc9a  br 0x0002ccca
ram:0002cc9c  LAB_ram_0002cc9c: mov 0x6,r6
ram:0002cc9e  jarl 0x000a8122,lp
ram:0002cca2  andi 0x2,r10,r10
ram:0002cca6  cmp r0,r10
ram:0002cca8  bne 0x0002ccb6
ram:0002ccaa  mov 0x3,r6
ram:0002ccac  movea 0x31,r0,r7
ram:0002ccb0  jarl 0x000a80f8,lp
ram:0002ccb4  br 0x0002ccca
ram:0002ccb6  LAB_ram_0002ccb6: movhi 0x108,r0,r6
ram:0002ccba  ld.w 0x3d78[r6],r6
ram:0002ccbe  mov 0x1,r7
ram:0002ccc0  mov 0xbca62,r8
ram:0002ccc6  jarl 0x0002e4c4,lp
ram:0002ccca  LAB_ram_0002ccca: mov r28,r12
ram:0002cccc  mov r12,r11
ram:0002ccce  zxb r11
ram:0002ccd0  mov r11,r10
ram:0002ccd2  ld.w 0x8[sp],lp
ram:0002ccd6  ld.w 0x0[sp],r29
ram:0002ccda  ld.w 0x4[sp],r28
ram:0002ccde  add 0xc,sp
ram:0002cce0  jmp [lp]
*/
