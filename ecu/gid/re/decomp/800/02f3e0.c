// FUN_ram_0002f3e0 @ ram:0002f3e0  (548 bytes)

bool FUN_ram_0002f3e0(uint param_1,undefined4 param_2)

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
      FUN_ram_000bd5f2(param_2,"dctrl");
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"SetScreen");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"setscreen");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    cStack_9 = -1;
    iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,"square");
    if (iVar1 == 0) {
      cStack_9 = '\x01';
    }
    else {
      iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,"lines");
      if (iVar1 == 0) {
        cStack_9 = '\x05';
      }
      else {
        iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,"lines_inv");
        if (iVar1 == 0) {
          cStack_9 = '\x06';
        }
        else {
          iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,"pattern");
          if (iVar1 == 0) {
            cStack_9 = '\a';
          }
          else {
            iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,"default");
            if ((iVar1 == 0) || (DAT_ram_01045b0f == '\0')) {
              cStack_9 = '\0';
            }
            else {
              iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_000c2a34);
              if ((iVar1 == 0) || (DAT_ram_01045b0f == '\0')) {
                cStack_9 = -2;
              }
            }
          }
        }
      }
    }
    if (cStack_9 == -2) {
      cs_post_message(0xf0,0,0);
      FUN_ram_0003a638(0xc9,0,0);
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
ram:0002f3e0  add -0xc,sp
ram:0002f3e2  st.w lp,0x8[sp]
ram:0002f3e6  st.w r29,0x4[sp]
ram:0002f3ea  mov r7,r11
ram:0002f3ec  mov 0x0,r29
ram:0002f3ee  mov r6,r10
ram:0002f3f0  cmp 0x3,r10
ram:0002f3f2  bnc 0x0002f400
ram:0002f3f4  cmp r0,r10
ram:0002f3f6  be 0x0002f44c
ram:0002f3f8  cmp 0x2,r10
ram:0002f3fa  be 0x0002f43a
ram:0002f3fc  jr 0x0002f5f0
ram:0002f400  LAB_ram_0002f400: cmp 0x4,r10
ram:0002f402  bc 0x0002f40e
ram:0002f404  be 0x0002f420
ram:0002f406  cmp 0x5,r10
ram:0002f408  be 0x0002f4ac
ram:0002f40a  jr 0x0002f5f0
ram:0002f40e  LAB_ram_0002f40e: mov r11,r6
ram:0002f410  mov 0xc2ae8,r7
ram:0002f416  jarl 0x000bd5f2,lp
ram:0002f41a  mov 0x1,r29
ram:0002f41c  jr 0x0002f5f0
ram:0002f420  LAB_ram_0002f420: mov r11,r6
ram:0002f422  mov 0xc2af4,r7
ram:0002f428  jarl 0x000bd606,lp
ram:0002f42c  mov r10,r11
ram:0002f42e  cmp r0,r11
ram:0002f430  setfe r11
ram:0002f434  mov r11,r29
ram:0002f436  jr 0x0002f5f0
ram:0002f43a  LAB_ram_0002f43a: mov r11,r6
ram:0002f43c  mov 0xc2a38,r7
ram:0002f442  jarl 0x000bd5f2,lp
ram:0002f446  mov 0x1,r29
ram:0002f448  jr 0x0002f5f0
ram:0002f44c  LAB_ram_0002f44c: mov 0xc2b0c,r6
ram:0002f452  jarl 0x0002f284,lp
ram:0002f456  mov 0xc2b2c,r6
ram:0002f45c  jarl 0x0002f284,lp
ram:0002f460  mov 0xc2b50,r6
ram:0002f466  jarl 0x0002f284,lp
ram:0002f46a  mov 0xc2a50,r6
ram:0002f470  jarl 0x0002f284,lp
ram:0002f474  mov 0xc2b78,r6
ram:0002f47a  jarl 0x0002f284,lp
ram:0002f47e  mov 0xc2a78,r6
ram:0002f484  jarl 0x0002f284,lp
ram:0002f488  mov 0xc2bbc,r6
ram:0002f48e  jarl 0x0002f284,lp
ram:0002f492  mov 0xc2c00,r6
ram:0002f498  jarl 0x0002f284,lp
ram:0002f49c  mov 0xc2aac,r6
ram:0002f4a2  jarl 0x0002f284,lp
ram:0002f4a6  mov 0x1,r29
ram:0002f4a8  jr 0x0002f5f0
ram:0002f4ac  LAB_ram_0002f4ac: mov -0x1,r17
ram:0002f4ae  st.b r17,0x3[sp]
ram:0002f4b2  mov 0x1045abf,r15
ram:0002f4b8  addi 0x50,r15,r16
ram:0002f4bc  mov r16,r6
ram:0002f4be  mov 0xc2a48,r7
ram:0002f4c4  jarl 0x000bd606,lp
ram:0002f4c8  mov r10,r11
ram:0002f4ca  cmp r0,r11
ram:0002f4cc  bne 0x0002f4d6
ram:0002f4ce  mov 0x1,r14
ram:0002f4d0  st.b r14,0x3[sp]
ram:0002f4d4  br 0x0002f5aa
ram:0002f4d6  LAB_ram_0002f4d6: mov 0x1045abf,r12
ram:0002f4dc  addi 0x50,r12,r13
ram:0002f4e0  mov r13,r6
ram:0002f4e2  mov 0xc2a40,r7
ram:0002f4e8  jarl 0x000bd606,lp
ram:0002f4ec  mov r10,r11
ram:0002f4ee  cmp r0,r11
ram:0002f4f0  bne 0x0002f4fa
ram:0002f4f2  mov 0x5,r11
ram:0002f4f4  st.b r11,0x3[sp]
ram:0002f4f8  br 0x0002f5aa
ram:0002f4fa  LAB_ram_0002f4fa: mov 0x1045abf,r17
ram:0002f500  addi 0x50,r17,r10
ram:0002f504  mov r10,r6
ram:0002f506  mov 0xc2b00,r7
ram:0002f50c  jarl 0x000bd606,lp
ram:0002f510  mov r10,r11
ram:0002f512  cmp r0,r11
ram:0002f514  bne 0x0002f51e
ram:0002f516  mov 0x6,r16
ram:0002f518  st.b r16,0x3[sp]
ram:0002f51c  br 0x0002f5aa
ram:0002f51e  LAB_ram_0002f51e: mov 0x1045abf,r14
ram:0002f524  addi 0x50,r14,r15
ram:0002f528  mov r15,r6
ram:0002f52a  mov 0xc2a24,r7
ram:0002f530  jarl 0x000bd606,lp
ram:0002f534  mov r10,r11
ram:0002f536  cmp r0,r11
ram:0002f538  bne 0x0002f542
ram:0002f53a  mov 0x7,r13
ram:0002f53c  st.b r13,0x3[sp]
ram:0002f540  br 0x0002f5aa
ram:0002f542  LAB_ram_0002f542: mov 0x1045abf,r11
ram:0002f548  addi 0x50,r11,r12
ram:0002f54c  mov r12,r6
ram:0002f54e  mov 0xc2a2c,r7
ram:0002f554  jarl 0x000bd606,lp
ram:0002f558  mov r10,r11
ram:0002f55a  cmp r0,r11
ram:0002f55c  be 0x0002f570
ram:0002f55e  mov 0x1045abf,r17
ram:0002f564  addi 0x50,r17,r10
ram:0002f568  ld.b 0x0[r10],r16
ram:0002f56c  cmp r0,r16
ram:0002f56e  bne 0x0002f576
ram:0002f570  LAB_ram_0002f570: st.b r0,0x3[sp]
ram:0002f574  br 0x0002f5aa
ram:0002f576  LAB_ram_0002f576: mov 0x1045abf,r14
ram:0002f57c  addi 0x50,r14,r15
ram:0002f580  mov r15,r6
ram:0002f582  mov 0xc2a34,r7
ram:0002f588  jarl 0x000bd606,lp
ram:0002f58c  mov r10,r11
ram:0002f58e  cmp r0,r11
ram:0002f590  be 0x0002f5a4
ram:0002f592  mov 0x1045abf,r12
ram:0002f598  addi 0x50,r12,r13
ram:0002f59c  ld.b 0x0[r13],r11
ram:0002f5a0  cmp r0,r11
ram:0002f5a2  bne 0x0002f5aa
ram:0002f5a4  LAB_ram_0002f5a4: mov -0x2,r10
ram:0002f5a6  st.b r10,0x3[sp]
ram:0002f5aa  LAB_ram_0002f5aa: ld.b 0x3[sp],r17
ram:0002f5ae  cmp -0x2,r17
ram:0002f5b0  bne 0x0002f5d8
ram:0002f5b2  movea 0xf0,r0,r6
ram:0002f5b6  mov 0x0,r7
ram:0002f5b8  mov 0x0,r8
ram:0002f5ba  jarl 0x0003a4e6,lp
ram:0002f5be  movea 0xc9,r0,r6
ram:0002f5c2  mov 0x0,r7
ram:0002f5c4  mov 0x0,r8
ram:0002f5c6  jarl 0x0003a638,lp
ram:0002f5ca  mov 0xc2ba0,r6
ram:0002f5d0  jarl 0x0002f284,lp
ram:0002f5d4  mov 0x1,r29
ram:0002f5d6  br 0x0002f5f0
ram:0002f5d8  LAB_ram_0002f5d8: ld.b 0x3[sp],r16
ram:0002f5dc  cmp r0,r16
ram:0002f5de  blt 0x0002f5f0
ram:0002f5e0  movea 0x3,sp,r7
ram:0002f5e4  movea 0xc8,r0,r6
ram:0002f5e8  mov 0x1,r8
ram:0002f5ea  jarl 0x0003a4e6,lp
ram:0002f5ee  mov 0x1,r29
ram:0002f5f0  LAB_ram_0002f5f0: mov r29,r15
ram:0002f5f2  mov r15,r11
ram:0002f5f4  zxb r11
ram:0002f5f6  mov r11,r10
ram:0002f5f8  ld.w 0x8[sp],lp
ram:0002f5fc  ld.w 0x4[sp],r29
ram:0002f600  add 0xc,sp
ram:0002f602  jmp [lp]
*/
