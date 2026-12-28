// shell_cmd_setscreen @ ram:0002e8ae  (786 bytes)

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
    iVar1 = strcmp(&DAT_ram_010d5647,"square");
    if (iVar1 == 0) {
      cStack_9 = '\x01';
    }
    else {
      iVar1 = strcmp(&DAT_ram_010d5647,"lines_red");
      if (iVar1 == 0) {
        cStack_9 = '\b';
      }
      else {
        iVar1 = strcmp(&DAT_ram_010d5647,"lines_red_inv");
        if (iVar1 == 0) {
          cStack_9 = '\t';
        }
        else {
          iVar1 = strcmp(&DAT_ram_010d5647,"lines_green");
          if (iVar1 == 0) {
            cStack_9 = '\f';
          }
          else {
            iVar1 = strcmp(&DAT_ram_010d5647,"lines_green_inv");
            if (iVar1 == 0) {
              cStack_9 = '\r';
            }
            else {
              iVar1 = strcmp(&DAT_ram_010d5647,"lines_blue");
              if (iVar1 == 0) {
                cStack_9 = '\n';
              }
              else {
                iVar1 = strcmp(&DAT_ram_010d5647,"lines_blue_inv");
                if (iVar1 == 0) {
                  cStack_9 = '\v';
                }
                else {
                  iVar1 = strcmp(&DAT_ram_010d5647,"pic_in_pic");
                  if (iVar1 == 0) {
                    cStack_9 = '\x02';
                  }
                  else {
                    iVar1 = strcmp(&DAT_ram_010d5647,"pattern");
                    if (iVar1 == 0) {
                      cStack_9 = '\a';
                    }
                    else {
                      iVar1 = strcmp(&DAT_ram_010d5647,"default");
                      if ((iVar1 == 0) || (DAT_ram_010d5647 == '\0')) {
                        cStack_9 = '\0';
                      }
                      else {
                        iVar1 = strcmp(&DAT_ram_010d5647,&PTR_DAT_ram_0066666f_ram_000bdd04);
                        if ((iVar1 == 0) || (DAT_ram_010d5647 == '\0')) {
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
ram:0002e8ae  add -0xc,sp
ram:0002e8b0  st.w lp,0x8[sp]
ram:0002e8b4  st.w r29,0x4[sp]
ram:0002e8b8  mov r7,r11
ram:0002e8ba  mov 0x0,r29
ram:0002e8bc  mov r6,r10
ram:0002e8be  cmp 0x3,r10
ram:0002e8c0  bnc 0x0002e8ce
ram:0002e8c2  cmp r0,r10
ram:0002e8c4  be 0x0002e91a
ram:0002e8c6  cmp 0x2,r10
ram:0002e8c8  be 0x0002e908
ram:0002e8ca  jr 0x0002ebac
ram:0002e8ce  LAB_ram_0002e8ce: cmp 0x4,r10
ram:0002e8d0  bc 0x0002e8dc
ram:0002e8d2  be 0x0002e8ee
ram:0002e8d4  cmp 0x5,r10
ram:0002e8d6  be 0x0002e9ac
ram:0002e8d8  jr 0x0002ebac
ram:0002e8dc  LAB_ram_0002e8dc: mov r11,r6
ram:0002e8de  mov 0xbddfc,r7
ram:0002e8e4  jarl 0x000b8f26,lp
ram:0002e8e8  mov 0x1,r29
ram:0002e8ea  jr 0x0002ebac
ram:0002e8ee  LAB_ram_0002e8ee: mov r11,r6
ram:0002e8f0  mov 0xbde08,r7
ram:0002e8f6  jarl 0x000b8f3a,lp
ram:0002e8fa  mov r10,r11
ram:0002e8fc  cmp r0,r11
ram:0002e8fe  setfe r11
ram:0002e902  mov r11,r29
ram:0002e904  jr 0x0002ebac
ram:0002e908  LAB_ram_0002e908: mov r11,r6
ram:0002e90a  mov 0xbdd08,r7
ram:0002e910  jarl 0x000b8f26,lp
ram:0002e914  mov 0x1,r29
ram:0002e916  jr 0x0002ebac
ram:0002e91a  LAB_ram_0002e91a: mov 0xbde60,r6
ram:0002e920  jarl 0x0002e752,lp
ram:0002e924  mov 0xbde80,r6
ram:0002e92a  jarl 0x0002e752,lp
ram:0002e92e  mov 0xbdea4,r6
ram:0002e934  jarl 0x0002e752,lp
ram:0002e938  mov 0xbdd28,r6
ram:0002e93e  jarl 0x0002e752,lp
ram:0002e942  mov 0xbdecc,r6
ram:0002e948  jarl 0x0002e752,lp
ram:0002e94c  mov 0xbde14,r6
ram:0002e952  jarl 0x0002e752,lp
ram:0002e956  mov 0xbdef8,r6
ram:0002e95c  jarl 0x0002e752,lp
ram:0002e960  mov 0xbdf28,r6
ram:0002e966  jarl 0x0002e752,lp
ram:0002e96a  mov 0xbdd54,r6
ram:0002e970  jarl 0x0002e752,lp
ram:0002e974  mov 0xbdf58,r6
ram:0002e97a  jarl 0x0002e752,lp
ram:0002e97e  mov 0xbdd80,r6
ram:0002e984  jarl 0x0002e752,lp
ram:0002e988  mov 0xbdfd4,r6
ram:0002e98e  jarl 0x0002e752,lp
ram:0002e992  mov 0xbe018,r6
ram:0002e998  jarl 0x0002e752,lp
ram:0002e99c  mov 0xbddb4,r6
ram:0002e9a2  jarl 0x0002e752,lp
ram:0002e9a6  mov 0x1,r29
ram:0002e9a8  jr 0x0002ebac
ram:0002e9ac  LAB_ram_0002e9ac: mov -0x1,r17
ram:0002e9ae  st.b r17,0x3[sp]
ram:0002e9b2  mov 0x10d55f7,r15
ram:0002e9b8  addi 0x50,r15,r16
ram:0002e9bc  mov r16,r6
ram:0002e9be  mov 0xbdd10,r7
ram:0002e9c4  jarl 0x000b8f3a,lp
ram:0002e9c8  mov r10,r11
ram:0002e9ca  cmp r0,r11
ram:0002e9cc  bne 0x0002e9d8
ram:0002e9ce  mov 0x1,r14
ram:0002e9d0  st.b r14,0x3[sp]
ram:0002e9d4  jr 0x0002eb66
ram:0002e9d8  LAB_ram_0002e9d8: mov 0x10d55f7,r12
ram:0002e9de  addi 0x50,r12,r13
ram:0002e9e2  mov r13,r6
ram:0002e9e4  mov 0xbde44,r7
ram:0002e9ea  jarl 0x000b8f3a,lp
ram:0002e9ee  mov r10,r11
ram:0002e9f0  cmp r0,r11
ram:0002e9f2  bne 0x0002e9fe
ram:0002e9f4  mov 0x8,r11
ram:0002e9f6  st.b r11,0x3[sp]
ram:0002e9fa  jr 0x0002eb66
ram:0002e9fe  LAB_ram_0002e9fe: mov 0x10d55f7,r17
ram:0002ea04  addi 0x50,r17,r10
ram:0002ea08  mov r10,r6
ram:0002ea0a  mov 0xbde50,r7
ram:0002ea10  jarl 0x000b8f3a,lp
ram:0002ea14  mov r10,r11
ram:0002ea16  cmp r0,r11
ram:0002ea18  bne 0x0002ea24
ram:0002ea1a  mov 0x9,r16
ram:0002ea1c  st.b r16,0x3[sp]
ram:0002ea20  jr 0x0002eb66
ram:0002ea24  LAB_ram_0002ea24: mov 0x10d55f7,r14
ram:0002ea2a  addi 0x50,r14,r15
ram:0002ea2e  mov r15,r6
ram:0002ea30  mov 0xbddf0,r7
ram:0002ea36  jarl 0x000b8f3a,lp
ram:0002ea3a  mov r10,r11
ram:0002ea3c  cmp r0,r11
ram:0002ea3e  bne 0x0002ea4a
ram:0002ea40  mov 0xc,r13
ram:0002ea42  st.b r13,0x3[sp]
ram:0002ea46  jr 0x0002eb66
ram:0002ea4a  LAB_ram_0002ea4a: mov 0x10d55f7,r11
ram:0002ea50  addi 0x50,r11,r12
ram:0002ea54  mov r12,r6
ram:0002ea56  mov 0xbdd18,r7
ram:0002ea5c  jarl 0x000b8f3a,lp
ram:0002ea60  mov r10,r11
ram:0002ea62  cmp r0,r11
ram:0002ea64  bne 0x0002ea6e
ram:0002ea66  mov 0xd,r10
ram:0002ea68  st.b r10,0x3[sp]
ram:0002ea6c  br 0x0002eb66
ram:0002ea6e  LAB_ram_0002ea6e: mov 0x10d55f7,r16
ram:0002ea74  addi 0x50,r16,r17
ram:0002ea78  mov r17,r6
ram:0002ea7a  mov 0xbdf90,r7
ram:0002ea80  jarl 0x000b8f3a,lp
ram:0002ea84  mov r10,r11
ram:0002ea86  cmp r0,r11
ram:0002ea88  bne 0x0002ea92
ram:0002ea8a  mov 0xa,r15
ram:0002ea8c  st.b r15,0x3[sp]
ram:0002ea90  br 0x0002eb66
ram:0002ea92  LAB_ram_0002ea92: mov 0x10d55f7,r13
ram:0002ea98  addi 0x50,r13,r14
ram:0002ea9c  mov r14,r6
ram:0002ea9e  mov 0xbdf9c,r7
ram:0002eaa4  jarl 0x000b8f3a,lp
ram:0002eaa8  mov r10,r11
ram:0002eaaa  cmp r0,r11
ram:0002eaac  bne 0x0002eab6
ram:0002eaae  mov 0xb,r12
ram:0002eab0  st.b r12,0x3[sp]
ram:0002eab4  br 0x0002eb66
ram:0002eab6  LAB_ram_0002eab6: mov 0x10d55f7,r10
ram:0002eabc  addi 0x50,r10,r11
ram:0002eac0  mov r11,r6
ram:0002eac2  mov 0xbdfac,r7
ram:0002eac8  jarl 0x000b8f3a,lp
ram:0002eacc  mov r10,r11
ram:0002eace  cmp r0,r11
ram:0002ead0  bne 0x0002eada
ram:0002ead2  mov 0x2,r17
ram:0002ead4  st.b r17,0x3[sp]
ram:0002ead8  br 0x0002eb66
ram:0002eada  LAB_ram_0002eada: mov 0x10d55f7,r15
ram:0002eae0  addi 0x50,r15,r16
ram:0002eae4  mov r16,r6
ram:0002eae6  mov 0xbdcf4,r7
ram:0002eaec  jarl 0x000b8f3a,lp
ram:0002eaf0  mov r10,r11
ram:0002eaf2  cmp r0,r11
ram:0002eaf4  bne 0x0002eafe
ram:0002eaf6  mov 0x7,r14
ram:0002eaf8  st.b r14,0x3[sp]
ram:0002eafc  br 0x0002eb66
ram:0002eafe  LAB_ram_0002eafe: mov 0x10d55f7,r12
ram:0002eb04  addi 0x50,r12,r13
ram:0002eb08  mov r13,r6
ram:0002eb0a  mov 0xbdcfc,r7
ram:0002eb10  jarl 0x000b8f3a,lp
ram:0002eb14  mov r10,r11
ram:0002eb16  cmp r0,r11
ram:0002eb18  be 0x0002eb2c
ram:0002eb1a  mov 0x10d55f7,r10
ram:0002eb20  addi 0x50,r10,r11
ram:0002eb24  ld.b 0x0[r11],r17
ram:0002eb28  cmp r0,r17
ram:0002eb2a  bne 0x0002eb32
ram:0002eb2c  LAB_ram_0002eb2c: st.b r0,0x3[sp]
ram:0002eb30  br 0x0002eb66
ram:0002eb32  LAB_ram_0002eb32: mov 0x10d55f7,r15
ram:0002eb38  addi 0x50,r15,r16
ram:0002eb3c  mov r16,r6
ram:0002eb3e  mov 0xbdd04,r7
ram:0002eb44  jarl 0x000b8f3a,lp
ram:0002eb48  mov r10,r11
ram:0002eb4a  cmp r0,r11
ram:0002eb4c  be 0x0002eb60
ram:0002eb4e  mov 0x10d55f7,r13
ram:0002eb54  addi 0x50,r13,r14
ram:0002eb58  ld.b 0x0[r14],r12
ram:0002eb5c  cmp r0,r12
ram:0002eb5e  bne 0x0002eb66
ram:0002eb60  LAB_ram_0002eb60: mov -0x2,r11
ram:0002eb62  st.b r11,0x3[sp]
ram:0002eb66  LAB_ram_0002eb66: ld.b 0x3[sp],r10
ram:0002eb6a  cmp -0x2,r10
ram:0002eb6c  bne 0x0002eb94
ram:0002eb6e  movea 0xf0,r0,r6
ram:0002eb72  mov 0x0,r7
ram:0002eb74  mov 0x0,r8
ram:0002eb76  jarl 0x00039aae,lp
ram:0002eb7a  movea 0xc9,r0,r6
ram:0002eb7e  mov 0x0,r7
ram:0002eb80  mov 0x0,r8
ram:0002eb82  jarl 0x00039c00,lp
ram:0002eb86  mov 0xbdfb8,r6
ram:0002eb8c  jarl 0x0002e752,lp
ram:0002eb90  mov 0x1,r29
ram:0002eb92  br 0x0002ebac
ram:0002eb94  LAB_ram_0002eb94: ld.b 0x3[sp],r17
ram:0002eb98  cmp r0,r17
ram:0002eb9a  blt 0x0002ebac
ram:0002eb9c  movea 0x3,sp,r7
ram:0002eba0  movea 0xc8,r0,r6
ram:0002eba4  mov 0x1,r8
ram:0002eba6  jarl 0x00039aae,lp
ram:0002ebaa  mov 0x1,r29
ram:0002ebac  LAB_ram_0002ebac: mov r29,r16
ram:0002ebae  mov r16,r11
ram:0002ebb0  zxb r11
ram:0002ebb2  mov r11,r10
ram:0002ebb4  ld.w 0x8[sp],lp
ram:0002ebb8  ld.w 0x4[sp],r29
ram:0002ebbc  add 0xc,sp
ram:0002ebbe  jmp [lp]
*/
