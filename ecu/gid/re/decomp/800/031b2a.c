// FUN_ram_00031b2a @ ram:00031b2a  (532 bytes)

bool FUN_ram_00031b2a(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("DbgText: DbgText [\'off\' | \'toggle_frame\' | \'size\' | \'uncoded]\r\n");
      shell_print("         DbgText [\'font\' | \'alignment\']\r\n");
      shell_print(" \'off\'         : Turn of text debugging.\r\n");
      shell_print(" \'size\'        : The size of the text area set.\r\n");
      shell_print(" \'toggle_frame\': toggle frame around the text area.\r\n");
      shell_print(" \'uncoded\'     : remove character decoding.\r\n");
      shell_print(" \'font\'        : Write default font.\r\n");
      shell_print(" \'alignment\'   : Write default alignment.\r\n\r\n");
      shell_print(" ex: dbgtext size\r\n");
      shell_print("     dbgtext toggle_frame\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c4820);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"DbgText");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"dbgtext");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000bd606(&DAT_ram_000c481c,&DAT_ram_01045b0f);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_000bd606(&DAT_ram_000c4820,&DAT_ram_01045b0f), iVar1 == 0))
    {
      FUN_ram_0004b69c(0);
      shell_print("Text debugging disabled.\r\n");
      bVar2 = true;
    }
    else {
      iVar1 = FUN_ram_000bd606(&DAT_ram_000c4824,&DAT_ram_01045b0f);
      if (iVar1 == 0) {
        FUN_ram_0004b69c(1);
        shell_print("Text fields are now showing size.\r\n");
        bVar2 = true;
      }
      else {
        iVar1 = FUN_ram_000bd606("toggle_frame",&DAT_ram_01045b0f);
        if (iVar1 == 0) {
          FUN_ram_0004b688();
          shell_print("Frames toggled.\r\n");
          bVar2 = true;
        }
        else {
          iVar1 = FUN_ram_000bd606("uncoded",&DAT_ram_01045b0f);
          if (iVar1 == 0) {
            FUN_ram_0004b69c(2);
            shell_print("Text fields are not decoded.\r\n");
            bVar2 = true;
          }
          else {
            iVar1 = FUN_ram_000bd606(&DAT_ram_000c482c,&DAT_ram_01045b0f);
            if (iVar1 == 0) {
              FUN_ram_0004b69c(3);
              shell_print("Text fields default font displayed.\r\n");
              bVar2 = true;
            }
            else {
              iVar1 = FUN_ram_000bd606("alignment",&DAT_ram_01045b0f);
              if (iVar1 == 0) {
                FUN_ram_0004b69c(4);
                shell_print("Text fields default alignment displayed.\r\n");
                bVar2 = true;
              }
            }
          }
        }
      }
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:00031b2a  add -0x8,sp
ram:00031b2c  st.w lp,0x4[sp]
ram:00031b30  st.w r29,0x0[sp]
ram:00031b34  mov r7,r11
ram:00031b36  mov 0x0,r29
ram:00031b38  mov r6,r10
ram:00031b3a  cmp 0x3,r10
ram:00031b3c  bnc 0x00031b4a
ram:00031b3e  cmp r0,r10
ram:00031b40  be 0x00031b96
ram:00031b42  cmp 0x2,r10
ram:00031b44  be 0x00031b84
ram:00031b46  jr 0x00031d2c
ram:00031b4a  LAB_ram_00031b4a: cmp 0x4,r10
ram:00031b4c  bc 0x00031b58
ram:00031b4e  be 0x00031b6a
ram:00031b50  cmp 0x5,r10
ram:00031b52  be 0x00031c00
ram:00031b54  jr 0x00031d2c
ram:00031b58  LAB_ram_00031b58: mov r11,r6
ram:00031b5a  mov 0xc4804,r7
ram:00031b60  jarl 0x000bd5f2,lp
ram:00031b64  mov 0x1,r29
ram:00031b66  jr 0x00031d2c
ram:00031b6a  LAB_ram_00031b6a: mov r11,r6
ram:00031b6c  mov 0xc480c,r7
ram:00031b72  jarl 0x000bd606,lp
ram:00031b76  mov r10,r11
ram:00031b78  cmp r0,r11
ram:00031b7a  setfe r11
ram:00031b7e  mov r11,r29
ram:00031b80  jr 0x00031d2c
ram:00031b84  LAB_ram_00031b84: mov r11,r6
ram:00031b86  mov 0xc4820,r7
ram:00031b8c  jarl 0x000bd5f2,lp
ram:00031b90  mov 0x1,r29
ram:00031b92  jr 0x00031d2c
ram:00031b96  LAB_ram_00031b96: mov 0xc4834,r6
ram:00031b9c  jarl 0x0002f284,lp
ram:00031ba0  mov 0xc48c8,r6
ram:00031ba6  jarl 0x0002f284,lp
ram:00031baa  mov 0xc4a08,r6
ram:00031bb0  jarl 0x0002f284,lp
ram:00031bb4  mov 0xc48f4,r6
ram:00031bba  jarl 0x0002f284,lp
ram:00031bbe  mov 0xc4928,r6
ram:00031bc4  jarl 0x0002f284,lp
ram:00031bc8  mov 0xc4960,r6
ram:00031bce  jarl 0x0002f284,lp
ram:00031bd2  mov 0xc4a34,r6
ram:00031bd8  jarl 0x0002f284,lp
ram:00031bdc  mov 0xc4990,r6
ram:00031be2  jarl 0x0002f284,lp
ram:00031be6  mov 0xc4874,r6
ram:00031bec  jarl 0x0002f284,lp
ram:00031bf0  mov 0xc4888,r6
ram:00031bf6  jarl 0x0002f284,lp
ram:00031bfa  mov 0x1,r29
ram:00031bfc  jr 0x00031d2c
ram:00031c00  LAB_ram_00031c00: mov 0x1045abf,r16
ram:00031c06  addi 0x50,r16,r17
ram:00031c0a  mov r17,r7
ram:00031c0c  mov 0xc481c,r6
ram:00031c12  jarl 0x000bd606,lp
ram:00031c16  cmp r0,r10
ram:00031c18  be 0x00031c34
ram:00031c1a  mov 0x1045abf,r14
ram:00031c20  addi 0x50,r14,r15
ram:00031c24  mov r15,r7
ram:00031c26  mov 0xc4820,r6
ram:00031c2c  jarl 0x000bd606,lp
ram:00031c30  cmp r0,r10
ram:00031c32  bne 0x00031c48
ram:00031c34  LAB_ram_00031c34: mov 0x0,r6
ram:00031c36  jarl 0x0004b69c,lp
ram:00031c3a  mov 0xc4a5c,r6
ram:00031c40  jarl 0x0002f284,lp
ram:00031c44  mov 0x1,r29
ram:00031c46  br 0x00031d2c
ram:00031c48  LAB_ram_00031c48: mov 0x1045abf,r12
ram:00031c4e  addi 0x50,r12,r13
ram:00031c52  mov r13,r7
ram:00031c54  mov 0xc4824,r6
ram:00031c5a  jarl 0x000bd606,lp
ram:00031c5e  cmp r0,r10
ram:00031c60  bne 0x00031c76
ram:00031c62  mov 0x1,r6
ram:00031c64  jarl 0x0004b69c,lp
ram:00031c68  mov 0xc48a4,r6
ram:00031c6e  jarl 0x0002f284,lp
ram:00031c72  mov 0x1,r29
ram:00031c74  br 0x00031d2c
ram:00031c76  LAB_ram_00031c76: mov 0x1045abf,r10
ram:00031c7c  addi 0x50,r10,r11
ram:00031c80  mov r11,r7
ram:00031c82  mov 0xc4a78,r6
ram:00031c88  jarl 0x000bd606,lp
ram:00031c8c  cmp r0,r10
ram:00031c8e  bne 0x00031ca2
ram:00031c90  jarl 0x0004b688,lp
ram:00031c94  mov 0xc49c0,r6
ram:00031c9a  jarl 0x0002f284,lp
ram:00031c9e  mov 0x1,r29
ram:00031ca0  br 0x00031d2c
ram:00031ca2  LAB_ram_00031ca2: mov 0x1045abf,r16
ram:00031ca8  addi 0x50,r16,r17
ram:00031cac  mov r17,r7
ram:00031cae  mov 0xc4814,r6
ram:00031cb4  jarl 0x000bd606,lp
ram:00031cb8  cmp r0,r10
ram:00031cba  bne 0x00031cd0
ram:00031cbc  mov 0x2,r6
ram:00031cbe  jarl 0x0004b69c,lp
ram:00031cc2  mov 0xc4a88,r6
ram:00031cc8  jarl 0x0002f284,lp
ram:00031ccc  mov 0x1,r29
ram:00031cce  br 0x00031d2c
ram:00031cd0  LAB_ram_00031cd0: mov 0x1045abf,r14
ram:00031cd6  addi 0x50,r14,r15
ram:00031cda  mov r15,r7
ram:00031cdc  mov 0xc482c,r6
ram:00031ce2  jarl 0x000bd606,lp
ram:00031ce6  cmp r0,r10
ram:00031ce8  bne 0x00031cfe
ram:00031cea  mov 0x3,r6
ram:00031cec  jarl 0x0004b69c,lp
ram:00031cf0  mov 0xc49d4,r6
ram:00031cf6  jarl 0x0002f284,lp
ram:00031cfa  mov 0x1,r29
ram:00031cfc  br 0x00031d2c
ram:00031cfe  LAB_ram_00031cfe: mov 0x1045abf,r12
ram:00031d04  addi 0x50,r12,r13
ram:00031d08  mov r13,r7
ram:00031d0a  mov 0xc49fc,r6
ram:00031d10  jarl 0x000bd606,lp
ram:00031d14  mov r10,r11
ram:00031d16  cmp r0,r11
ram:00031d18  bne 0x00031d2c
ram:00031d1a  mov 0x4,r6
ram:00031d1c  jarl 0x0004b69c,lp
ram:00031d20  mov 0xc4aa8,r6
ram:00031d26  jarl 0x0002f284,lp
ram:00031d2a  mov 0x1,r29
ram:00031d2c  LAB_ram_00031d2c: mov r29,r11
ram:00031d2e  zxb r11
ram:00031d30  mov r11,r10
ram:00031d32  ld.w 0x4[sp],lp
ram:00031d36  ld.w 0x0[sp],r29
ram:00031d3a  add 0x8,sp
ram:00031d3c  jmp [lp]
*/
