// shell_execute_line @ ram:0002d130  (1038 bytes)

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
    (&DAT_ram_010d55f7)[(short)uVar7 * 0x50] = 0;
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
      (&DAT_ram_010d55f7)[uVar3] = (&DAT_ram_010846f8)[uVar8];
    }
    cVar4 = (&DAT_ram_010846f8)[uVar8];
    uVar3 = uVar6;
  }
  (&DAT_ram_010d55f7)[uVar3] = 0;
  uVar7 = 0;
  do {
    iVar2 = strcmp(&DAT_ram_010840b8 + (short)uVar7 * 0xa0,&DAT_ram_010d55f7);
    if (iVar2 == 0) {
      strcpy(&DAT_ram_010d5b3f,&DAT_ram_010846f8 + uVar8);
      strcpy(&DAT_ram_010846f8,(short)uVar7 * 0xa0 + 0x1084108);
      uVar3 = strlen(&DAT_ram_010846f8);
      strncpy(&DAT_ram_010846f8 + (uVar3 & 0xffff),&DAT_ram_010d5b3f,0x50 - ((uVar3 & 0xffff) + 1));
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
      (&DAT_ram_010d55f7)[uVar3 + (short)uVar5 * 0x50] = 0;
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
          (&DAT_ram_010d55f7)[uVar3 + (short)uVar5 * 0x50] = (&DAT_ram_010846f8)[uVar8];
        }
      }
    }
    cVar4 = (&DAT_ram_010846f8)[uVar8];
    uVar3 = uVar6;
  }
  (&DAT_ram_010d55f7)[uVar3 + (short)uVar5 * 0x50] = 0;
  shell_dispatch();
  DAT_ram_010846f8 = 0;
  DAT_ram_01083d90 = 0;
  DAT_ram_01083d94 = 10;
  iVar2 = shell_get_input_hook();
  if (iVar2 == 0) {
    shell_print(&DAT_ram_000bda0b);
  }
  return;
}


/* ---- disassembly ----
ram:0002d130  addi -0x1c,sp,sp
ram:0002d134  st.w lp,0x18[sp]
ram:0002d138  st.w r24,0x14[sp]
ram:0002d13c  st.w r25,0x10[sp]
ram:0002d140  st.w r26,0xc[sp]
ram:0002d144  st.w r27,0x8[sp]
ram:0002d148  st.w r28,0x4[sp]
ram:0002d14c  st.w r29,0x0[sp]
ram:0002d150  mov 0x0,r27
ram:0002d152  mov 0x0,r28
ram:0002d154  movea 0x20,r0,r25
ram:0002d158  mov 0x0,r24
ram:0002d15a  mov 0x0,r29
ram:0002d15c  LAB_ram_0002d15c: mov r29,r17
ram:0002d15e  sxh r17
ram:0002d160  mulhi 0x50,r17,r16
ram:0002d164  mov 0x10d55f7,r14
ram:0002d16a  mov r16,r15
ram:0002d16c  add r14,r15
ram:0002d16e  st.b r0,0x0[r15]
ram:0002d172  add 0x1,r29
ram:0002d174  zxh r29
ram:0002d176  mov r29,r13
ram:0002d178  cmp 0x5,r13
ram:0002d17a  bc 0x0002d15c
ram:0002d17c  movhi 0x108,r0,r12
ram:0002d180  ld.b 0x46f8[r12],r12
ram:0002d184  cmp r0,r12
ram:0002d186  be 0x0002d1da
ram:0002d188  mov 0x1083d93,r12
ram:0002d18e  ld.bu 0x0[r12],r11
ram:0002d192  mov r11,r10
ram:0002d194  zxb r10
ram:0002d196  add 0x1,r11
ram:0002d198  st.b r11,0x0[r12]
ram:0002d19c  mov 0xa,r17
ram:0002d19e  mov r10,r16
ram:0002d1a0  divh r17,r16,r10
ram:0002d1a4  mov r10,r15
ram:0002d1a6  sxh r15
ram:0002d1a8  mulhi 0x50,r15,r14
ram:0002d1ac  mov 0x1083d98,r12
ram:0002d1b2  mov r14,r13
ram:0002d1b4  add r12,r13
ram:0002d1b6  mov r13,r6
ram:0002d1b8  mov 0x10846f8,r7
ram:0002d1be  jarl 0x000b8f26,lp
ram:0002d1c2  mov 0xa,r10
ram:0002d1c4  movhi 0x108,r0,r16
ram:0002d1c8  ld.bu 0x3d93[r16],r16
ram:0002d1cc  mov r16,r17
ram:0002d1ce  divh r10,r17,r11
ram:0002d1d2  movhi 0x108,r0,r1
ram:0002d1d6  st.b r11,0x3d93[r1]
ram:0002d1da  LAB_ram_0002d1da: mov 0x10846f8,r6
ram:0002d1e0  jarl 0x0002e848,lp
ram:0002d1e4  mov 0x0,r29
ram:0002d1e6  br 0x0002d28a
ram:0002d1e8  LAB_ram_0002d1e8: mov 0x10846f8,r14
ram:0002d1ee  mov r29,r15
ram:0002d1f0  add r14,r15
ram:0002d1f2  ld.b 0x0[r15],r13
ram:0002d1f6  addi -0x20,r13,r0
ram:0002d1fa  be 0x0002d298
ram:0002d1fc  mov 0x10846f8,r11
ram:0002d202  mov r29,r12
ram:0002d204  add r11,r12
ram:0002d206  ld.b 0x0[r12],r10
ram:0002d20a  addi -0x2c,r10,r0
ram:0002d20e  be 0x0002d298
ram:0002d210  mov r28,r17
ram:0002d212  addi -0x4f,r17,r0
ram:0002d216  bc 0x0002d276
ram:0002d218  mov 0x10846f8,r15
ram:0002d21e  mov r29,r16
ram:0002d220  add r15,r16
ram:0002d222  ld.b 0x0[r16],r14
ram:0002d226  addi -0x20,r14,r0
ram:0002d22a  be 0x0002d276
ram:0002d22c  mov 0x10846f8,r12
ram:0002d232  mov r29,r13
ram:0002d234  add r12,r13
ram:0002d236  ld.b 0x0[r13],r11
ram:0002d23a  addi -0x2c,r11,r0
ram:0002d23e  be 0x0002d276
ram:0002d240  mov r27,r10
ram:0002d242  cmp 0x5,r10
ram:0002d244  bnc 0x0002d276
ram:0002d246  mov r27,r17
ram:0002d248  sxh r17
ram:0002d24a  mulhi 0x50,r17,r16
ram:0002d24e  mov r28,r10
ram:0002d250  add 0x1,r28
ram:0002d252  zxh r28
ram:0002d254  mov r10,r14
ram:0002d256  add r16,r14
ram:0002d258  mov r14,r15
ram:0002d25a  mov 0x10d55f7,r12
ram:0002d260  mov r15,r13
ram:0002d262  add r12,r13
ram:0002d264  mov 0x10846f8,r10
ram:0002d26a  mov r29,r11
ram:0002d26c  add r10,r11
ram:0002d26e  ld.b 0x0[r11],r17
ram:0002d272  st.b r17,0x0[r13]
ram:0002d276  LAB_ram_0002d276: mov 0x10846f8,r15
ram:0002d27c  mov r29,r16
ram:0002d27e  add r15,r16
ram:0002d280  ld.bu 0x0[r16],r14
ram:0002d284  mov r14,r25
ram:0002d286  add 0x1,r29
ram:0002d288  zxh r29
ram:0002d28a  LAB_ram_0002d28a: mov r29,r13
ram:0002d28c  movhi 0x108,r0,r12
ram:0002d290  ld.hu 0x3d90[r12],r12
ram:0002d294  cmp r12,r13
ram:0002d296  bc 0x0002d1e8
ram:0002d298  LAB_ram_0002d298: mov r27,r11
ram:0002d29a  sxh r11
ram:0002d29c  mulhi 0x50,r11,r10
ram:0002d2a0  mov r28,r16
ram:0002d2a2  add r10,r16
ram:0002d2a4  mov r16,r17
ram:0002d2a6  mov 0x10d55f7,r14
ram:0002d2ac  mov r17,r15
ram:0002d2ae  add r14,r15
ram:0002d2b0  st.b r0,0x0[r15]
ram:0002d2b4  mov 0x0,r26
ram:0002d2b6  LAB_ram_0002d2b6: mov r26,r13
ram:0002d2b8  sxh r13
ram:0002d2ba  mulhi 0xa0,r13,r12
ram:0002d2be  mov 0x10840b8,r10
ram:0002d2c4  mov r12,r11
ram:0002d2c6  add r10,r11
ram:0002d2c8  mov r11,r6
ram:0002d2ca  mov r27,r17
ram:0002d2cc  sxh r17
ram:0002d2ce  mulhi 0x50,r17,r16
ram:0002d2d2  mov 0x10d55f7,r14
ram:0002d2d8  mov r16,r15
ram:0002d2da  add r14,r15
ram:0002d2dc  mov r15,r7
ram:0002d2de  jarl 0x000b8f3a,lp
ram:0002d2e2  cmp r0,r10
ram:0002d2e4  bne 0x0002d378
ram:0002d2e6  mov 0x10846f8,r12
ram:0002d2ec  mov r29,r13
ram:0002d2ee  add r12,r13
ram:0002d2f0  mov r13,r7
ram:0002d2f2  mov 0x10d5b3f,r6
ram:0002d2f8  jarl 0x000b8f26,lp
ram:0002d2fc  mov r26,r11
ram:0002d2fe  sxh r11
ram:0002d300  mulhi 0xa0,r11,r10
ram:0002d304  mov 0x10840b8,r16
ram:0002d30a  mov r10,r17
ram:0002d30c  add r16,r17
ram:0002d30e  movea 0x50,r17,r7
ram:0002d312  mov 0x10846f8,r6
ram:0002d318  jarl 0x000b8f26,lp
ram:0002d31c  mov 0x10846f8,r6
ram:0002d322  jarl 0x000b8f12,lp
ram:0002d326  zxh r10
ram:0002d328  mov 0x10846f8,r14
ram:0002d32e  mov r10,r15
ram:0002d330  add r14,r15
ram:0002d332  mov r15,r6
ram:0002d334  mov r10,r13
ram:0002d336  addi 0x1,r13,r12
ram:0002d33a  movea 0x50,r0,r10
ram:0002d33e  mov r10,r11
ram:0002d340  sub r12,r11
ram:0002d342  mov r11,r8
ram:0002d344  mov 0x10d5b3f,r7
ram:0002d34a  jarl 0x000b8ebe,lp
ram:0002d34e  mov 0x10846f8,r16
ram:0002d354  addi 0x4f,r16,r17
ram:0002d358  st.b r0,0x0[r17]
ram:0002d35c  mov 0x10846f8,r6
ram:0002d362  jarl 0x000b8f12,lp
ram:0002d366  zxh r10
ram:0002d368  movhi 0x108,r0,r1
ram:0002d36c  st.h r10,0x3d90[r1]
ram:0002d370  mov 0x0,r28
ram:0002d372  mov 0x0,r29
ram:0002d374  jr 0x0002d4be
ram:0002d378  LAB_ram_0002d378: add 0x1,r26
ram:0002d37a  zxh r26
ram:0002d37c  mov r26,r15
ram:0002d37e  cmp 0xa,r15
ram:0002d380  bc 0x0002d2b6
ram:0002d382  jr 0x0002d4be
ram:0002d386  LAB_ram_0002d386: mov 0x10846f8,r13
ram:0002d38c  mov r29,r14
ram:0002d38e  add r13,r14
ram:0002d390  ld.b 0x0[r14],r12
ram:0002d394  addi -0x20,r12,r0
ram:0002d398  bne 0x0002d3b6
ram:0002d39a  mov r25,r11
ram:0002d39c  addi -0x20,r11,r0
ram:0002d3a0  be 0x0002d3b6
ram:0002d3a2  mov r25,r10
ram:0002d3a4  addi -0x2c,r10,r0
ram:0002d3a8  be 0x0002d3b6
ram:0002d3aa  mov r27,r17
ram:0002d3ac  cmp 0x4,r17
ram:0002d3ae  bnc 0x0002d3b6
ram:0002d3b0  mov r24,r16
ram:0002d3b2  cmp r0,r16
ram:0002d3b4  be 0x0002d3e6
ram:0002d3b6  LAB_ram_0002d3b6: mov 0x10846f8,r14
ram:0002d3bc  mov r29,r15
ram:0002d3be  add r14,r15
ram:0002d3c0  ld.b 0x0[r15],r13
ram:0002d3c4  addi -0x2c,r13,r0
ram:0002d3c8  bne 0x0002d40a
ram:0002d3ca  mov r25,r12
ram:0002d3cc  addi -0x20,r12,r0
ram:0002d3d0  be 0x0002d40a
ram:0002d3d2  mov r25,r11
ram:0002d3d4  addi -0x2c,r11,r0
ram:0002d3d8  be 0x0002d40a
ram:0002d3da  mov r27,r10
ram:0002d3dc  cmp 0x4,r10
ram:0002d3de  bnc 0x0002d40a
ram:0002d3e0  mov r24,r17
ram:0002d3e2  cmp r0,r17
ram:0002d3e4  bne 0x0002d40a
ram:0002d3e6  LAB_ram_0002d3e6: mov r27,r16
ram:0002d3e8  sxh r16
ram:0002d3ea  mulhi 0x50,r16,r15
ram:0002d3ee  mov r28,r13
ram:0002d3f0  add r15,r13
ram:0002d3f2  mov r13,r14
ram:0002d3f4  mov 0x10d55f7,r11
ram:0002d3fa  mov r14,r12
ram:0002d3fc  add r11,r12
ram:0002d3fe  st.b r0,0x0[r12]
ram:0002d402  add 0x1,r27
ram:0002d404  zxh r27
ram:0002d406  mov 0x0,r28
ram:0002d408  br 0x0002d4aa
ram:0002d40a  LAB_ram_0002d40a: mov r28,r10
ram:0002d40c  addi -0x4f,r10,r0
ram:0002d410  bc 0x0002d440
ram:0002d412  mov 0x10846f8,r16
ram:0002d418  mov r29,r17
ram:0002d41a  add r16,r17
ram:0002d41c  ld.b 0x0[r17],r15
ram:0002d420  addi -0x20,r15,r0
ram:0002d424  be 0x0002d440
ram:0002d426  mov 0x10846f8,r13
ram:0002d42c  mov r29,r14
ram:0002d42e  add r13,r14
ram:0002d430  ld.b 0x0[r14],r12
ram:0002d434  addi -0x2c,r12,r0
ram:0002d438  be 0x0002d440
ram:0002d43a  mov r27,r11
ram:0002d43c  cmp 0x5,r11
ram:0002d43e  bc 0x0002d446
ram:0002d440  LAB_ram_0002d440: mov r24,r10
ram:0002d442  cmp r0,r10
ram:0002d444  be 0x0002d4aa
ram:0002d446  LAB_ram_0002d446: mov 0x10846f8,r16
ram:0002d44c  mov r29,r17
ram:0002d44e  add r16,r17
ram:0002d450  ld.b 0x0[r17],r15
ram:0002d454  addi -0x22,r15,r0
ram:0002d458  be 0x0002d46e
ram:0002d45a  mov 0x10846f8,r13
ram:0002d460  mov r29,r14
ram:0002d462  add r13,r14
ram:0002d464  ld.b 0x0[r14],r12
ram:0002d468  addi -0x27,r12,r0
ram:0002d46c  bne 0x0002d47a
ram:0002d46e  LAB_ram_0002d46e: mov r24,r11
ram:0002d470  cmp r0,r11
ram:0002d472  setfe r10
ram:0002d476  mov r10,r24
ram:0002d478  br 0x0002d4aa
ram:0002d47a  LAB_ram_0002d47a: mov r27,r10
ram:0002d47c  sxh r10
ram:0002d47e  mulhi 0x50,r10,r17
ram:0002d482  mov r28,r10
ram:0002d484  add 0x1,r28
ram:0002d486  zxh r28
ram:0002d488  mov r10,r15
ram:0002d48a  add r17,r15
ram:0002d48c  mov r15,r16
ram:0002d48e  mov 0x10d55f7,r13
ram:0002d494  mov r16,r14
ram:0002d496  add r13,r14
ram:0002d498  mov 0x10846f8,r11
ram:0002d49e  mov r29,r12
ram:0002d4a0  add r11,r12
ram:0002d4a2  ld.b 0x0[r12],r10
ram:0002d4a6  st.b r10,0x0[r14]
ram:0002d4aa  LAB_ram_0002d4aa: mov 0x10846f8,r16
ram:0002d4b0  mov r29,r17
ram:0002d4b2  add r16,r17
ram:0002d4b4  ld.bu 0x0[r17],r15
ram:0002d4b8  mov r15,r25
ram:0002d4ba  add 0x1,r29
ram:0002d4bc  zxh r29
ram:0002d4be  LAB_ram_0002d4be: mov r29,r14
ram:0002d4c0  movhi 0x108,r0,r13
ram:0002d4c4  ld.hu 0x3d90[r13],r13
ram:0002d4c8  cmp r13,r14
ram:0002d4ca  bnc 0x0002d4d0
ram:0002d4cc  jr 0x0002d386
ram:0002d4d0  LAB_ram_0002d4d0: mov r27,r12
ram:0002d4d2  sxh r12
ram:0002d4d4  mulhi 0x50,r12,r11
ram:0002d4d8  mov r28,r17
ram:0002d4da  add r11,r17
ram:0002d4dc  mov r17,r10
ram:0002d4de  mov 0x10d55f7,r15
ram:0002d4e4  mov r10,r16
ram:0002d4e6  add r15,r16
ram:0002d4e8  st.b r0,0x0[r16]
ram:0002d4ec  jarl 0x0002d53e,lp
ram:0002d4f0  movhi 0x108,r0,r1
ram:0002d4f4  st.b r0,0x46f8[r1]
ram:0002d4f8  movhi 0x108,r0,r1
ram:0002d4fc  st.h r0,0x3d90[r1]
ram:0002d500  mov 0xa,r14
ram:0002d502  movhi 0x108,r0,r1
ram:0002d506  st.b r14,0x3d94[r1]
ram:0002d50a  jarl 0x0002e83c,lp
ram:0002d50e  cmp r0,r10
ram:0002d510  bne 0x0002d51c
ram:0002d512  mov 0xbda0b,r6
ram:0002d518  jarl 0x0002e752,lp
ram:0002d51c  LAB_ram_0002d51c: ld.w 0x18[sp],lp
ram:0002d520  ld.w 0x0[sp],r29
ram:0002d524  ld.w 0x4[sp],r28
ram:0002d528  ld.w 0x8[sp],r27
ram:0002d52c  ld.w 0xc[sp],r26
ram:0002d530  ld.w 0x10[sp],r25
ram:0002d534  ld.w 0x14[sp],r24
ram:0002d538  addi 0x1c,sp,sp
ram:0002d53c  jmp [lp]
*/
