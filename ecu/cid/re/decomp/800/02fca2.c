// shell_cmd_debugpins @ ram:0002fca2  (326 bytes)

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
      strcpy(param_2,&DAT_ram_000bde3c);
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
  else if (((param_1 == 5) && (DAT_ram_010d4d1f != '\0')) && (DAT_ram_010d4d6f != '\0')) {
    uVar2 = shell_parse_number(&DAT_ram_010d4d1f);
    uVar2 = uVar2 & 0xffff;
    uVar3 = shell_parse_number(&DAT_ram_010d4d6f);
    if (uVar2 < 4) {
      (&DAT_ram_010801c0)[uVar2] = uVar3 & 0xffff;
      sprintf(&DAT_ram_010d5217,"Mask 0x%X set for debug group 0x%X\r\n",uVar3 & 0xffff,uVar2);
      shell_print(&DAT_ram_010d5217);
      bVar4 = true;
    }
    else {
      shell_print("DEBUG INSTRUCTION - GROUP INVALID\r\n");
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:0002fca2  add -0xc,sp
ram:0002fca4  st.w lp,0x8[sp]
ram:0002fca8  st.w r28,0x4[sp]
ram:0002fcac  st.w r29,0x0[sp]
ram:0002fcb0  mov r7,r11
ram:0002fcb2  mov 0x0,r29
ram:0002fcb4  mov r6,r10
ram:0002fcb6  cmp 0x3,r10
ram:0002fcb8  bnc 0x0002fcc6
ram:0002fcba  cmp r0,r10
ram:0002fcbc  be 0x0002fd0c
ram:0002fcbe  cmp 0x2,r10
ram:0002fcc0  be 0x0002fcfc
ram:0002fcc2  jr 0x0002fdd0
ram:0002fcc6  LAB_ram_0002fcc6: cmp 0x4,r10
ram:0002fcc8  bc 0x0002fcd4
ram:0002fcca  be 0x0002fce4
ram:0002fccc  cmp 0x5,r10
ram:0002fcce  be 0x0002fd38
ram:0002fcd0  jr 0x0002fdd0
ram:0002fcd4  LAB_ram_0002fcd4: mov r11,r6
ram:0002fcd6  mov 0xbde40,r7
ram:0002fcdc  jarl 0x000b8076,lp
ram:0002fce0  mov 0x1,r29
ram:0002fce2  br 0x0002fdd0
ram:0002fce4  LAB_ram_0002fce4: mov r11,r6
ram:0002fce6  mov 0xbde50,r7
ram:0002fcec  jarl 0x000b808a,lp
ram:0002fcf0  mov r10,r11
ram:0002fcf2  cmp r0,r11
ram:0002fcf4  setfe r11
ram:0002fcf8  mov r11,r29
ram:0002fcfa  br 0x0002fdd0
ram:0002fcfc  LAB_ram_0002fcfc: mov r11,r6
ram:0002fcfe  mov 0xbde3c,r7
ram:0002fd04  jarl 0x000b8076,lp
ram:0002fd08  mov 0x1,r29
ram:0002fd0a  br 0x0002fdd0
ram:0002fd0c  LAB_ram_0002fd0c: mov 0xbdec8,r6
ram:0002fd12  jarl 0x0002e740,lp
ram:0002fd16  mov 0xbde80,r6
ram:0002fd1c  jarl 0x0002e740,lp
ram:0002fd20  mov 0xbde60,r6
ram:0002fd26  jarl 0x0002e740,lp
ram:0002fd2a  mov 0xbdef8,r6
ram:0002fd30  jarl 0x0002e740,lp
ram:0002fd34  mov 0x1,r29
ram:0002fd36  br 0x0002fdd0
ram:0002fd38  LAB_ram_0002fd38: mov 0x10d4ccf,r16
ram:0002fd3e  addi 0x50,r16,r17
ram:0002fd42  ld.b 0x0[r17],r15
ram:0002fd46  cmp r0,r15
ram:0002fd48  be 0x0002fdd0
ram:0002fd4a  mov 0x10d4ccf,r13
ram:0002fd50  addi 0xa0,r13,r14
ram:0002fd54  ld.b 0x0[r14],r12
ram:0002fd58  cmp r0,r12
ram:0002fd5a  be 0x0002fdd0
ram:0002fd5c  mov 0x10d4ccf,r10
ram:0002fd62  addi 0x50,r10,r11
ram:0002fd66  mov r11,r6
ram:0002fd68  jarl 0x000324ee,lp
ram:0002fd6c  zxh r10
ram:0002fd6e  mov r10,r28
ram:0002fd70  mov 0x10d4ccf,r16
ram:0002fd76  addi 0xa0,r16,r17
ram:0002fd7a  mov r17,r6
ram:0002fd7c  jarl 0x000324ee,lp
ram:0002fd80  zxh r10
ram:0002fd82  mov r10,r16
ram:0002fd84  mov r28,r15
ram:0002fd86  cmp 0x4,r15
ram:0002fd88  bnc 0x0002fdc6
ram:0002fd8a  mov r28,r13
ram:0002fd8c  shl 0x2,r13
ram:0002fd8e  mov r13,r14
ram:0002fd90  mov 0x10801c0,r11
ram:0002fd96  mov r14,r12
ram:0002fd98  add r11,r12
ram:0002fd9a  mov r16,r10
ram:0002fd9c  st.w r10,0x0[r12]
ram:0002fda0  mov r16,r17
ram:0002fda2  mov r17,r8
ram:0002fda4  mov r28,r16
ram:0002fda6  mov r16,r9
ram:0002fda8  mov 0x10d5217,r6
ram:0002fdae  mov 0xbdf18,r7
ram:0002fdb4  jarl 0x000b7532,lp
ram:0002fdb8  mov 0x10d5217,r6
ram:0002fdbe  jarl 0x0002e740,lp
ram:0002fdc2  mov 0x1,r29
ram:0002fdc4  br 0x0002fdd0
ram:0002fdc6  LAB_ram_0002fdc6: mov 0xbdea4,r6
ram:0002fdcc  jarl 0x0002e740,lp
ram:0002fdd0  LAB_ram_0002fdd0: mov r29,r15
ram:0002fdd2  mov r15,r11
ram:0002fdd4  zxb r11
ram:0002fdd6  mov r11,r10
ram:0002fdd8  ld.w 0x8[sp],lp
ram:0002fddc  ld.w 0x0[sp],r29
ram:0002fde0  ld.w 0x4[sp],r28
ram:0002fde4  add 0xc,sp
ram:0002fde6  jmp [lp]
*/
