// shell_cmd_setscreen @ ram:0002e89c  (786 bytes)

/* Console "SetScreen": test pictures 0-13, posts message C8; "off" posts C9 */

bool shell_cmd_setscreen(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  char cStack_9;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("SetScreen: SetScreen [arg]\r\n");
      shell_print("arg can be any of the following:\r\n");
      shell_print(" square:          draw some squares.\r\n");
      shell_print(" lines_red:       red lines at even rows.\r\n");
      shell_print(" lines_red_inv:   red lines at odd rows.\r\n");
      shell_print(" lines_green:     green lines at even rows.\r\n");
      shell_print(" lines_green_inv: green lines at odd rows.\r\n");
      shell_print(" lines_blue:      blue lines at even rows.\r\n");
      shell_print(" lines_blue_inv:  blue lines at odd rows.\r\n");
      shell_print(" pic_in_pic:      chessboard with RGB input overlay.\r\n");
      shell_print(" pattern:         fill the screen with a pattern.\r\n");
      shell_print(" default:         Draw the normal display, still in test mode.\r\n");
      shell_print(" off:             Turn off testpictures and return to normal operation.\r\n");
      shell_print("If no argument is used, the normal display will be drawn.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,"dctrl");
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"SetScreen");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"setscreen");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    cStack_9 = -1;
    iVar1 = strcmp(&DAT_ram_010d4d1f,"square");
    if (iVar1 == 0) {
      cStack_9 = '\x01';
    }
    else {
      iVar1 = strcmp(&DAT_ram_010d4d1f,"lines_red");
      if (iVar1 == 0) {
        cStack_9 = '\b';
      }
      else {
        iVar1 = strcmp(&DAT_ram_010d4d1f,"lines_red_inv");
        if (iVar1 == 0) {
          cStack_9 = '\t';
        }
        else {
          iVar1 = strcmp(&DAT_ram_010d4d1f,"lines_green");
          if (iVar1 == 0) {
            cStack_9 = '\f';
          }
          else {
            iVar1 = strcmp(&DAT_ram_010d4d1f,"lines_green_inv");
            if (iVar1 == 0) {
              cStack_9 = '\r';
            }
            else {
              iVar1 = strcmp(&DAT_ram_010d4d1f,"lines_blue");
              if (iVar1 == 0) {
                cStack_9 = '\n';
              }
              else {
                iVar1 = strcmp(&DAT_ram_010d4d1f,"lines_blue_inv");
                if (iVar1 == 0) {
                  cStack_9 = '\v';
                }
                else {
                  iVar1 = strcmp(&DAT_ram_010d4d1f,"pic_in_pic");
                  if (iVar1 == 0) {
                    cStack_9 = '\x02';
                  }
                  else {
                    iVar1 = strcmp(&DAT_ram_010d4d1f,"pattern");
                    if (iVar1 == 0) {
                      cStack_9 = '\a';
                    }
                    else {
                      iVar1 = strcmp(&DAT_ram_010d4d1f,"default");
                      if ((iVar1 == 0) || (DAT_ram_010d4d1f == '\0')) {
                        cStack_9 = '\0';
                      }
                      else {
                        iVar1 = strcmp(&DAT_ram_010d4d1f,&PTR_DAT_ram_0066666f_ram_000bce38);
                        if ((iVar1 == 0) || (DAT_ram_010d4d1f == '\0')) {
                          cStack_9 = -2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (cStack_9 == -2) {
      cs_call_subscribers(0xf0,0,0);
      cs_post_message(0xc9,0,0);
      shell_print("DCTRL: Exiting test mode\r\n");
      bVar2 = true;
    }
    else if (-1 < cStack_9) {
      cs_call_subscribers(200,&cStack_9,1);
      bVar2 = true;
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002e89c  add -0xc,sp
ram:0002e89e  st.w lp,0x8[sp]
ram:0002e8a2  st.w r29,0x4[sp]
ram:0002e8a6  mov r7,r11
ram:0002e8a8  mov 0x0,r29
ram:0002e8aa  mov r6,r10
ram:0002e8ac  cmp 0x3,r10
ram:0002e8ae  bnc 0x0002e8bc
ram:0002e8b0  cmp r0,r10
ram:0002e8b2  be 0x0002e908
ram:0002e8b4  cmp 0x2,r10
ram:0002e8b6  be 0x0002e8f6
ram:0002e8b8  jr 0x0002eb9a
ram:0002e8bc  LAB_ram_0002e8bc: cmp 0x4,r10
ram:0002e8be  bc 0x0002e8ca
ram:0002e8c0  be 0x0002e8dc
ram:0002e8c2  cmp 0x5,r10
ram:0002e8c4  be 0x0002e99a
ram:0002e8c6  jr 0x0002eb9a
ram:0002e8ca  LAB_ram_0002e8ca: mov r11,r6
ram:0002e8cc  mov 0xbcf30,r7
ram:0002e8d2  jarl 0x000b8076,lp
ram:0002e8d6  mov 0x1,r29
ram:0002e8d8  jr 0x0002eb9a
ram:0002e8dc  LAB_ram_0002e8dc: mov r11,r6
ram:0002e8de  mov 0xbcf3c,r7
ram:0002e8e4  jarl 0x000b808a,lp
ram:0002e8e8  mov r10,r11
ram:0002e8ea  cmp r0,r11
ram:0002e8ec  setfe r11
ram:0002e8f0  mov r11,r29
ram:0002e8f2  jr 0x0002eb9a
ram:0002e8f6  LAB_ram_0002e8f6: mov r11,r6
ram:0002e8f8  mov 0xbce3c,r7
ram:0002e8fe  jarl 0x000b8076,lp
ram:0002e902  mov 0x1,r29
ram:0002e904  jr 0x0002eb9a
ram:0002e908  LAB_ram_0002e908: mov 0xbcf94,r6
ram:0002e90e  jarl 0x0002e740,lp
ram:0002e912  mov 0xbcfb4,r6
ram:0002e918  jarl 0x0002e740,lp
ram:0002e91c  mov 0xbcfd8,r6
ram:0002e922  jarl 0x0002e740,lp
ram:0002e926  mov 0xbce5c,r6
ram:0002e92c  jarl 0x0002e740,lp
ram:0002e930  mov 0xbd000,r6
ram:0002e936  jarl 0x0002e740,lp
ram:0002e93a  mov 0xbcf48,r6
ram:0002e940  jarl 0x0002e740,lp
ram:0002e944  mov 0xbd02c,r6
ram:0002e94a  jarl 0x0002e740,lp
ram:0002e94e  mov 0xbd05c,r6
ram:0002e954  jarl 0x0002e740,lp
ram:0002e958  mov 0xbce88,r6
ram:0002e95e  jarl 0x0002e740,lp
ram:0002e962  mov 0xbd08c,r6
ram:0002e968  jarl 0x0002e740,lp
ram:0002e96c  mov 0xbceb4,r6
ram:0002e972  jarl 0x0002e740,lp
ram:0002e976  mov 0xbd108,r6
ram:0002e97c  jarl 0x0002e740,lp
ram:0002e980  mov 0xbd14c,r6
ram:0002e986  jarl 0x0002e740,lp
ram:0002e98a  mov 0xbcee8,r6
ram:0002e990  jarl 0x0002e740,lp
ram:0002e994  mov 0x1,r29
ram:0002e996  jr 0x0002eb9a
ram:0002e99a  LAB_ram_0002e99a: mov -0x1,r17
ram:0002e99c  st.b r17,0x3[sp]
ram:0002e9a0  mov 0x10d4ccf,r15
ram:0002e9a6  addi 0x50,r15,r16
ram:0002e9aa  mov r16,r6
ram:0002e9ac  mov 0xbce44,r7
ram:0002e9b2  jarl 0x000b808a,lp
ram:0002e9b6  mov r10,r11
ram:0002e9b8  cmp r0,r11
ram:0002e9ba  bne 0x0002e9c6
ram:0002e9bc  mov 0x1,r14
ram:0002e9be  st.b r14,0x3[sp]
ram:0002e9c2  jr 0x0002eb54
ram:0002e9c6  LAB_ram_0002e9c6: mov 0x10d4ccf,r12
ram:0002e9cc  addi 0x50,r12,r13
ram:0002e9d0  mov r13,r6
ram:0002e9d2  mov 0xbcf78,r7
ram:0002e9d8  jarl 0x000b808a,lp
ram:0002e9dc  mov r10,r11
ram:0002e9de  cmp r0,r11
ram:0002e9e0  bne 0x0002e9ec
ram:0002e9e2  mov 0x8,r11
ram:0002e9e4  st.b r11,0x3[sp]
ram:0002e9e8  jr 0x0002eb54
ram:0002e9ec  LAB_ram_0002e9ec: mov 0x10d4ccf,r17
ram:0002e9f2  addi 0x50,r17,r10
ram:0002e9f6  mov r10,r6
ram:0002e9f8  mov 0xbcf84,r7
ram:0002e9fe  jarl 0x000b808a,lp
ram:0002ea02  mov r10,r11
ram:0002ea04  cmp r0,r11
ram:0002ea06  bne 0x0002ea12
ram:0002ea08  mov 0x9,r16
ram:0002ea0a  st.b r16,0x3[sp]
ram:0002ea0e  jr 0x0002eb54
ram:0002ea12  LAB_ram_0002ea12: mov 0x10d4ccf,r14
ram:0002ea18  addi 0x50,r14,r15
ram:0002ea1c  mov r15,r6
ram:0002ea1e  mov 0xbcf24,r7
ram:0002ea24  jarl 0x000b808a,lp
ram:0002ea28  mov r10,r11
ram:0002ea2a  cmp r0,r11
ram:0002ea2c  bne 0x0002ea38
ram:0002ea2e  mov 0xc,r13
ram:0002ea30  st.b r13,0x3[sp]
ram:0002ea34  jr 0x0002eb54
ram:0002ea38  LAB_ram_0002ea38: mov 0x10d4ccf,r11
ram:0002ea3e  addi 0x50,r11,r12
ram:0002ea42  mov r12,r6
ram:0002ea44  mov 0xbce4c,r7
ram:0002ea4a  jarl 0x000b808a,lp
ram:0002ea4e  mov r10,r11
ram:0002ea50  cmp r0,r11
ram:0002ea52  bne 0x0002ea5c
ram:0002ea54  mov 0xd,r10
ram:0002ea56  st.b r10,0x3[sp]
ram:0002ea5a  br 0x0002eb54
ram:0002ea5c  LAB_ram_0002ea5c: mov 0x10d4ccf,r16
ram:0002ea62  addi 0x50,r16,r17
ram:0002ea66  mov r17,r6
ram:0002ea68  mov 0xbd0c4,r7
ram:0002ea6e  jarl 0x000b808a,lp
ram:0002ea72  mov r10,r11
ram:0002ea74  cmp r0,r11
ram:0002ea76  bne 0x0002ea80
ram:0002ea78  mov 0xa,r15
ram:0002ea7a  st.b r15,0x3[sp]
ram:0002ea7e  br 0x0002eb54
ram:0002ea80  LAB_ram_0002ea80: mov 0x10d4ccf,r13
ram:0002ea86  addi 0x50,r13,r14
ram:0002ea8a  mov r14,r6
ram:0002ea8c  mov 0xbd0d0,r7
ram:0002ea92  jarl 0x000b808a,lp
ram:0002ea96  mov r10,r11
ram:0002ea98  cmp r0,r11
ram:0002ea9a  bne 0x0002eaa4
ram:0002ea9c  mov 0xb,r12
ram:0002ea9e  st.b r12,0x3[sp]
ram:0002eaa2  br 0x0002eb54
ram:0002eaa4  LAB_ram_0002eaa4: mov 0x10d4ccf,r10
ram:0002eaaa  addi 0x50,r10,r11
ram:0002eaae  mov r11,r6
ram:0002eab0  mov 0xbd0e0,r7
ram:0002eab6  jarl 0x000b808a,lp
ram:0002eaba  mov r10,r11
ram:0002eabc  cmp r0,r11
ram:0002eabe  bne 0x0002eac8
ram:0002eac0  mov 0x2,r17
ram:0002eac2  st.b r17,0x3[sp]
ram:0002eac6  br 0x0002eb54
ram:0002eac8  LAB_ram_0002eac8: mov 0x10d4ccf,r15
ram:0002eace  addi 0x50,r15,r16
ram:0002ead2  mov r16,r6
ram:0002ead4  mov 0xbce28,r7
ram:0002eada  jarl 0x000b808a,lp
ram:0002eade  mov r10,r11
ram:0002eae0  cmp r0,r11
ram:0002eae2  bne 0x0002eaec
ram:0002eae4  mov 0x7,r14
ram:0002eae6  st.b r14,0x3[sp]
ram:0002eaea  br 0x0002eb54
ram:0002eaec  LAB_ram_0002eaec: mov 0x10d4ccf,r12
ram:0002eaf2  addi 0x50,r12,r13
ram:0002eaf6  mov r13,r6
ram:0002eaf8  mov 0xbce30,r7
ram:0002eafe  jarl 0x000b808a,lp
ram:0002eb02  mov r10,r11
ram:0002eb04  cmp r0,r11
ram:0002eb06  be 0x0002eb1a
ram:0002eb08  mov 0x10d4ccf,r10
ram:0002eb0e  addi 0x50,r10,r11
ram:0002eb12  ld.b 0x0[r11],r17
ram:0002eb16  cmp r0,r17
ram:0002eb18  bne 0x0002eb20
ram:0002eb1a  LAB_ram_0002eb1a: st.b r0,0x3[sp]
ram:0002eb1e  br 0x0002eb54
ram:0002eb20  LAB_ram_0002eb20: mov 0x10d4ccf,r15
ram:0002eb26  addi 0x50,r15,r16
ram:0002eb2a  mov r16,r6
ram:0002eb2c  mov 0xbce38,r7
ram:0002eb32  jarl 0x000b808a,lp
ram:0002eb36  mov r10,r11
ram:0002eb38  cmp r0,r11
ram:0002eb3a  be 0x0002eb4e
ram:0002eb3c  mov 0x10d4ccf,r13
ram:0002eb42  addi 0x50,r13,r14
ram:0002eb46  ld.b 0x0[r14],r12
ram:0002eb4a  cmp r0,r12
ram:0002eb4c  bne 0x0002eb54
ram:0002eb4e  LAB_ram_0002eb4e: mov -0x2,r11
ram:0002eb50  st.b r11,0x3[sp]
ram:0002eb54  LAB_ram_0002eb54: ld.b 0x3[sp],r10
ram:0002eb58  cmp -0x2,r10
ram:0002eb5a  bne 0x0002eb82
ram:0002eb5c  movea 0xf0,r0,r6
ram:0002eb60  mov 0x0,r7
ram:0002eb62  mov 0x0,r8
ram:0002eb64  jarl 0x00039a90,lp
ram:0002eb68  movea 0xc9,r0,r6
ram:0002eb6c  mov 0x0,r7
ram:0002eb6e  mov 0x0,r8
ram:0002eb70  jarl 0x00039be2,lp
ram:0002eb74  mov 0xbd0ec,r6
ram:0002eb7a  jarl 0x0002e740,lp
ram:0002eb7e  mov 0x1,r29
ram:0002eb80  br 0x0002eb9a
ram:0002eb82  LAB_ram_0002eb82: ld.b 0x3[sp],r17
ram:0002eb86  cmp r0,r17
ram:0002eb88  blt 0x0002eb9a
ram:0002eb8a  movea 0x3,sp,r7
ram:0002eb8e  movea 0xc8,r0,r6
ram:0002eb92  mov 0x1,r8
ram:0002eb94  jarl 0x00039a90,lp
ram:0002eb98  mov 0x1,r29
ram:0002eb9a  LAB_ram_0002eb9a: mov r29,r16
ram:0002eb9c  mov r16,r11
ram:0002eb9e  zxb r11
ram:0002eba0  mov r11,r10
ram:0002eba2  ld.w 0x8[sp],lp
ram:0002eba6  ld.w 0x4[sp],r29
ram:0002ebaa  add 0xc,sp
ram:0002ebac  jmp [lp]
*/
