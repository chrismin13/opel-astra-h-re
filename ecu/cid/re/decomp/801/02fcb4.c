// shell_cmd_debugpins @ ram:0002fcb4  (326 bytes)

/* Command SetDebugPinMask: group 0-3, decimal mask */

bool shell_cmd_debugpins(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  bVar4 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("SetDebugPinMask: SetDebugPinMask arg1 arg2\r\n");
      shell_print("Sets the mask for the debug pins.\r\n");
      shell_print("arg1 - debug pin group (0-3).\r\n");
      shell_print("arg2 - decimal mask value.\r\n");
      bVar4 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bed08);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"SetDebugPinMask");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"setdebugpinmask");
    bVar4 = iVar1 == 0;
  }
  else if (((param_1 == 5) && (DAT_ram_010d5647 != '\0')) && (DAT_ram_010d5697 != '\0')) {
    uVar2 = shell_parse_number(&DAT_ram_010d5647);
    uVar2 = uVar2 & 0xffff;
    uVar3 = shell_parse_number(&DAT_ram_010d5697);
    if (uVar2 < 4) {
      (&DAT_ram_010801c0)[uVar2] = uVar3 & 0xffff;
      sprintf(&DAT_ram_010d5b3f,"Mask 0x%X set for debug group 0x%X\r\n",uVar3 & 0xffff,uVar2);
      shell_print(&DAT_ram_010d5b3f);
      bVar4 = true;
    }
    else {
      shell_print("DEBUG INSTRUCTION - GROUP INVALID\r\n");
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0002fcb4  add -0xc,sp
ram:0002fcb6  st.w lp,0x8[sp]
ram:0002fcba  st.w r28,0x4[sp]
ram:0002fcbe  st.w r29,0x0[sp]
ram:0002fcc2  mov r7,r11
ram:0002fcc4  mov 0x0,r29
ram:0002fcc6  mov r6,r10
ram:0002fcc8  cmp 0x3,r10
ram:0002fcca  bnc 0x0002fcd8
ram:0002fccc  cmp r0,r10
ram:0002fcce  be 0x0002fd1e
ram:0002fcd0  cmp 0x2,r10
ram:0002fcd2  be 0x0002fd0e
ram:0002fcd4  jr 0x0002fde2
ram:0002fcd8  LAB_ram_0002fcd8: cmp 0x4,r10
ram:0002fcda  bc 0x0002fce6
ram:0002fcdc  be 0x0002fcf6
ram:0002fcde  cmp 0x5,r10
ram:0002fce0  be 0x0002fd4a
ram:0002fce2  jr 0x0002fde2
ram:0002fce6  LAB_ram_0002fce6: mov r11,r6
ram:0002fce8  mov 0xbed0c,r7
ram:0002fcee  jarl 0x000b8f26,lp
ram:0002fcf2  mov 0x1,r29
ram:0002fcf4  br 0x0002fde2
ram:0002fcf6  LAB_ram_0002fcf6: mov r11,r6
ram:0002fcf8  mov 0xbed1c,r7
ram:0002fcfe  jarl 0x000b8f3a,lp
ram:0002fd02  mov r10,r11
ram:0002fd04  cmp r0,r11
ram:0002fd06  setfe r11
ram:0002fd0a  mov r11,r29
ram:0002fd0c  br 0x0002fde2
ram:0002fd0e  LAB_ram_0002fd0e: mov r11,r6
ram:0002fd10  mov 0xbed08,r7
ram:0002fd16  jarl 0x000b8f26,lp
ram:0002fd1a  mov 0x1,r29
ram:0002fd1c  br 0x0002fde2
ram:0002fd1e  LAB_ram_0002fd1e: mov 0xbed94,r6
ram:0002fd24  jarl 0x0002e752,lp
ram:0002fd28  mov 0xbed4c,r6
ram:0002fd2e  jarl 0x0002e752,lp
ram:0002fd32  mov 0xbed2c,r6
ram:0002fd38  jarl 0x0002e752,lp
ram:0002fd3c  mov 0xbedc4,r6
ram:0002fd42  jarl 0x0002e752,lp
ram:0002fd46  mov 0x1,r29
ram:0002fd48  br 0x0002fde2
ram:0002fd4a  LAB_ram_0002fd4a: mov 0x10d55f7,r16
ram:0002fd50  addi 0x50,r16,r17
ram:0002fd54  ld.b 0x0[r17],r15
ram:0002fd58  cmp r0,r15
ram:0002fd5a  be 0x0002fde2
ram:0002fd5c  mov 0x10d55f7,r13
ram:0002fd62  addi 0xa0,r13,r14
ram:0002fd66  ld.b 0x0[r14],r12
ram:0002fd6a  cmp r0,r12
ram:0002fd6c  be 0x0002fde2
ram:0002fd6e  mov 0x10d55f7,r10
ram:0002fd74  addi 0x50,r10,r11
ram:0002fd78  mov r11,r6
ram:0002fd7a  jarl 0x00032500,lp
ram:0002fd7e  zxh r10
ram:0002fd80  mov r10,r28
ram:0002fd82  mov 0x10d55f7,r16
ram:0002fd88  addi 0xa0,r16,r17
ram:0002fd8c  mov r17,r6
ram:0002fd8e  jarl 0x00032500,lp
ram:0002fd92  zxh r10
ram:0002fd94  mov r10,r16
ram:0002fd96  mov r28,r15
ram:0002fd98  cmp 0x4,r15
ram:0002fd9a  bnc 0x0002fdd8
ram:0002fd9c  mov r28,r13
ram:0002fd9e  shl 0x2,r13
ram:0002fda0  mov r13,r14
ram:0002fda2  mov 0x10801c0,r11
ram:0002fda8  mov r14,r12
ram:0002fdaa  add r11,r12
ram:0002fdac  mov r16,r10
ram:0002fdae  st.w r10,0x0[r12]
ram:0002fdb2  mov r16,r17
ram:0002fdb4  mov r17,r8
ram:0002fdb6  mov r28,r16
ram:0002fdb8  mov r16,r9
ram:0002fdba  mov 0x10d5b3f,r6
ram:0002fdc0  mov 0xbede4,r7
ram:0002fdc6  jarl 0x000b83e2,lp
ram:0002fdca  mov 0x10d5b3f,r6
ram:0002fdd0  jarl 0x0002e752,lp
ram:0002fdd4  mov 0x1,r29
ram:0002fdd6  br 0x0002fde2
ram:0002fdd8  LAB_ram_0002fdd8: mov 0xbed70,r6
ram:0002fdde  jarl 0x0002e752,lp
ram:0002fde2  LAB_ram_0002fde2: mov r29,r15
ram:0002fde4  mov r15,r11
ram:0002fde6  zxb r11
ram:0002fde8  mov r11,r10
ram:0002fdea  ld.w 0x8[sp],lp
ram:0002fdee  ld.w 0x0[sp],r29
ram:0002fdf2  ld.w 0x4[sp],r28
ram:0002fdf6  add 0xc,sp
ram:0002fdf8  jmp [lp]
*/
