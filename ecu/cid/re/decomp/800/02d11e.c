// shell_execute_line @ ram:0002d11e  (1038 bytes)

/* History, lower case, alias replacement, splits into command + 4 arguments (space or comma,
   quotes), dispatches */

void shell_execute_line(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  
  uVar5 = 0;
  cVar4 = ' ';
  bVar1 = false;
  uVar7 = 0;
  do {
    (&DAT_ram_010d4ccf)[(short)uVar7 * 0x50] = 0;
    uVar7 = uVar7 + 1;
  } while (uVar7 < 5);
  if (DAT_ram_010846f8 != '\0') {
    uVar7 = (ushort)DAT_ram_01083d93;
    DAT_ram_01083d93 = DAT_ram_01083d93 + 1;
    strcpy((short)(uVar7 % 10) * 0x50 + 0x1083d98,&DAT_ram_010846f8);
    DAT_ram_01083d93 = DAT_ram_01083d93 % 10;
  }
  str_to_lower(&DAT_ram_010846f8);
  uVar3 = 0;
  for (uVar8 = 0;
      ((uVar8 < DAT_ram_01083d90 && ((&DAT_ram_010846f8)[uVar8] != ' ')) &&
      ((&DAT_ram_010846f8)[uVar8] != ',')); uVar8 = uVar8 + 1 & 0xffff) {
    uVar6 = uVar3;
    if (((uVar3 < 0x4f) && ((&DAT_ram_010846f8)[uVar8] != ' ')) &&
       ((&DAT_ram_010846f8)[uVar8] != ',')) {
      uVar6 = uVar3 + 1 & 0xffff;
      (&DAT_ram_010d4ccf)[uVar3] = (&DAT_ram_010846f8)[uVar8];
    }
    cVar4 = (&DAT_ram_010846f8)[uVar8];
    uVar3 = uVar6;
  }
  (&DAT_ram_010d4ccf)[uVar3] = 0;
  uVar7 = 0;
  do {
    iVar2 = strcmp(&DAT_ram_010840b8 + (short)uVar7 * 0xa0,&DAT_ram_010d4ccf);
    if (iVar2 == 0) {
      strcpy(&DAT_ram_010d5217,&DAT_ram_010846f8 + uVar8);
      strcpy(&DAT_ram_010846f8,(short)uVar7 * 0xa0 + 0x1084108);
      uVar3 = strlen(&DAT_ram_010846f8);
      strncpy(&DAT_ram_010846f8 + (uVar3 & 0xffff),&DAT_ram_010d5217,0x50 - ((uVar3 & 0xffff) + 1));
      DAT_ram_01084747 = 0;
      DAT_ram_01083d90 = strlen(&DAT_ram_010846f8);
      uVar8 = 0;
      uVar3 = 0;
      break;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 10);
  for (; uVar8 < DAT_ram_01083d90; uVar8 = uVar8 + 1 & 0xffff) {
    if (((((&DAT_ram_010846f8)[uVar8] == ' ') && (cVar4 != ' ')) &&
        ((cVar4 != ',' && ((uVar5 < 4 && (!bVar1)))))) ||
       (((&DAT_ram_010846f8)[uVar8] == ',' &&
        ((((cVar4 != ' ' && (cVar4 != ',')) && (uVar5 < 4)) && (!bVar1)))))) {
      (&DAT_ram_010d4ccf)[uVar3 + (short)uVar5 * 0x50] = 0;
      uVar5 = uVar5 + 1;
      uVar6 = 0;
    }
    else {
      uVar6 = uVar3;
      if ((((uVar3 < 0x4f) && ((&DAT_ram_010846f8)[uVar8] != ' ')) &&
          (((&DAT_ram_010846f8)[uVar8] != ',' && (uVar5 < 5)))) || (bVar1)) {
        if (((&DAT_ram_010846f8)[uVar8] == '\"') || ((&DAT_ram_010846f8)[uVar8] == '\'')) {
          bVar1 = !bVar1;
        }
        else {
          uVar6 = uVar3 + 1 & 0xffff;
          (&DAT_ram_010d4ccf)[uVar3 + (short)uVar5 * 0x50] = (&DAT_ram_010846f8)[uVar8];
        }
      }
    }
    cVar4 = (&DAT_ram_010846f8)[uVar8];
    uVar3 = uVar6;
  }
  (&DAT_ram_010d4ccf)[uVar3 + (short)uVar5 * 0x50] = 0;
  shell_dispatch();
  DAT_ram_010846f8 = 0;
  DAT_ram_01083d90 = 0;
  DAT_ram_01083d94 = 10;
  iVar2 = shell_get_input_hook();
  if (iVar2 == 0) {
    shell_print(&DAT_ram_000bcb3f);
  }
  return;
}


/* ---- disassembly ----
ram:0002d11e  addi -0x1c,sp,sp
ram:0002d122  st.w lp,0x18[sp]
ram:0002d126  st.w r24,0x14[sp]
ram:0002d12a  st.w r25,0x10[sp]
ram:0002d12e  st.w r26,0xc[sp]
ram:0002d132  st.w r27,0x8[sp]
ram:0002d136  st.w r28,0x4[sp]
ram:0002d13a  st.w r29,0x0[sp]
ram:0002d13e  mov 0x0,r27
ram:0002d140  mov 0x0,r28
ram:0002d142  movea 0x20,r0,r25
ram:0002d146  mov 0x0,r24
ram:0002d148  mov 0x0,r29
ram:0002d14a  LAB_ram_0002d14a: mov r29,r17
ram:0002d14c  sxh r17
ram:0002d14e  mulhi 0x50,r17,r16
ram:0002d152  mov 0x10d4ccf,r14
ram:0002d158  mov r16,r15
ram:0002d15a  add r14,r15
ram:0002d15c  st.b r0,0x0[r15]
ram:0002d160  add 0x1,r29
ram:0002d162  zxh r29
ram:0002d164  mov r29,r13
ram:0002d166  cmp 0x5,r13
ram:0002d168  bc 0x0002d14a
ram:0002d16a  movhi 0x108,r0,r12
ram:0002d16e  ld.b 0x46f8[r12],r12
ram:0002d172  cmp r0,r12
ram:0002d174  be 0x0002d1c8
ram:0002d176  mov 0x1083d93,r12
ram:0002d17c  ld.bu 0x0[r12],r11
ram:0002d180  mov r11,r10
ram:0002d182  zxb r10
ram:0002d184  add 0x1,r11
ram:0002d186  st.b r11,0x0[r12]
ram:0002d18a  mov 0xa,r17
ram:0002d18c  mov r10,r16
ram:0002d18e  divh r17,r16,r10
ram:0002d192  mov r10,r15
ram:0002d194  sxh r15
ram:0002d196  mulhi 0x50,r15,r14
ram:0002d19a  mov 0x1083d98,r12
ram:0002d1a0  mov r14,r13
ram:0002d1a2  add r12,r13
ram:0002d1a4  mov r13,r6
ram:0002d1a6  mov 0x10846f8,r7
ram:0002d1ac  jarl 0x000b8076,lp
ram:0002d1b0  mov 0xa,r10
ram:0002d1b2  movhi 0x108,r0,r16
ram:0002d1b6  ld.bu 0x3d93[r16],r16
ram:0002d1ba  mov r16,r17
ram:0002d1bc  divh r10,r17,r11
ram:0002d1c0  movhi 0x108,r0,r1
ram:0002d1c4  st.b r11,0x3d93[r1]
ram:0002d1c8  LAB_ram_0002d1c8: mov 0x10846f8,r6
ram:0002d1ce  jarl 0x0002e836,lp
ram:0002d1d2  mov 0x0,r29
ram:0002d1d4  br 0x0002d278
ram:0002d1d6  LAB_ram_0002d1d6: mov 0x10846f8,r14
ram:0002d1dc  mov r29,r15
ram:0002d1de  add r14,r15
ram:0002d1e0  ld.b 0x0[r15],r13
ram:0002d1e4  addi -0x20,r13,r0
ram:0002d1e8  be 0x0002d286
ram:0002d1ea  mov 0x10846f8,r11
ram:0002d1f0  mov r29,r12
ram:0002d1f2  add r11,r12
ram:0002d1f4  ld.b 0x0[r12],r10
ram:0002d1f8  addi -0x2c,r10,r0
ram:0002d1fc  be 0x0002d286
ram:0002d1fe  mov r28,r17
ram:0002d200  addi -0x4f,r17,r0
ram:0002d204  bc 0x0002d264
ram:0002d206  mov 0x10846f8,r15
ram:0002d20c  mov r29,r16
ram:0002d20e  add r15,r16
ram:0002d210  ld.b 0x0[r16],r14
ram:0002d214  addi -0x20,r14,r0
ram:0002d218  be 0x0002d264
ram:0002d21a  mov 0x10846f8,r12
ram:0002d220  mov r29,r13
ram:0002d222  add r12,r13
ram:0002d224  ld.b 0x0[r13],r11
ram:0002d228  addi -0x2c,r11,r0
ram:0002d22c  be 0x0002d264
ram:0002d22e  mov r27,r10
ram:0002d230  cmp 0x5,r10
ram:0002d232  bnc 0x0002d264
ram:0002d234  mov r27,r17
ram:0002d236  sxh r17
ram:0002d238  mulhi 0x50,r17,r16
ram:0002d23c  mov r28,r10
ram:0002d23e  add 0x1,r28
ram:0002d240  zxh r28
ram:0002d242  mov r10,r14
ram:0002d244  add r16,r14
ram:0002d246  mov r14,r15
ram:0002d248  mov 0x10d4ccf,r12
ram:0002d24e  mov r15,r13
ram:0002d250  add r12,r13
ram:0002d252  mov 0x10846f8,r10
ram:0002d258  mov r29,r11
ram:0002d25a  add r10,r11
ram:0002d25c  ld.b 0x0[r11],r17
ram:0002d260  st.b r17,0x0[r13]
ram:0002d264  LAB_ram_0002d264: mov 0x10846f8,r15
ram:0002d26a  mov r29,r16
ram:0002d26c  add r15,r16
ram:0002d26e  ld.bu 0x0[r16],r14
ram:0002d272  mov r14,r25
ram:0002d274  add 0x1,r29
ram:0002d276  zxh r29
ram:0002d278  LAB_ram_0002d278: mov r29,r13
ram:0002d27a  movhi 0x108,r0,r12
ram:0002d27e  ld.hu 0x3d90[r12],r12
ram:0002d282  cmp r12,r13
ram:0002d284  bc 0x0002d1d6
ram:0002d286  LAB_ram_0002d286: mov r27,r11
ram:0002d288  sxh r11
ram:0002d28a  mulhi 0x50,r11,r10
ram:0002d28e  mov r28,r16
ram:0002d290  add r10,r16
ram:0002d292  mov r16,r17
ram:0002d294  mov 0x10d4ccf,r14
ram:0002d29a  mov r17,r15
ram:0002d29c  add r14,r15
ram:0002d29e  st.b r0,0x0[r15]
ram:0002d2a2  mov 0x0,r26
ram:0002d2a4  LAB_ram_0002d2a4: mov r26,r13
ram:0002d2a6  sxh r13
ram:0002d2a8  mulhi 0xa0,r13,r12
ram:0002d2ac  mov 0x10840b8,r10
ram:0002d2b2  mov r12,r11
ram:0002d2b4  add r10,r11
ram:0002d2b6  mov r11,r6
ram:0002d2b8  mov r27,r17
ram:0002d2ba  sxh r17
ram:0002d2bc  mulhi 0x50,r17,r16
ram:0002d2c0  mov 0x10d4ccf,r14
ram:0002d2c6  mov r16,r15
ram:0002d2c8  add r14,r15
ram:0002d2ca  mov r15,r7
ram:0002d2cc  jarl 0x000b808a,lp
ram:0002d2d0  cmp r0,r10
ram:0002d2d2  bne 0x0002d366
ram:0002d2d4  mov 0x10846f8,r12
ram:0002d2da  mov r29,r13
ram:0002d2dc  add r12,r13
ram:0002d2de  mov r13,r7
ram:0002d2e0  mov 0x10d5217,r6
ram:0002d2e6  jarl 0x000b8076,lp
ram:0002d2ea  mov r26,r11
ram:0002d2ec  sxh r11
ram:0002d2ee  mulhi 0xa0,r11,r10
ram:0002d2f2  mov 0x10840b8,r16
ram:0002d2f8  mov r10,r17
ram:0002d2fa  add r16,r17
ram:0002d2fc  movea 0x50,r17,r7
ram:0002d300  mov 0x10846f8,r6
ram:0002d306  jarl 0x000b8076,lp
ram:0002d30a  mov 0x10846f8,r6
ram:0002d310  jarl 0x000b8062,lp
ram:0002d314  zxh r10
ram:0002d316  mov 0x10846f8,r14
ram:0002d31c  mov r10,r15
ram:0002d31e  add r14,r15
ram:0002d320  mov r15,r6
ram:0002d322  mov r10,r13
ram:0002d324  addi 0x1,r13,r12
ram:0002d328  movea 0x50,r0,r10
ram:0002d32c  mov r10,r11
ram:0002d32e  sub r12,r11
ram:0002d330  mov r11,r8
ram:0002d332  mov 0x10d5217,r7
ram:0002d338  jarl 0x000b800e,lp
ram:0002d33c  mov 0x10846f8,r16
ram:0002d342  addi 0x4f,r16,r17
ram:0002d346  st.b r0,0x0[r17]
ram:0002d34a  mov 0x10846f8,r6
ram:0002d350  jarl 0x000b8062,lp
ram:0002d354  zxh r10
ram:0002d356  movhi 0x108,r0,r1
ram:0002d35a  st.h r10,0x3d90[r1]
ram:0002d35e  mov 0x0,r28
ram:0002d360  mov 0x0,r29
ram:0002d362  jr 0x0002d4ac
ram:0002d366  LAB_ram_0002d366: add 0x1,r26
ram:0002d368  zxh r26
ram:0002d36a  mov r26,r15
ram:0002d36c  cmp 0xa,r15
ram:0002d36e  bc 0x0002d2a4
ram:0002d370  jr 0x0002d4ac
ram:0002d374  LAB_ram_0002d374: mov 0x10846f8,r13
ram:0002d37a  mov r29,r14
ram:0002d37c  add r13,r14
ram:0002d37e  ld.b 0x0[r14],r12
ram:0002d382  addi -0x20,r12,r0
ram:0002d386  bne 0x0002d3a4
ram:0002d388  mov r25,r11
ram:0002d38a  addi -0x20,r11,r0
ram:0002d38e  be 0x0002d3a4
ram:0002d390  mov r25,r10
ram:0002d392  addi -0x2c,r10,r0
ram:0002d396  be 0x0002d3a4
ram:0002d398  mov r27,r17
ram:0002d39a  cmp 0x4,r17
ram:0002d39c  bnc 0x0002d3a4
ram:0002d39e  mov r24,r16
ram:0002d3a0  cmp r0,r16
ram:0002d3a2  be 0x0002d3d4
ram:0002d3a4  LAB_ram_0002d3a4: mov 0x10846f8,r14
ram:0002d3aa  mov r29,r15
ram:0002d3ac  add r14,r15
ram:0002d3ae  ld.b 0x0[r15],r13
ram:0002d3b2  addi -0x2c,r13,r0
ram:0002d3b6  bne 0x0002d3f8
ram:0002d3b8  mov r25,r12
ram:0002d3ba  addi -0x20,r12,r0
ram:0002d3be  be 0x0002d3f8
ram:0002d3c0  mov r25,r11
ram:0002d3c2  addi -0x2c,r11,r0
ram:0002d3c6  be 0x0002d3f8
ram:0002d3c8  mov r27,r10
ram:0002d3ca  cmp 0x4,r10
ram:0002d3cc  bnc 0x0002d3f8
ram:0002d3ce  mov r24,r17
ram:0002d3d0  cmp r0,r17
ram:0002d3d2  bne 0x0002d3f8
ram:0002d3d4  LAB_ram_0002d3d4: mov r27,r16
ram:0002d3d6  sxh r16
ram:0002d3d8  mulhi 0x50,r16,r15
ram:0002d3dc  mov r28,r13
ram:0002d3de  add r15,r13
ram:0002d3e0  mov r13,r14
ram:0002d3e2  mov 0x10d4ccf,r11
ram:0002d3e8  mov r14,r12
ram:0002d3ea  add r11,r12
ram:0002d3ec  st.b r0,0x0[r12]
ram:0002d3f0  add 0x1,r27
ram:0002d3f2  zxh r27
ram:0002d3f4  mov 0x0,r28
ram:0002d3f6  br 0x0002d498
ram:0002d3f8  LAB_ram_0002d3f8: mov r28,r10
ram:0002d3fa  addi -0x4f,r10,r0
ram:0002d3fe  bc 0x0002d42e
ram:0002d400  mov 0x10846f8,r16
ram:0002d406  mov r29,r17
ram:0002d408  add r16,r17
ram:0002d40a  ld.b 0x0[r17],r15
ram:0002d40e  addi -0x20,r15,r0
ram:0002d412  be 0x0002d42e
ram:0002d414  mov 0x10846f8,r13
ram:0002d41a  mov r29,r14
ram:0002d41c  add r13,r14
ram:0002d41e  ld.b 0x0[r14],r12
ram:0002d422  addi -0x2c,r12,r0
ram:0002d426  be 0x0002d42e
ram:0002d428  mov r27,r11
ram:0002d42a  cmp 0x5,r11
ram:0002d42c  bc 0x0002d434
ram:0002d42e  LAB_ram_0002d42e: mov r24,r10
ram:0002d430  cmp r0,r10
ram:0002d432  be 0x0002d498
ram:0002d434  LAB_ram_0002d434: mov 0x10846f8,r16
ram:0002d43a  mov r29,r17
ram:0002d43c  add r16,r17
ram:0002d43e  ld.b 0x0[r17],r15
ram:0002d442  addi -0x22,r15,r0
ram:0002d446  be 0x0002d45c
ram:0002d448  mov 0x10846f8,r13
ram:0002d44e  mov r29,r14
ram:0002d450  add r13,r14
ram:0002d452  ld.b 0x0[r14],r12
ram:0002d456  addi -0x27,r12,r0
ram:0002d45a  bne 0x0002d468
ram:0002d45c  LAB_ram_0002d45c: mov r24,r11
ram:0002d45e  cmp r0,r11
ram:0002d460  setfe r10
ram:0002d464  mov r10,r24
ram:0002d466  br 0x0002d498
ram:0002d468  LAB_ram_0002d468: mov r27,r10
ram:0002d46a  sxh r10
ram:0002d46c  mulhi 0x50,r10,r17
ram:0002d470  mov r28,r10
ram:0002d472  add 0x1,r28
ram:0002d474  zxh r28
ram:0002d476  mov r10,r15
ram:0002d478  add r17,r15
ram:0002d47a  mov r15,r16
ram:0002d47c  mov 0x10d4ccf,r13
ram:0002d482  mov r16,r14
ram:0002d484  add r13,r14
ram:0002d486  mov 0x10846f8,r11
ram:0002d48c  mov r29,r12
ram:0002d48e  add r11,r12
ram:0002d490  ld.b 0x0[r12],r10
ram:0002d494  st.b r10,0x0[r14]
ram:0002d498  LAB_ram_0002d498: mov 0x10846f8,r16
ram:0002d49e  mov r29,r17
ram:0002d4a0  add r16,r17
ram:0002d4a2  ld.bu 0x0[r17],r15
ram:0002d4a6  mov r15,r25
ram:0002d4a8  add 0x1,r29
ram:0002d4aa  zxh r29
ram:0002d4ac  LAB_ram_0002d4ac: mov r29,r14
ram:0002d4ae  movhi 0x108,r0,r13
ram:0002d4b2  ld.hu 0x3d90[r13],r13
ram:0002d4b6  cmp r13,r14
ram:0002d4b8  bnc 0x0002d4be
ram:0002d4ba  jr 0x0002d374
ram:0002d4be  LAB_ram_0002d4be: mov r27,r12
ram:0002d4c0  sxh r12
ram:0002d4c2  mulhi 0x50,r12,r11
ram:0002d4c6  mov r28,r17
ram:0002d4c8  add r11,r17
ram:0002d4ca  mov r17,r10
ram:0002d4cc  mov 0x10d4ccf,r15
ram:0002d4d2  mov r10,r16
ram:0002d4d4  add r15,r16
ram:0002d4d6  st.b r0,0x0[r16]
ram:0002d4da  jarl 0x0002d52c,lp
ram:0002d4de  movhi 0x108,r0,r1
ram:0002d4e2  st.b r0,0x46f8[r1]
ram:0002d4e6  movhi 0x108,r0,r1
ram:0002d4ea  st.h r0,0x3d90[r1]
ram:0002d4ee  mov 0xa,r14
ram:0002d4f0  movhi 0x108,r0,r1
ram:0002d4f4  st.b r14,0x3d94[r1]
ram:0002d4f8  jarl 0x0002e82a,lp
ram:0002d4fc  cmp r0,r10
ram:0002d4fe  bne 0x0002d50a
ram:0002d500  mov 0xbcb3f,r6
ram:0002d506  jarl 0x0002e740,lp
ram:0002d50a  LAB_ram_0002d50a: ld.w 0x18[sp],lp
ram:0002d50e  ld.w 0x0[sp],r29
ram:0002d512  ld.w 0x4[sp],r28
ram:0002d516  ld.w 0x8[sp],r27
ram:0002d51a  ld.w 0xc[sp],r26
ram:0002d51e  ld.w 0x10[sp],r25
ram:0002d522  ld.w 0x14[sp],r24
ram:0002d526  addi 0x1c,sp,sp
ram:0002d52a  jmp [lp]
*/
