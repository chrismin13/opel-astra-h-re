// dpid_15_heater @ ram:000443d6  (506 bytes)

/* DPID 15 builder */

void dpid_15_heater(undefined1 *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  short sStack_1a;
  
  iVar7 = 0;
  uVar8 = 2;
  iVar3 = FUN_ram_000426d2();
  if (*(char *)(iVar3 + 0x50) == '\0') {
    iVar3 = FUN_ram_00042782();
    sStack_1a = *(short *)(iVar3 + 0x132);
  }
  else {
    uVar4 = FUN_ram_00042782();
    sStack_1a = FUN_ram_00043c2e(uVar4);
  }
  iVar6 = (int)sStack_1a;
  uVar4 = FUN_ram_00042782();
  iVar3 = FUN_ram_00043c2e(uVar4);
  uVar5 = iVar6 - iVar3 >> 0x1f;
  uVar5 = ((iVar6 - iVar3 ^ uVar5) - uVar5) * 10 & 0xffff;
  FUN_ram_00044060(&sStack_1a);
  iVar3 = FUN_ram_00042782();
  if (*(char *)(iVar3 + 0xb8) != '\0') {
    uVar4 = FUN_ram_00042782();
    iVar7 = FUN_ram_00043c64(uVar4);
  }
  if (DAT_ram_01045d9c == 0) {
    DAT_ram_01045d9c = 1;
    FUN_ram_0004275e(&DAT_ram_01045da0);
  }
  cVar1 = DAT_ram_01045db6;
  if (DAT_ram_01045d9c == 0) {
    DAT_ram_01045d9c = 1;
    FUN_ram_0004275e(&DAT_ram_01045da0);
  }
  if (DAT_ram_01045db8 < 3) {
    if (DAT_ram_01045db8 != 0) {
      if (DAT_ram_01045db8 == 1) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
      }
      goto LAB_ram_0004450e;
    }
  }
  else if (3 < DAT_ram_01045db8) {
    if (DAT_ram_01045db8 == 4) {
      uVar8 = 3;
      goto LAB_ram_0004450e;
    }
    if (DAT_ram_01045db8 != 5) {
      iVar3 = FUN_ram_00042782();
      FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),2);
      log_printf("Unknown heating phase when compiling DPID 15");
      goto LAB_ram_0004450e;
    }
  }
  uVar8 = 2;
LAB_ram_0004450e:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = (char)uVar5;
  param_1[3] = (char)(uVar5 >> 8);
  param_1[4] = (char)sStack_1a;
  param_1[5] = (char)((ushort)sStack_1a >> 8);
  param_1[6] = uVar8;
  if (iVar7 == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = 0x40;
  }
  param_1[6] = param_1[6] | bVar2;
  if (cVar1 == '\0') {
    bVar2 = 0;
  }
  else {
    bVar2 = 0x80;
  }
  param_1[6] = param_1[6] | bVar2;
  return;
}


/* ---- disassembly ----
ram:000443d6  addi -0x1c,sp,sp
ram:000443da  st.w lp,0x18[sp]
ram:000443de  st.w r25,0x14[sp]
ram:000443e2  st.w r26,0x10[sp]
ram:000443e6  st.w r27,0xc[sp]
ram:000443ea  st.w r28,0x8[sp]
ram:000443ee  st.w r29,0x4[sp]
ram:000443f2  mov r6,r29
ram:000443f4  mov 0x0,r27
ram:000443f6  mov 0x2,r28
ram:000443f8  jarl 0x000426d2,lp
ram:000443fc  ld.bu 0x50[r10],r17
ram:00044400  cmp r0,r17
ram:00044402  be 0x00044414
ram:00044404  jarl 0x00042782,lp
ram:00044408  mov r10,r6
ram:0004440a  jarl 0x00043c2e,lp
ram:0004440e  st.h r10,0x2[sp]
ram:00044412  br 0x0004442e
ram:00044414  LAB_ram_00044414: jarl 0x00042782,lp
ram:00044418  movea 0x12c,r10,r15
ram:0004441c  addi 0x6,r15,r16
ram:00044420  ld.h 0x0[r16],r14
ram:00044424  mov r14,r13
ram:00044426  sxh r13
ram:00044428  mov r13,r10
ram:0004442a  st.h r10,0x2[sp]
ram:0004442e  LAB_ram_0004442e: ld.h 0x2[sp],r26
ram:00044432  jarl 0x00042782,lp
ram:00044436  mov r10,r6
ram:00044438  jarl 0x00043c2e,lp
ram:0004443c  mov r10,r11
ram:0004443e  mov r26,r10
ram:00044440  sub r11,r10
ram:00044442  mov r10,r11
ram:00044444  sar 0x1f,r11
ram:00044446  mov r10,r12
ram:00044448  xor r11,r12
ram:0004444a  sub r11,r12
ram:0004444c  mov r12,r16
ram:0004444e  mulu 0xa,r16,r0
ram:00044452  mov r16,r10
ram:00044454  mov r10,r15
ram:00044456  zxh r15
ram:00044458  mov r15,r26
ram:0004445a  movea 0x2,sp,r6
ram:0004445e  jarl 0x00044060,lp
ram:00044462  jarl 0x00042782,lp
ram:00044466  ld.bu 0xb8[r10],r10
ram:0004446a  cmp r0,r10
ram:0004446c  be 0x0004447a
ram:0004446e  jarl 0x00042782,lp
ram:00044472  mov r10,r6
ram:00044474  jarl 0x00043c64,lp
ram:00044478  mov r10,r27
ram:0004447a  LAB_ram_0004447a: movhi 0x104,r0,r14
ram:0004447e  ld.w 0x5d9c[r14],r14
ram:00044482  cmp r0,r14
ram:00044484  bne 0x0004449a
ram:00044486  mov 0x1,r13
ram:00044488  movhi 0x104,r0,r1
ram:0004448c  st.w r13,0x5d9c[r1]
ram:00044490  mov 0x1045da0,r6
ram:00044496  jarl 0x0004275e,lp
ram:0004449a  LAB_ram_0004449a: mov 0x1045da0,r10
ram:000444a0  ld.bu 0x16[r10],r25
ram:000444a4  movhi 0x104,r0,r12
ram:000444a8  ld.w 0x5d9c[r12],r12
ram:000444ac  cmp r0,r12
ram:000444ae  bne 0x000444c4
ram:000444b0  mov 0x1,r11
ram:000444b2  movhi 0x104,r0,r1
ram:000444b6  st.w r11,0x5d9c[r1]
ram:000444ba  mov 0x1045da0,r6
ram:000444c0  jarl 0x0004275e,lp
ram:000444c4  LAB_ram_000444c4: mov 0x1045da0,r10
ram:000444ca  ld.w 0x18[r10],r10
ram:000444ce  cmp 0x3,r10
ram:000444d0  bnc 0x000444da
ram:000444d2  cmp 0x1,r10
ram:000444d4  bc 0x000444ee
ram:000444d6  bne 0x000444ea
ram:000444d8  br 0x000444e6
ram:000444da  LAB_ram_000444da: cmp 0x4,r10
ram:000444dc  bc 0x000444ee
ram:000444de  be 0x000444f2
ram:000444e0  cmp 0x5,r10
ram:000444e2  be 0x000444ee
ram:000444e4  br 0x000444f6
ram:000444e6  LAB_ram_000444e6: mov 0x0,r28
ram:000444e8  br 0x0004450e
ram:000444ea  LAB_ram_000444ea: mov 0x1,r28
ram:000444ec  br 0x0004450e
ram:000444ee  LAB_ram_000444ee: mov 0x2,r28
ram:000444f0  br 0x0004450e
ram:000444f2  LAB_ram_000444f2: mov 0x3,r28
ram:000444f4  br 0x0004450e
ram:000444f6  LAB_ram_000444f6: jarl 0x00042782,lp
ram:000444fa  ld.w 0x4[r10],r6
ram:000444fe  mov 0x2,r7
ram:00044500  jarl 0x0002ea64,lp
ram:00044504  mov 0xcc4f8,r6
ram:0004450a  jarl 0x0002eac0,lp
ram:0004450e  LAB_ram_0004450e: st.b r0,0x0[r29]
ram:00044512  addi 0x1,r29,r10
ram:00044516  st.b r0,0x0[r10]
ram:0004451a  addi 0x2,r29,r17
ram:0004451e  mov r26,r16
ram:00044520  andi 0xff,r16,r15
ram:00044524  mov r15,r14
ram:00044526  zxb r14
ram:00044528  st.b r14,0x0[r17]
ram:0004452c  addi 0x3,r29,r13
ram:00044530  mov r26,r12
ram:00044532  mov r12,r11
ram:00044534  sar 0x8,r11
ram:00044536  andi 0xff,r11,r10
ram:0004453a  mov r10,r17
ram:0004453c  zxb r17
ram:0004453e  st.b r17,0x0[r13]
ram:00044542  addi 0x4,r29,r16
ram:00044546  ld.h 0x2[sp],r15
ram:0004454a  andi 0xff,r15,r14
ram:0004454e  mov r14,r13
ram:00044550  zxb r13
ram:00044552  st.b r13,0x0[r16]
ram:00044556  addi 0x5,r29,r12
ram:0004455a  ld.h 0x2[sp],r11
ram:0004455e  mov r11,r10
ram:00044560  sar 0x8,r10
ram:00044562  andi 0xff,r10,r17
ram:00044566  mov r17,r16
ram:00044568  zxb r16
ram:0004456a  st.b r16,0x0[r12]
ram:0004456e  addi 0x6,r29,r15
ram:00044572  st.b r28,0x0[r15]
ram:00044576  mov r27,r14
ram:00044578  cmp r0,r14
ram:0004457a  be 0x00044582
ram:0004457c  movea 0x40,r0,r10
ram:00044580  br 0x00044584
ram:00044582  LAB_ram_00044582: mov 0x0,r10
ram:00044584  LAB_ram_00044584: mov r10,r13
ram:00044586  addi 0x6,r29,r12
ram:0004458a  ld.bu 0x0[r12],r11
ram:0004458e  or r13,r11
ram:00044590  st.b r11,0x0[r12]
ram:00044594  mov r25,r10
ram:00044596  cmp r0,r10
ram:00044598  be 0x000445a0
ram:0004459a  movea 0x80,r0,r10
ram:0004459e  br 0x000445a2
ram:000445a0  LAB_ram_000445a0: mov 0x0,r10
ram:000445a2  LAB_ram_000445a2: mov r10,r17
ram:000445a4  addi 0x6,r29,r16
ram:000445a8  ld.bu 0x0[r16],r15
ram:000445ac  or r17,r15
ram:000445ae  st.b r15,0x0[r16]
ram:000445b2  ld.w 0x18[sp],lp
ram:000445b6  ld.w 0x4[sp],r29
ram:000445ba  ld.w 0x8[sp],r28
ram:000445be  ld.w 0xc[sp],r27
ram:000445c2  ld.w 0x10[sp],r26
ram:000445c6  ld.w 0x14[sp],r25
ram:000445ca  addi 0x1c,sp,sp
ram:000445ce  jmp [lp]
*/
