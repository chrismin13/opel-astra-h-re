// FUN_ram_0002f13e @ ram:0002f13e  (548 bytes)

bool FUN_ram_0002f13e(uint param_1,undefined4 param_2)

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
      shell_print(" lines:           lines at even rows.\r\n");
      shell_print(" lines_inv:       lines at odd rows.\r\n");
      shell_print(" pattern:         fill the screen with a pattern.\r\n");
      shell_print(" default:         Draw the normal display, still in test mode.\r\n");
      shell_print(" off:             Turn off testpictures and return to normal operation.\r\n");
      shell_print("If no argument is used, the normal display will be drawn.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,"dctrl");
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"SetScreen");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"setscreen");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    cStack_9 = -1;
    iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,"square");
    if (iVar1 == 0) {
      cStack_9 = '\x01';
    }
    else {
      iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,"lines");
      if (iVar1 == 0) {
        cStack_9 = '\x05';
      }
      else {
        iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,"lines_inv");
        if (iVar1 == 0) {
          cStack_9 = '\x06';
        }
        else {
          iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,"pattern");
          if (iVar1 == 0) {
            cStack_9 = '\a';
          }
          else {
            iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,"default");
            if ((iVar1 == 0) || (DAT_ram_01046437 == '\0')) {
              cStack_9 = '\0';
            }
            else {
              iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_000c388c);
              if ((iVar1 == 0) || (DAT_ram_01046437 == '\0')) {
                cStack_9 = -2;
              }
            }
          }
        }
      }
    }
    if (cStack_9 == -2) {
      cs_post_message(0xf0,0,0);
      FUN_ram_0003a3a2(0xc9,0,0);
      shell_print("DCTRL: Exiting test mode\r\n");
      bVar2 = true;
    }
    else if (-1 < cStack_9) {
      cs_post_message(200,&cStack_9,1);
      bVar2 = true;
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0002f13e  add -0xc,sp
ram:0002f140  st.w lp,0x8[sp]
ram:0002f144  st.w r29,0x4[sp]
ram:0002f148  mov r7,r11
ram:0002f14a  mov 0x0,r29
ram:0002f14c  mov r6,r10
ram:0002f14e  cmp 0x3,r10
ram:0002f150  bnc 0x0002f15e
ram:0002f152  cmp r0,r10
ram:0002f154  be 0x0002f1aa
ram:0002f156  cmp 0x2,r10
ram:0002f158  be 0x0002f198
ram:0002f15a  jr 0x0002f34e
ram:0002f15e  LAB_ram_0002f15e: cmp 0x4,r10
ram:0002f160  bc 0x0002f16c
ram:0002f162  be 0x0002f17e
ram:0002f164  cmp 0x5,r10
ram:0002f166  be 0x0002f20a
ram:0002f168  jr 0x0002f34e
ram:0002f16c  LAB_ram_0002f16c: mov r11,r6
ram:0002f16e  mov 0xc3940,r7
ram:0002f174  jarl 0x000be4b2,lp
ram:0002f178  mov 0x1,r29
ram:0002f17a  jr 0x0002f34e
ram:0002f17e  LAB_ram_0002f17e: mov r11,r6
ram:0002f180  mov 0xc394c,r7
ram:0002f186  jarl 0x000be4c6,lp
ram:0002f18a  mov r10,r11
ram:0002f18c  cmp r0,r11
ram:0002f18e  setfe r11
ram:0002f192  mov r11,r29
ram:0002f194  jr 0x0002f34e
ram:0002f198  LAB_ram_0002f198: mov r11,r6
ram:0002f19a  mov 0xc3890,r7
ram:0002f1a0  jarl 0x000be4b2,lp
ram:0002f1a4  mov 0x1,r29
ram:0002f1a6  jr 0x0002f34e
ram:0002f1aa  LAB_ram_0002f1aa: mov 0xc3964,r6
ram:0002f1b0  jarl 0x0002efe2,lp
ram:0002f1b4  mov 0xc3984,r6
ram:0002f1ba  jarl 0x0002efe2,lp
ram:0002f1be  mov 0xc39a8,r6
ram:0002f1c4  jarl 0x0002efe2,lp
ram:0002f1c8  mov 0xc38a8,r6
ram:0002f1ce  jarl 0x0002efe2,lp
ram:0002f1d2  mov 0xc39d0,r6
ram:0002f1d8  jarl 0x0002efe2,lp
ram:0002f1dc  mov 0xc38d0,r6
ram:0002f1e2  jarl 0x0002efe2,lp
ram:0002f1e6  mov 0xc3a14,r6
ram:0002f1ec  jarl 0x0002efe2,lp
ram:0002f1f0  mov 0xc3a58,r6
ram:0002f1f6  jarl 0x0002efe2,lp
ram:0002f1fa  mov 0xc3904,r6
ram:0002f200  jarl 0x0002efe2,lp
ram:0002f204  mov 0x1,r29
ram:0002f206  jr 0x0002f34e
ram:0002f20a  LAB_ram_0002f20a: mov -0x1,r17
ram:0002f20c  st.b r17,0x3[sp]
ram:0002f210  mov 0x10463e7,r15
ram:0002f216  addi 0x50,r15,r16
ram:0002f21a  mov r16,r6
ram:0002f21c  mov 0xc38a0,r7
ram:0002f222  jarl 0x000be4c6,lp
ram:0002f226  mov r10,r11
ram:0002f228  cmp r0,r11
ram:0002f22a  bne 0x0002f234
ram:0002f22c  mov 0x1,r14
ram:0002f22e  st.b r14,0x3[sp]
ram:0002f232  br 0x0002f308
ram:0002f234  LAB_ram_0002f234: mov 0x10463e7,r12
ram:0002f23a  addi 0x50,r12,r13
ram:0002f23e  mov r13,r6
ram:0002f240  mov 0xc3898,r7
ram:0002f246  jarl 0x000be4c6,lp
ram:0002f24a  mov r10,r11
ram:0002f24c  cmp r0,r11
ram:0002f24e  bne 0x0002f258
ram:0002f250  mov 0x5,r11
ram:0002f252  st.b r11,0x3[sp]
ram:0002f256  br 0x0002f308
ram:0002f258  LAB_ram_0002f258: mov 0x10463e7,r17
ram:0002f25e  addi 0x50,r17,r10
ram:0002f262  mov r10,r6
ram:0002f264  mov 0xc3958,r7
ram:0002f26a  jarl 0x000be4c6,lp
ram:0002f26e  mov r10,r11
ram:0002f270  cmp r0,r11
ram:0002f272  bne 0x0002f27c
ram:0002f274  mov 0x6,r16
ram:0002f276  st.b r16,0x3[sp]
ram:0002f27a  br 0x0002f308
ram:0002f27c  LAB_ram_0002f27c: mov 0x10463e7,r14
ram:0002f282  addi 0x50,r14,r15
ram:0002f286  mov r15,r6
ram:0002f288  mov 0xc387c,r7
ram:0002f28e  jarl 0x000be4c6,lp
ram:0002f292  mov r10,r11
ram:0002f294  cmp r0,r11
ram:0002f296  bne 0x0002f2a0
ram:0002f298  mov 0x7,r13
ram:0002f29a  st.b r13,0x3[sp]
ram:0002f29e  br 0x0002f308
ram:0002f2a0  LAB_ram_0002f2a0: mov 0x10463e7,r11
ram:0002f2a6  addi 0x50,r11,r12
ram:0002f2aa  mov r12,r6
ram:0002f2ac  mov 0xc3884,r7
ram:0002f2b2  jarl 0x000be4c6,lp
ram:0002f2b6  mov r10,r11
ram:0002f2b8  cmp r0,r11
ram:0002f2ba  be 0x0002f2ce
ram:0002f2bc  mov 0x10463e7,r17
ram:0002f2c2  addi 0x50,r17,r10
ram:0002f2c6  ld.b 0x0[r10],r16
ram:0002f2ca  cmp r0,r16
ram:0002f2cc  bne 0x0002f2d4
ram:0002f2ce  LAB_ram_0002f2ce: st.b r0,0x3[sp]
ram:0002f2d2  br 0x0002f308
ram:0002f2d4  LAB_ram_0002f2d4: mov 0x10463e7,r14
ram:0002f2da  addi 0x50,r14,r15
ram:0002f2de  mov r15,r6
ram:0002f2e0  mov 0xc388c,r7
ram:0002f2e6  jarl 0x000be4c6,lp
ram:0002f2ea  mov r10,r11
ram:0002f2ec  cmp r0,r11
ram:0002f2ee  be 0x0002f302
ram:0002f2f0  mov 0x10463e7,r12
ram:0002f2f6  addi 0x50,r12,r13
ram:0002f2fa  ld.b 0x0[r13],r11
ram:0002f2fe  cmp r0,r11
ram:0002f300  bne 0x0002f308
ram:0002f302  LAB_ram_0002f302: mov -0x2,r10
ram:0002f304  st.b r10,0x3[sp]
ram:0002f308  LAB_ram_0002f308: ld.b 0x3[sp],r17
ram:0002f30c  cmp -0x2,r17
ram:0002f30e  bne 0x0002f336
ram:0002f310  movea 0xf0,r0,r6
ram:0002f314  mov 0x0,r7
ram:0002f316  mov 0x0,r8
ram:0002f318  jarl 0x0003a250,lp
ram:0002f31c  movea 0xc9,r0,r6
ram:0002f320  mov 0x0,r7
ram:0002f322  mov 0x0,r8
ram:0002f324  jarl 0x0003a3a2,lp
ram:0002f328  mov 0xc39f8,r6
ram:0002f32e  jarl 0x0002efe2,lp
ram:0002f332  mov 0x1,r29
ram:0002f334  br 0x0002f34e
ram:0002f336  LAB_ram_0002f336: ld.b 0x3[sp],r16
ram:0002f33a  cmp r0,r16
ram:0002f33c  blt 0x0002f34e
ram:0002f33e  movea 0x3,sp,r7
ram:0002f342  movea 0xc8,r0,r6
ram:0002f346  mov 0x1,r8
ram:0002f348  jarl 0x0003a250,lp
ram:0002f34c  mov 0x1,r29
ram:0002f34e  LAB_ram_0002f34e: mov r29,r15
ram:0002f350  mov r15,r11
ram:0002f352  zxb r11
ram:0002f354  mov r11,r10
ram:0002f356  ld.w 0x8[sp],lp
ram:0002f35a  ld.w 0x4[sp],r29
ram:0002f35e  add 0xc,sp
ram:0002f360  jmp [lp]
*/
