// CGI_HandleHeader @ ram:0002cb5a  (410 bytes)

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
ram:0002cb5a  add -0xc,sp
ram:0002cb5c  st.w lp,0x8[sp]
ram:0002cb60  st.w r28,0x4[sp]
ram:0002cb64  st.w r29,0x0[sp]
ram:0002cb68  mov r6,r29
ram:0002cb6a  zxh r7
ram:0002cb6c  mov 0x0,r28
ram:0002cb6e  mov r7,r17
ram:0002cb70  cmp r0,r17
ram:0002cb72  be 0x0002cbb2
ram:0002cb74  ld.bu 0x0[r29],r16
ram:0002cb78  addi -0x80,r16,r0
ram:0002cb7c  bne 0x0002cbb2
ram:0002cb7e  mov 0x6,r6
ram:0002cb80  jarl 0x000a8fd4,lp
ram:0002cb84  andi 0x2,r10,r10
ram:0002cb88  cmp r0,r10
ram:0002cb8a  bne 0x0002cb98
ram:0002cb8c  mov 0x3,r6
ram:0002cb8e  movea 0x20,r0,r7
ram:0002cb92  jarl 0x000a8faa,lp
ram:0002cb96  br 0x0002cbac
ram:0002cb98  LAB_ram_0002cb98: movhi 0x108,r0,r6
ram:0002cb9c  ld.w 0x3d78[r6],r6
ram:0002cba0  mov 0x1,r7
ram:0002cba2  mov 0xbd92e,r8
ram:0002cba8  jarl 0x0002e4d6,lp
ram:0002cbac  LAB_ram_0002cbac: mov 0x1,r28
ram:0002cbae  jr 0x0002ccdc
ram:0002cbb2  LAB_ram_0002cbb2: mov r7,r15
ram:0002cbb4  cmp 0x5,r15
ram:0002cbb6  bnc 0x0002cbbc
ram:0002cbb8  jr 0x0002ccdc
ram:0002cbbc  LAB_ram_0002cbbc: ld.bu 0x0[r29],r14
ram:0002cbc0  addi -0x10,r14,r0
ram:0002cbc4  be 0x0002cbca
ram:0002cbc6  jr 0x0002ccdc
ram:0002cbca  LAB_ram_0002cbca: mov r29,r6
ram:0002cbcc  mov 0x3,r7
ram:0002cbce  jarl 0x0002cd98,lp
ram:0002cbd2  cmp r0,r10
ram:0002cbd4  be 0x0002ccae
ram:0002cbd6  addi 0x1,r29,r13
ram:0002cbda  ld.bu 0x0[r13],r12
ram:0002cbde  mov r12,r11
ram:0002cbe0  shl 0x8,r11
ram:0002cbe2  addi 0x2,r29,r10
ram:0002cbe6  ld.bu 0x0[r10],r17
ram:0002cbea  mov r17,r16
ram:0002cbec  add r11,r16
ram:0002cbee  mov r16,r15
ram:0002cbf0  zxh r15
ram:0002cbf2  movhi 0x108,r0,r1
ram:0002cbf6  st.h r15,0x1a6[r1]
ram:0002cbfa  movhi 0x108,r0,r14
ram:0002cbfe  ld.hu 0x1a6[r14],r14
ram:0002cc02  addi -0xd17,r14,r0
ram:0002cc06  bc 0x0002cc76
ram:0002cc08  movhi 0x108,r0,r13
ram:0002cc0c  ld.bu 0x1ab[r13],r13
ram:0002cc10  cmp r0,r13
ram:0002cc12  be 0x0002cc44
ram:0002cc14  mov 0x6,r6
ram:0002cc16  jarl 0x000a8fd4,lp
ram:0002cc1a  andi 0x2,r10,r10
ram:0002cc1e  cmp r0,r10
ram:0002cc20  bne 0x0002cc2e
ram:0002cc22  mov 0x3,r6
ram:0002cc24  movea 0x22,r0,r7
ram:0002cc28  jarl 0x000a8faa,lp
ram:0002cc2c  br 0x0002cc72
ram:0002cc2e  LAB_ram_0002cc2e: movhi 0x108,r0,r6
ram:0002cc32  ld.w 0x3d78[r6],r6
ram:0002cc36  mov 0x1,r7
ram:0002cc38  mov 0xbd92e,r8
ram:0002cc3e  jarl 0x0002e4d6,lp
ram:0002cc42  br 0x0002cc72
ram:0002cc44  LAB_ram_0002cc44: mov 0x6,r6
ram:0002cc46  jarl 0x000a8fd4,lp
ram:0002cc4a  andi 0x2,r10,r10
ram:0002cc4e  cmp r0,r10
ram:0002cc50  bne 0x0002cc5e
ram:0002cc52  mov 0x3,r6
ram:0002cc54  movea 0x21,r0,r7
ram:0002cc58  jarl 0x000a8faa,lp
ram:0002cc5c  br 0x0002cc72
ram:0002cc5e  LAB_ram_0002cc5e: movhi 0x108,r0,r6
ram:0002cc62  ld.w 0x3d78[r6],r6
ram:0002cc66  mov 0x1,r7
ram:0002cc68  mov 0xbd92e,r8
ram:0002cc6e  jarl 0x0002e4d6,lp
ram:0002cc72  LAB_ram_0002cc72: mov 0x1,r28
ram:0002cc74  br 0x0002ccdc
ram:0002cc76  LAB_ram_0002cc76: movhi 0x108,r0,r1
ram:0002cc7a  st.h r0,0x1a6[r1]
ram:0002cc7e  mov 0x6,r6
ram:0002cc80  jarl 0x000a8fd4,lp
ram:0002cc84  andi 0x2,r10,r10
ram:0002cc88  cmp r0,r10
ram:0002cc8a  bne 0x0002cc98
ram:0002cc8c  mov 0x3,r6
ram:0002cc8e  movea 0x32,r0,r7
ram:0002cc92  jarl 0x000a8faa,lp
ram:0002cc96  br 0x0002ccdc
ram:0002cc98  LAB_ram_0002cc98: movhi 0x108,r0,r6
ram:0002cc9c  ld.w 0x3d78[r6],r6
ram:0002cca0  mov 0x1,r7
ram:0002cca2  mov 0xbd92e,r8
ram:0002cca8  jarl 0x0002e4d6,lp
ram:0002ccac  br 0x0002ccdc
ram:0002ccae  LAB_ram_0002ccae: mov 0x6,r6
ram:0002ccb0  jarl 0x000a8fd4,lp
ram:0002ccb4  andi 0x2,r10,r10
ram:0002ccb8  cmp r0,r10
ram:0002ccba  bne 0x0002ccc8
ram:0002ccbc  mov 0x3,r6
ram:0002ccbe  movea 0x31,r0,r7
ram:0002ccc2  jarl 0x000a8faa,lp
ram:0002ccc6  br 0x0002ccdc
ram:0002ccc8  LAB_ram_0002ccc8: movhi 0x108,r0,r6
ram:0002cccc  ld.w 0x3d78[r6],r6
ram:0002ccd0  mov 0x1,r7
ram:0002ccd2  mov 0xbd92e,r8
ram:0002ccd8  jarl 0x0002e4d6,lp
ram:0002ccdc  LAB_ram_0002ccdc: mov r28,r12
ram:0002ccde  mov r12,r11
ram:0002cce0  zxb r11
ram:0002cce2  mov r11,r10
ram:0002cce4  ld.w 0x8[sp],lp
ram:0002cce8  ld.w 0x0[sp],r29
ram:0002ccec  ld.w 0x4[sp],r28
ram:0002ccf0  add 0xc,sp
ram:0002ccf2  jmp [lp]
*/
