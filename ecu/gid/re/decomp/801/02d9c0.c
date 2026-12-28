// FUN_ram_0002d9c0 @ ram:0002d9c0  (1038 bytes)

void FUN_ram_0002d9c0(void)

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
    (&DAT_ram_010463e7)[(short)uVar7 * 0x50] = 0;
    uVar7 = uVar7 + 1;
  } while (uVar7 < 5);
  if (DAT_ram_01003f20 != '\0') {
    uVar7 = (ushort)DAT_ram_010035bb;
    DAT_ram_010035bb = DAT_ram_010035bb + 1;
    FUN_ram_000be4b2(&shell_history + (short)(uVar7 % 10) * 0x50,&DAT_ram_01003f20);
    DAT_ram_010035bb = DAT_ram_010035bb % 10;
  }
  FUN_ram_0002f0d8(&DAT_ram_01003f20);
  uVar3 = 0;
  for (uVar8 = 0;
      ((uVar8 < DAT_ram_010035b8 && ((&DAT_ram_01003f20)[uVar8] != ' ')) &&
      ((&DAT_ram_01003f20)[uVar8] != ',')); uVar8 = uVar8 + 1 & 0xffff) {
    uVar6 = uVar3;
    if (((uVar3 < 0x4f) && ((&DAT_ram_01003f20)[uVar8] != ' ')) &&
       ((&DAT_ram_01003f20)[uVar8] != ',')) {
      uVar6 = uVar3 + 1 & 0xffff;
      (&DAT_ram_010463e7)[uVar3] = (&DAT_ram_01003f20)[uVar8];
    }
    cVar4 = (&DAT_ram_01003f20)[uVar8];
    uVar3 = uVar6;
  }
  (&DAT_ram_010463e7)[uVar3] = 0;
  uVar7 = 0;
  do {
    iVar2 = FUN_ram_000be4c6(&DAT_ram_010038e0 + (short)uVar7 * 0xa0,&DAT_ram_010463e7);
    if (iVar2 == 0) {
      FUN_ram_000be4b2(&DAT_ram_0104692f,&DAT_ram_01003f20 + uVar8);
      FUN_ram_000be4b2(&DAT_ram_01003f20,(short)uVar7 * 0xa0 + 0x1003930);
      uVar3 = FUN_ram_000be49e(&DAT_ram_01003f20);
      FUN_ram_000be44a(&DAT_ram_01003f20 + (uVar3 & 0xffff),&DAT_ram_0104692f,
                       0x50 - ((uVar3 & 0xffff) + 1));
      DAT_ram_01003f6f = 0;
      DAT_ram_010035b8 = FUN_ram_000be49e(&DAT_ram_01003f20);
      uVar8 = 0;
      uVar3 = 0;
      break;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 10);
  for (; uVar8 < DAT_ram_010035b8; uVar8 = uVar8 + 1 & 0xffff) {
    if (((((&DAT_ram_01003f20)[uVar8] == ' ') && (cVar4 != ' ')) &&
        ((cVar4 != ',' && ((uVar5 < 4 && (!bVar1)))))) ||
       (((&DAT_ram_01003f20)[uVar8] == ',' &&
        ((((cVar4 != ' ' && (cVar4 != ',')) && (uVar5 < 4)) && (!bVar1)))))) {
      (&DAT_ram_010463e7)[uVar3 + (short)uVar5 * 0x50] = 0;
      uVar5 = uVar5 + 1;
      uVar6 = 0;
    }
    else {
      uVar6 = uVar3;
      if ((((uVar3 < 0x4f) && ((&DAT_ram_01003f20)[uVar8] != ' ')) &&
          (((&DAT_ram_01003f20)[uVar8] != ',' && (uVar5 < 5)))) || (bVar1)) {
        if (((&DAT_ram_01003f20)[uVar8] == '\"') || ((&DAT_ram_01003f20)[uVar8] == '\'')) {
          bVar1 = !bVar1;
        }
        else {
          uVar6 = uVar3 + 1 & 0xffff;
          (&DAT_ram_010463e7)[uVar3 + (short)uVar5 * 0x50] = (&DAT_ram_01003f20)[uVar8];
        }
      }
    }
    cVar4 = (&DAT_ram_01003f20)[uVar8];
    uVar3 = uVar6;
  }
  (&DAT_ram_010463e7)[uVar3 + (short)uVar5 * 0x50] = 0;
  shell_dispatch();
  DAT_ram_01003f20 = 0;
  DAT_ram_010035b8 = 0;
  DAT_ram_010035bc = 10;
  iVar2 = FUN_ram_0002f0cc();
  if (iVar2 == 0) {
    shell_print(&DAT_ram_000c3593);
  }
  return;
}


/* ---- disassembly ----
ram:0002d9c0  addi -0x1c,sp,sp
ram:0002d9c4  st.w lp,0x18[sp]
ram:0002d9c8  st.w r24,0x14[sp]
ram:0002d9cc  st.w r25,0x10[sp]
ram:0002d9d0  st.w r26,0xc[sp]
ram:0002d9d4  st.w r27,0x8[sp]
ram:0002d9d8  st.w r28,0x4[sp]
ram:0002d9dc  st.w r29,0x0[sp]
ram:0002d9e0  mov 0x0,r27
ram:0002d9e2  mov 0x0,r28
ram:0002d9e4  movea 0x20,r0,r25
ram:0002d9e8  mov 0x0,r24
ram:0002d9ea  mov 0x0,r29
ram:0002d9ec  LAB_ram_0002d9ec: mov r29,r17
ram:0002d9ee  sxh r17
ram:0002d9f0  mulhi 0x50,r17,r16
ram:0002d9f4  mov 0x10463e7,r14
ram:0002d9fa  mov r16,r15
ram:0002d9fc  add r14,r15
ram:0002d9fe  st.b r0,0x0[r15]
ram:0002da02  add 0x1,r29
ram:0002da04  zxh r29
ram:0002da06  mov r29,r13
ram:0002da08  cmp 0x5,r13
ram:0002da0a  bc 0x0002d9ec
ram:0002da0c  movhi 0x100,r0,r12
ram:0002da10  ld.b 0x3f20[r12],r12
ram:0002da14  cmp r0,r12
ram:0002da16  be 0x0002da6a
ram:0002da18  mov 0x10035bb,r12
ram:0002da1e  ld.bu 0x0[r12],r11
ram:0002da22  mov r11,r10
ram:0002da24  zxb r10
ram:0002da26  add 0x1,r11
ram:0002da28  st.b r11,0x0[r12]
ram:0002da2c  mov 0xa,r17
ram:0002da2e  mov r10,r16
ram:0002da30  divh r17,r16,r10
ram:0002da34  mov r10,r15
ram:0002da36  sxh r15
ram:0002da38  mulhi 0x50,r15,r14
ram:0002da3c  mov 0x10035c0,r12
ram:0002da42  mov r14,r13
ram:0002da44  add r12,r13
ram:0002da46  mov r13,r6
ram:0002da48  mov 0x1003f20,r7
ram:0002da4e  jarl 0x000be4b2,lp
ram:0002da52  mov 0xa,r10
ram:0002da54  movhi 0x100,r0,r16
ram:0002da58  ld.bu 0x35bb[r16],r16
ram:0002da5c  mov r16,r17
ram:0002da5e  divh r10,r17,r11
ram:0002da62  movhi 0x100,r0,r1
ram:0002da66  st.b r11,0x35bb[r1]
ram:0002da6a  LAB_ram_0002da6a: mov 0x1003f20,r6
ram:0002da70  jarl 0x0002f0d8,lp
ram:0002da74  mov 0x0,r29
ram:0002da76  br 0x0002db1a
ram:0002da78  LAB_ram_0002da78: mov 0x1003f20,r14
ram:0002da7e  mov r29,r15
ram:0002da80  add r14,r15
ram:0002da82  ld.b 0x0[r15],r13
ram:0002da86  addi -0x20,r13,r0
ram:0002da8a  be 0x0002db28
ram:0002da8c  mov 0x1003f20,r11
ram:0002da92  mov r29,r12
ram:0002da94  add r11,r12
ram:0002da96  ld.b 0x0[r12],r10
ram:0002da9a  addi -0x2c,r10,r0
ram:0002da9e  be 0x0002db28
ram:0002daa0  mov r28,r17
ram:0002daa2  addi -0x4f,r17,r0
ram:0002daa6  bc 0x0002db06
ram:0002daa8  mov 0x1003f20,r15
ram:0002daae  mov r29,r16
ram:0002dab0  add r15,r16
ram:0002dab2  ld.b 0x0[r16],r14
ram:0002dab6  addi -0x20,r14,r0
ram:0002daba  be 0x0002db06
ram:0002dabc  mov 0x1003f20,r12
ram:0002dac2  mov r29,r13
ram:0002dac4  add r12,r13
ram:0002dac6  ld.b 0x0[r13],r11
ram:0002daca  addi -0x2c,r11,r0
ram:0002dace  be 0x0002db06
ram:0002dad0  mov r27,r10
ram:0002dad2  cmp 0x5,r10
ram:0002dad4  bnc 0x0002db06
ram:0002dad6  mov r27,r17
ram:0002dad8  sxh r17
ram:0002dada  mulhi 0x50,r17,r16
ram:0002dade  mov r28,r10
ram:0002dae0  add 0x1,r28
ram:0002dae2  zxh r28
ram:0002dae4  mov r10,r14
ram:0002dae6  add r16,r14
ram:0002dae8  mov r14,r15
ram:0002daea  mov 0x10463e7,r12
ram:0002daf0  mov r15,r13
ram:0002daf2  add r12,r13
ram:0002daf4  mov 0x1003f20,r10
ram:0002dafa  mov r29,r11
ram:0002dafc  add r10,r11
ram:0002dafe  ld.b 0x0[r11],r17
ram:0002db02  st.b r17,0x0[r13]
ram:0002db06  LAB_ram_0002db06: mov 0x1003f20,r15
ram:0002db0c  mov r29,r16
ram:0002db0e  add r15,r16
ram:0002db10  ld.bu 0x0[r16],r14
ram:0002db14  mov r14,r25
ram:0002db16  add 0x1,r29
ram:0002db18  zxh r29
ram:0002db1a  LAB_ram_0002db1a: mov r29,r13
ram:0002db1c  movhi 0x100,r0,r12
ram:0002db20  ld.hu 0x35b8[r12],r12
ram:0002db24  cmp r12,r13
ram:0002db26  bc 0x0002da78
ram:0002db28  LAB_ram_0002db28: mov r27,r11
ram:0002db2a  sxh r11
ram:0002db2c  mulhi 0x50,r11,r10
ram:0002db30  mov r28,r16
ram:0002db32  add r10,r16
ram:0002db34  mov r16,r17
ram:0002db36  mov 0x10463e7,r14
ram:0002db3c  mov r17,r15
ram:0002db3e  add r14,r15
ram:0002db40  st.b r0,0x0[r15]
ram:0002db44  mov 0x0,r26
ram:0002db46  LAB_ram_0002db46: mov r26,r13
ram:0002db48  sxh r13
ram:0002db4a  mulhi 0xa0,r13,r12
ram:0002db4e  mov 0x10038e0,r10
ram:0002db54  mov r12,r11
ram:0002db56  add r10,r11
ram:0002db58  mov r11,r6
ram:0002db5a  mov r27,r17
ram:0002db5c  sxh r17
ram:0002db5e  mulhi 0x50,r17,r16
ram:0002db62  mov 0x10463e7,r14
ram:0002db68  mov r16,r15
ram:0002db6a  add r14,r15
ram:0002db6c  mov r15,r7
ram:0002db6e  jarl 0x000be4c6,lp
ram:0002db72  cmp r0,r10
ram:0002db74  bne 0x0002dc08
ram:0002db76  mov 0x1003f20,r12
ram:0002db7c  mov r29,r13
ram:0002db7e  add r12,r13
ram:0002db80  mov r13,r7
ram:0002db82  mov 0x104692f,r6
ram:0002db88  jarl 0x000be4b2,lp
ram:0002db8c  mov r26,r11
ram:0002db8e  sxh r11
ram:0002db90  mulhi 0xa0,r11,r10
ram:0002db94  mov 0x10038e0,r16
ram:0002db9a  mov r10,r17
ram:0002db9c  add r16,r17
ram:0002db9e  movea 0x50,r17,r7
ram:0002dba2  mov 0x1003f20,r6
ram:0002dba8  jarl 0x000be4b2,lp
ram:0002dbac  mov 0x1003f20,r6
ram:0002dbb2  jarl 0x000be49e,lp
ram:0002dbb6  zxh r10
ram:0002dbb8  mov 0x1003f20,r14
ram:0002dbbe  mov r10,r15
ram:0002dbc0  add r14,r15
ram:0002dbc2  mov r15,r6
ram:0002dbc4  mov r10,r13
ram:0002dbc6  addi 0x1,r13,r12
ram:0002dbca  movea 0x50,r0,r10
ram:0002dbce  mov r10,r11
ram:0002dbd0  sub r12,r11
ram:0002dbd2  mov r11,r8
ram:0002dbd4  mov 0x104692f,r7
ram:0002dbda  jarl 0x000be44a,lp
ram:0002dbde  mov 0x1003f20,r16
ram:0002dbe4  addi 0x4f,r16,r17
ram:0002dbe8  st.b r0,0x0[r17]
ram:0002dbec  mov 0x1003f20,r6
ram:0002dbf2  jarl 0x000be49e,lp
ram:0002dbf6  zxh r10
ram:0002dbf8  movhi 0x100,r0,r1
ram:0002dbfc  st.h r10,0x35b8[r1]
ram:0002dc00  mov 0x0,r28
ram:0002dc02  mov 0x0,r29
ram:0002dc04  jr 0x0002dd4e
ram:0002dc08  LAB_ram_0002dc08: add 0x1,r26
ram:0002dc0a  zxh r26
ram:0002dc0c  mov r26,r15
ram:0002dc0e  cmp 0xa,r15
ram:0002dc10  bc 0x0002db46
ram:0002dc12  jr 0x0002dd4e
ram:0002dc16  LAB_ram_0002dc16: mov 0x1003f20,r13
ram:0002dc1c  mov r29,r14
ram:0002dc1e  add r13,r14
ram:0002dc20  ld.b 0x0[r14],r12
ram:0002dc24  addi -0x20,r12,r0
ram:0002dc28  bne 0x0002dc46
ram:0002dc2a  mov r25,r11
ram:0002dc2c  addi -0x20,r11,r0
ram:0002dc30  be 0x0002dc46
ram:0002dc32  mov r25,r10
ram:0002dc34  addi -0x2c,r10,r0
ram:0002dc38  be 0x0002dc46
ram:0002dc3a  mov r27,r17
ram:0002dc3c  cmp 0x4,r17
ram:0002dc3e  bnc 0x0002dc46
ram:0002dc40  mov r24,r16
ram:0002dc42  cmp r0,r16
ram:0002dc44  be 0x0002dc76
ram:0002dc46  LAB_ram_0002dc46: mov 0x1003f20,r14
ram:0002dc4c  mov r29,r15
ram:0002dc4e  add r14,r15
ram:0002dc50  ld.b 0x0[r15],r13
ram:0002dc54  addi -0x2c,r13,r0
ram:0002dc58  bne 0x0002dc9a
ram:0002dc5a  mov r25,r12
ram:0002dc5c  addi -0x20,r12,r0
ram:0002dc60  be 0x0002dc9a
ram:0002dc62  mov r25,r11
ram:0002dc64  addi -0x2c,r11,r0
ram:0002dc68  be 0x0002dc9a
ram:0002dc6a  mov r27,r10
ram:0002dc6c  cmp 0x4,r10
ram:0002dc6e  bnc 0x0002dc9a
ram:0002dc70  mov r24,r17
ram:0002dc72  cmp r0,r17
ram:0002dc74  bne 0x0002dc9a
ram:0002dc76  LAB_ram_0002dc76: mov r27,r16
ram:0002dc78  sxh r16
ram:0002dc7a  mulhi 0x50,r16,r15
ram:0002dc7e  mov r28,r13
ram:0002dc80  add r15,r13
ram:0002dc82  mov r13,r14
ram:0002dc84  mov 0x10463e7,r11
ram:0002dc8a  mov r14,r12
ram:0002dc8c  add r11,r12
ram:0002dc8e  st.b r0,0x0[r12]
ram:0002dc92  add 0x1,r27
ram:0002dc94  zxh r27
ram:0002dc96  mov 0x0,r28
ram:0002dc98  br 0x0002dd3a
ram:0002dc9a  LAB_ram_0002dc9a: mov r28,r10
ram:0002dc9c  addi -0x4f,r10,r0
ram:0002dca0  bc 0x0002dcd0
ram:0002dca2  mov 0x1003f20,r16
ram:0002dca8  mov r29,r17
ram:0002dcaa  add r16,r17
ram:0002dcac  ld.b 0x0[r17],r15
ram:0002dcb0  addi -0x20,r15,r0
ram:0002dcb4  be 0x0002dcd0
ram:0002dcb6  mov 0x1003f20,r13
ram:0002dcbc  mov r29,r14
ram:0002dcbe  add r13,r14
ram:0002dcc0  ld.b 0x0[r14],r12
ram:0002dcc4  addi -0x2c,r12,r0
ram:0002dcc8  be 0x0002dcd0
ram:0002dcca  mov r27,r11
ram:0002dccc  cmp 0x5,r11
ram:0002dcce  bc 0x0002dcd6
ram:0002dcd0  LAB_ram_0002dcd0: mov r24,r10
ram:0002dcd2  cmp r0,r10
ram:0002dcd4  be 0x0002dd3a
ram:0002dcd6  LAB_ram_0002dcd6: mov 0x1003f20,r16
ram:0002dcdc  mov r29,r17
ram:0002dcde  add r16,r17
ram:0002dce0  ld.b 0x0[r17],r15
ram:0002dce4  addi -0x22,r15,r0
ram:0002dce8  be 0x0002dcfe
ram:0002dcea  mov 0x1003f20,r13
ram:0002dcf0  mov r29,r14
ram:0002dcf2  add r13,r14
ram:0002dcf4  ld.b 0x0[r14],r12
ram:0002dcf8  addi -0x27,r12,r0
ram:0002dcfc  bne 0x0002dd0a
ram:0002dcfe  LAB_ram_0002dcfe: mov r24,r11
ram:0002dd00  cmp r0,r11
ram:0002dd02  setfe r10
ram:0002dd06  mov r10,r24
ram:0002dd08  br 0x0002dd3a
ram:0002dd0a  LAB_ram_0002dd0a: mov r27,r10
ram:0002dd0c  sxh r10
ram:0002dd0e  mulhi 0x50,r10,r17
ram:0002dd12  mov r28,r10
ram:0002dd14  add 0x1,r28
ram:0002dd16  zxh r28
ram:0002dd18  mov r10,r15
ram:0002dd1a  add r17,r15
ram:0002dd1c  mov r15,r16
ram:0002dd1e  mov 0x10463e7,r13
ram:0002dd24  mov r16,r14
ram:0002dd26  add r13,r14
ram:0002dd28  mov 0x1003f20,r11
ram:0002dd2e  mov r29,r12
ram:0002dd30  add r11,r12
ram:0002dd32  ld.b 0x0[r12],r10
ram:0002dd36  st.b r10,0x0[r14]
ram:0002dd3a  LAB_ram_0002dd3a: mov 0x1003f20,r16
ram:0002dd40  mov r29,r17
ram:0002dd42  add r16,r17
ram:0002dd44  ld.bu 0x0[r17],r15
ram:0002dd48  mov r15,r25
ram:0002dd4a  add 0x1,r29
ram:0002dd4c  zxh r29
ram:0002dd4e  LAB_ram_0002dd4e: mov r29,r14
ram:0002dd50  movhi 0x100,r0,r13
ram:0002dd54  ld.hu 0x35b8[r13],r13
ram:0002dd58  cmp r13,r14
ram:0002dd5a  bnc 0x0002dd60
ram:0002dd5c  jr 0x0002dc16
ram:0002dd60  LAB_ram_0002dd60: mov r27,r12
ram:0002dd62  sxh r12
ram:0002dd64  mulhi 0x50,r12,r11
ram:0002dd68  mov r28,r17
ram:0002dd6a  add r11,r17
ram:0002dd6c  mov r17,r10
ram:0002dd6e  mov 0x10463e7,r15
ram:0002dd74  mov r10,r16
ram:0002dd76  add r15,r16
ram:0002dd78  st.b r0,0x0[r16]
ram:0002dd7c  jarl 0x0002ddce,lp
ram:0002dd80  movhi 0x100,r0,r1
ram:0002dd84  st.b r0,0x3f20[r1]
ram:0002dd88  movhi 0x100,r0,r1
ram:0002dd8c  st.h r0,0x35b8[r1]
ram:0002dd90  mov 0xa,r14
ram:0002dd92  movhi 0x100,r0,r1
ram:0002dd96  st.b r14,0x35bc[r1]
ram:0002dd9a  jarl 0x0002f0cc,lp
ram:0002dd9e  cmp r0,r10
ram:0002dda0  bne 0x0002ddac
ram:0002dda2  mov 0xc3593,r6
ram:0002dda8  jarl 0x0002efe2,lp
ram:0002ddac  LAB_ram_0002ddac: ld.w 0x18[sp],lp
ram:0002ddb0  ld.w 0x0[sp],r29
ram:0002ddb4  ld.w 0x4[sp],r28
ram:0002ddb8  ld.w 0x8[sp],r27
ram:0002ddbc  ld.w 0xc[sp],r26
ram:0002ddc0  ld.w 0x10[sp],r25
ram:0002ddc4  ld.w 0x14[sp],r24
ram:0002ddc8  addi 0x1c,sp,sp
ram:0002ddcc  jmp [lp]
*/
