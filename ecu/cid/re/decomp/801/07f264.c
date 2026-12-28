// CRange_build_dpid @ ram:0007f264  (970 bytes)

/* DPID 11 and 12 */

void CRange_build_dpid(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  log_begin(0xf,0x20);
  log_printf("CRange::DpidRequest()+++\n");
  iVar8 = CBcFunction_GetUnits(param_1);
  if (param_3 != (undefined1 *)0x0) {
    if (param_2 == 0x11) {
      uVar1 = CInputFuelSensor_Get(param_1 + 0x474);
      *param_3 = uVar1;
      uVar9 = CRange_calc_tank_content(param_1);
      uVar9 = float_div(uVar9,0x47435000);
      uVar1 = float_to_uint(uVar9);
      param_3[1] = uVar1;
      uVar9 = float_div(*(undefined4 *)(param_1 + 0x480),0x47435000);
      uVar12 = float_to_double(uVar9);
      uVar12 = double_mul(0,0x406f4000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      uVar10 = double_to_uint((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[2] = (char)(uVar10 & 0xffff);
      param_3[3] = (char)((uVar10 & 0xffff) >> 8);
      uVar9 = float_div(*(undefined4 *)(param_1 + 0x47c),0x47435000);
      uVar12 = float_to_double(uVar9);
      uVar12 = double_mul(0,0x406f4000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      uVar10 = double_to_uint((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[4] = (char)(uVar10 & 0xffff);
      param_3[5] = (char)((uVar10 & 0xffff) >> 8);
    }
    else if (param_2 == 0x12) {
      uVar12 = float_to_double(*(undefined4 *)(param_1 + 0x518));
      uVar12 = double_mul((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,0,0x408f4000);
      uVar10 = double_to_uint((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      *param_3 = (char)(uVar10 & 0xffff);
      param_3[1] = (char)((uVar10 & 0xffff) >> 8);
      uVar12 = float_to_double(*(undefined4 *)(param_1 + 0x514));
      uVar12 = double_mul((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,0,0x408f4000);
      uVar10 = double_to_uint((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[2] = (char)(uVar10 & 0xffff);
      param_3[3] = (char)((uVar10 & 0xffff) >> 8);
      uVar11 = 0;
      if (*(int *)(param_1 + 0x30) == 2) {
        if ((iVar8 == 0) || (iVar8 == 1)) {
          uVar11 = *(undefined2 *)(param_1 + 0x70);
        }
        else {
          uVar11 = (undefined2)((uint)(*(int *)(param_1 + 0x70) * 1000) / 0x649);
        }
      }
      param_3[4] = (char)uVar11;
      param_3[5] = (char)((ushort)uVar11 >> 8);
      iVar8 = CInputFuelSensor_IsValid(param_1 + 0x474);
      if (iVar8 == 0) {
        bVar2 = 0;
      }
      else {
        bVar2 = 0x80;
      }
      if (*(int *)(param_1 + 0x54c) == 0) {
        bVar3 = 0;
      }
      else {
        bVar3 = 0x20;
      }
      iVar8 = CBcFunction_IsSpeedOk(param_1);
      if (iVar8 == 0) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0x10;
      }
      if (*(char *)(param_1 + 0x4b0) == '\0') {
        bVar5 = 0;
      }
      else {
        bVar5 = 8;
      }
      if (*(char *)(param_1 + 0x540) == '\0') {
        bVar6 = 0;
      }
      else {
        bVar6 = 4;
      }
      if (*(int *)(param_1 + 0x544) == 2) {
        bVar7 = 2;
      }
      else {
        bVar7 = 0;
      }
      param_3[6] = bVar2 | bVar3 | bVar4 | bVar5 | bVar6 | bVar7 | *(int *)(param_1 + 0x544) != 0;
    }
    else {
      log_begin(0xf,2);
      log_printf("CRange: Unknown DPID id!\n");
    }
  }
  log_begin(0xf,0x20);
  log_printf("CRange::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:0007f264  addi -0x1c,sp,sp
ram:0007f268  st.w lp,0x18[sp]
ram:0007f26c  st.w r24,0x14[sp]
ram:0007f270  st.w r25,0x10[sp]
ram:0007f274  st.w r26,0xc[sp]
ram:0007f278  st.w r27,0x8[sp]
ram:0007f27c  st.w r28,0x4[sp]
ram:0007f280  st.w r29,0x0[sp]
ram:0007f284  mov r6,r27
ram:0007f286  mov r7,r24
ram:0007f288  mov r8,r26
ram:0007f28a  mov 0xf,r6
ram:0007f28c  movea 0x20,r0,r7
ram:0007f290  jarl 0x0002e1e8,lp
ram:0007f294  mov 0xd290c,r6
ram:0007f29a  jarl 0x0002e230,lp
ram:0007f29e  mov 0x0,r28
ram:0007f2a0  mov 0x0,r29
ram:0007f2a2  mov r27,r6
ram:0007f2a4  jarl 0x0006f7e0,lp
ram:0007f2a8  mov r10,r25
ram:0007f2aa  cmp r0,r26
ram:0007f2ac  bne 0x0007f2b2
ram:0007f2ae  jr 0x0007f5f8
ram:0007f2b2  LAB_ram_0007f2b2: mov r24,r10
ram:0007f2b4  movea 0x11,r0,r17
ram:0007f2b8  cmp r17,r10
ram:0007f2ba  be 0x0007f2cc
ram:0007f2bc  movea 0x12,r0,r17
ram:0007f2c0  cmp r17,r10
ram:0007f2c2  bne 0x0007f2c8
ram:0007f2c4  jr 0x0007f3fe
ram:0007f2c8  LAB_ram_0007f2c8: jr 0x0007f5e6
ram:0007f2cc  LAB_ram_0007f2cc: mov r29,r12
ram:0007f2ce  add 0x1,r29
ram:0007f2d0  zxb r29
ram:0007f2d2  mov r12,r28
ram:0007f2d4  add r26,r28
ram:0007f2d6  movea 0x474,r27,r6
ram:0007f2da  jarl 0x0007a944,lp
ram:0007f2de  mov r10,r12
ram:0007f2e0  st.b r12,0x0[r28]
ram:0007f2e4  mov r29,r12
ram:0007f2e6  add 0x1,r29
ram:0007f2e8  zxb r29
ram:0007f2ea  mov r12,r28
ram:0007f2ec  add r26,r28
ram:0007f2ee  mov r27,r6
ram:0007f2f0  jarl 0x00080a40,lp
ram:0007f2f4  mov r10,r12
ram:0007f2f6  mov 0x47435000,r13
ram:0007f2fc  mov r13,r7
ram:0007f2fe  mov r12,r6
ram:0007f300  jarl 0x000bab44,lp
ram:0007f304  mov r10,r12
ram:0007f306  mov r12,r6
ram:0007f308  jarl 0x000ba2ee,lp
ram:0007f30c  mov r10,r12
ram:0007f30e  zxb r12
ram:0007f310  st.b r12,0x0[r28]
ram:0007f314  ld.w 0x480[r27],r12
ram:0007f318  mov 0x47435000,r13
ram:0007f31e  mov r13,r7
ram:0007f320  mov r12,r6
ram:0007f322  jarl 0x000bab44,lp
ram:0007f326  mov r10,r12
ram:0007f328  mov r12,r6
ram:0007f32a  jarl 0x000b9fc8,lp
ram:0007f32e  mov r10,r14
ram:0007f330  mov r11,r15
ram:0007f332  mov 0x406f4000,r13
ram:0007f338  mov 0x0,r12
ram:0007f33a  mov r14,r8
ram:0007f33c  mov r15,r9
ram:0007f33e  mov r12,r6
ram:0007f340  mov r13,r7
ram:0007f342  jarl 0x000ba5c2,lp
ram:0007f346  mov r10,r12
ram:0007f348  mov r11,r13
ram:0007f34a  mov r12,r6
ram:0007f34c  mov r13,r7
ram:0007f34e  jarl 0x000ba238,lp
ram:0007f352  mov r10,r12
ram:0007f354  zxh r12
ram:0007f356  mov r12,r28
ram:0007f358  mov r29,r12
ram:0007f35a  add 0x1,r29
ram:0007f35c  zxb r29
ram:0007f35e  mov r12,r16
ram:0007f360  add r26,r16
ram:0007f362  mov r28,r15
ram:0007f364  andi 0xff,r15,r14
ram:0007f368  mov r14,r13
ram:0007f36a  zxb r13
ram:0007f36c  st.b r13,0x0[r16]
ram:0007f370  mov r29,r12
ram:0007f372  add 0x1,r29
ram:0007f374  zxb r29
ram:0007f376  add r26,r12
ram:0007f378  mov r28,r11
ram:0007f37a  mov r11,r10
ram:0007f37c  sar 0x8,r10
ram:0007f37e  andi 0xff,r10,r16
ram:0007f382  mov r16,r15
ram:0007f384  zxb r15
ram:0007f386  st.b r15,0x0[r12]
ram:0007f38a  ld.w 0x47c[r27],r12
ram:0007f38e  mov 0x47435000,r13
ram:0007f394  mov r13,r7
ram:0007f396  mov r12,r6
ram:0007f398  jarl 0x000bab44,lp
ram:0007f39c  mov r10,r12
ram:0007f39e  mov r12,r6
ram:0007f3a0  jarl 0x000b9fc8,lp
ram:0007f3a4  mov r10,r14
ram:0007f3a6  mov r11,r15
ram:0007f3a8  mov 0x406f4000,r13
ram:0007f3ae  mov 0x0,r12
ram:0007f3b0  mov r14,r8
ram:0007f3b2  mov r15,r9
ram:0007f3b4  mov r12,r6
ram:0007f3b6  mov r13,r7
ram:0007f3b8  jarl 0x000ba5c2,lp
ram:0007f3bc  mov r10,r6
ram:0007f3be  mov r11,r7
ram:0007f3c0  jarl 0x000ba238,lp
ram:0007f3c4  zxh r10
ram:0007f3c6  mov r10,r28
ram:0007f3c8  mov r29,r10
ram:0007f3ca  add 0x1,r29
ram:0007f3cc  zxb r29
ram:0007f3ce  mov r10,r14
ram:0007f3d0  add r26,r14
ram:0007f3d2  mov r28,r13
ram:0007f3d4  andi 0xff,r13,r12
ram:0007f3d8  mov r12,r11
ram:0007f3da  zxb r11
ram:0007f3dc  st.b r11,0x0[r14]
ram:0007f3e0  mov r29,r10
ram:0007f3e2  add 0x1,r29
ram:0007f3e4  zxb r29
ram:0007f3e6  add r26,r10
ram:0007f3e8  mov r28,r16
ram:0007f3ea  mov r16,r15
ram:0007f3ec  sar 0x8,r15
ram:0007f3ee  andi 0xff,r15,r14
ram:0007f3f2  mov r14,r13
ram:0007f3f4  zxb r13
ram:0007f3f6  st.b r13,0x0[r10]
ram:0007f3fa  jr 0x0007f5f8
ram:0007f3fe  LAB_ram_0007f3fe: ld.w 0x518[r27],r6
ram:0007f402  jarl 0x000b9fc8,lp
ram:0007f406  mov r10,r14
ram:0007f408  mov r11,r15
ram:0007f40a  mov 0x408f4000,r13
ram:0007f410  mov 0x0,r12
ram:0007f412  mov r12,r8
ram:0007f414  mov r13,r9
ram:0007f416  mov r14,r6
ram:0007f418  mov r15,r7
ram:0007f41a  jarl 0x000ba5c2,lp
ram:0007f41e  mov r10,r12
ram:0007f420  mov r11,r13
ram:0007f422  mov r12,r6
ram:0007f424  mov r13,r7
ram:0007f426  jarl 0x000ba238,lp
ram:0007f42a  mov r10,r12
ram:0007f42c  zxh r12
ram:0007f42e  mov r12,r28
ram:0007f430  mov r29,r12
ram:0007f432  add 0x1,r29
ram:0007f434  zxb r29
ram:0007f436  add r26,r12
ram:0007f438  mov r28,r11
ram:0007f43a  andi 0xff,r11,r10
ram:0007f43e  mov r10,r16
ram:0007f440  zxb r16
ram:0007f442  st.b r16,0x0[r12]
ram:0007f446  mov r29,r12
ram:0007f448  add 0x1,r29
ram:0007f44a  zxb r29
ram:0007f44c  mov r12,r15
ram:0007f44e  add r26,r15
ram:0007f450  mov r28,r14
ram:0007f452  mov r14,r13
ram:0007f454  sar 0x8,r13
ram:0007f456  andi 0xff,r13,r12
ram:0007f45a  mov r12,r11
ram:0007f45c  zxb r11
ram:0007f45e  st.b r11,0x0[r15]
ram:0007f462  ld.w 0x514[r27],r6
ram:0007f466  jarl 0x000b9fc8,lp
ram:0007f46a  mov r10,r14
ram:0007f46c  mov r11,r15
ram:0007f46e  mov 0x408f4000,r13
ram:0007f474  mov 0x0,r12
ram:0007f476  mov r12,r8
ram:0007f478  mov r13,r9
ram:0007f47a  mov r14,r6
ram:0007f47c  mov r15,r7
ram:0007f47e  jarl 0x000ba5c2,lp
ram:0007f482  mov r10,r6
ram:0007f484  mov r11,r7
ram:0007f486  jarl 0x000ba238,lp
ram:0007f48a  zxh r10
ram:0007f48c  mov r10,r28
ram:0007f48e  mov r29,r10
ram:0007f490  add 0x1,r29
ram:0007f492  zxb r29
ram:0007f494  add r26,r10
ram:0007f496  mov r28,r16
ram:0007f498  andi 0xff,r16,r15
ram:0007f49c  mov r15,r14
ram:0007f49e  zxb r14
ram:0007f4a0  st.b r14,0x0[r10]
ram:0007f4a4  mov r29,r10
ram:0007f4a6  add 0x1,r29
ram:0007f4a8  zxb r29
ram:0007f4aa  mov r10,r13
ram:0007f4ac  add r26,r13
ram:0007f4ae  mov r28,r12
ram:0007f4b0  mov r12,r11
ram:0007f4b2  sar 0x8,r11
ram:0007f4b4  andi 0xff,r11,r10
ram:0007f4b8  mov r10,r16
ram:0007f4ba  zxb r16
ram:0007f4bc  st.b r16,0x0[r13]
ram:0007f4c0  mov 0x0,r28
ram:0007f4c2  ld.w 0x30[r27],r15
ram:0007f4c6  cmp 0x2,r15
ram:0007f4c8  bne 0x0007f4fa
ram:0007f4ca  cmp r0,r25
ram:0007f4cc  be 0x0007f4d2
ram:0007f4ce  cmp 0x1,r25
ram:0007f4d0  bne 0x0007f4da
ram:0007f4d2  LAB_ram_0007f4d2: ld.hu 0x70[r27],r14
ram:0007f4d6  mov r14,r28
ram:0007f4d8  br 0x0007f4fa
ram:0007f4da  LAB_ram_0007f4da: ld.w 0x70[r27],r13
ram:0007f4de  movea 0x3e8,r0,r11
ram:0007f4e2  mov r11,r12
ram:0007f4e4  mulu r13,r12,r0
ram:0007f4e8  mov r12,r13
ram:0007f4ea  mov r13,r10
ram:0007f4ec  movea 0x649,r0,r16
ram:0007f4f0  divu r16,r10,r0
ram:0007f4f4  mov r10,r15
ram:0007f4f6  zxh r15
ram:0007f4f8  mov r15,r28
ram:0007f4fa  LAB_ram_0007f4fa: mov r29,r10
ram:0007f4fc  add 0x1,r29
ram:0007f4fe  zxb r29
ram:0007f500  mov r10,r14
ram:0007f502  add r26,r14
ram:0007f504  mov r28,r13
ram:0007f506  andi 0xff,r13,r12
ram:0007f50a  mov r12,r11
ram:0007f50c  zxb r11
ram:0007f50e  st.b r11,0x0[r14]
ram:0007f512  mov r29,r10
ram:0007f514  add 0x1,r29
ram:0007f516  zxb r29
ram:0007f518  add r26,r10
ram:0007f51a  mov r28,r16
ram:0007f51c  mov r16,r15
ram:0007f51e  sar 0x8,r15
ram:0007f520  andi 0xff,r15,r14
ram:0007f524  mov r14,r13
ram:0007f526  zxb r13
ram:0007f528  st.b r13,0x0[r10]
ram:0007f52c  mov 0x0,r28
ram:0007f52e  movea 0x474,r27,r6
ram:0007f532  jarl 0x0007a8d8,lp
ram:0007f536  cmp r0,r10
ram:0007f538  be 0x0007f540
ram:0007f53a  movea 0x80,r0,r10
ram:0007f53e  br 0x0007f542
ram:0007f540  LAB_ram_0007f540: mov 0x0,r10
ram:0007f542  LAB_ram_0007f542: mov r10,r12
ram:0007f544  or r12,r28
ram:0007f546  zxh r28
ram:0007f548  movea 0x544,r27,r10
ram:0007f54c  addi 0x8,r10,r11
ram:0007f550  ld.w 0x0[r11],r16
ram:0007f554  cmp r0,r16
ram:0007f556  bne 0x0007f55c
ram:0007f558  mov 0x0,r10
ram:0007f55a  br 0x0007f560
ram:0007f55c  LAB_ram_0007f55c: movea 0x20,r0,r10
ram:0007f560  LAB_ram_0007f560: mov r10,r15
ram:0007f562  or r15,r28
ram:0007f564  zxh r28
ram:0007f566  mov r27,r6
ram:0007f568  jarl 0x0006f7b8,lp
ram:0007f56c  cmp r0,r10
ram:0007f56e  be 0x0007f576
ram:0007f570  movea 0x10,r0,r10
ram:0007f574  br 0x0007f578
ram:0007f576  LAB_ram_0007f576: mov 0x0,r10
ram:0007f578  LAB_ram_0007f578: mov r10,r14
ram:0007f57a  or r14,r28
ram:0007f57c  zxh r28
ram:0007f57e  ld.bu 0x4b0[r27],r13
ram:0007f582  cmp r0,r13
ram:0007f584  be 0x0007f58a
ram:0007f586  mov 0x8,r10
ram:0007f588  br 0x0007f58c
ram:0007f58a  LAB_ram_0007f58a: mov 0x0,r10
ram:0007f58c  LAB_ram_0007f58c: mov r10,r12
ram:0007f58e  or r12,r28
ram:0007f590  zxh r28
ram:0007f592  ld.bu 0x540[r27],r11
ram:0007f596  cmp r0,r11
ram:0007f598  be 0x0007f59e
ram:0007f59a  mov 0x4,r10
ram:0007f59c  br 0x0007f5a0
ram:0007f59e  LAB_ram_0007f59e: mov 0x0,r10
ram:0007f5a0  LAB_ram_0007f5a0: or r10,r28
ram:0007f5a2  zxh r28
ram:0007f5a4  ld.w 0x544[r27],r16
ram:0007f5a8  cmp 0x2,r16
ram:0007f5aa  bne 0x0007f5b0
ram:0007f5ac  mov 0x2,r10
ram:0007f5ae  br 0x0007f5b2
ram:0007f5b0  LAB_ram_0007f5b0: mov 0x0,r10
ram:0007f5b2  LAB_ram_0007f5b2: mov r10,r15
ram:0007f5b4  or r15,r28
ram:0007f5b6  zxh r28
ram:0007f5b8  ld.w 0x544[r27],r14
ram:0007f5bc  cmp r0,r14
ram:0007f5be  bne 0x0007f5c4
ram:0007f5c0  mov 0x0,r10
ram:0007f5c2  br 0x0007f5c6
ram:0007f5c4  LAB_ram_0007f5c4: mov 0x1,r10
ram:0007f5c6  LAB_ram_0007f5c6: mov r10,r13
ram:0007f5c8  or r13,r28
ram:0007f5ca  zxh r28
ram:0007f5cc  mov r29,r10
ram:0007f5ce  add 0x1,r29
ram:0007f5d0  zxb r29
ram:0007f5d2  mov r10,r12
ram:0007f5d4  add r26,r12
ram:0007f5d6  mov r28,r11
ram:0007f5d8  andi 0xff,r11,r10
ram:0007f5dc  mov r10,r16
ram:0007f5de  zxb r16
ram:0007f5e0  st.b r16,0x0[r12]
ram:0007f5e4  br 0x0007f5f8
ram:0007f5e6  LAB_ram_0007f5e6: mov 0xf,r6
ram:0007f5e8  mov 0x2,r7
ram:0007f5ea  jarl 0x0002e1e8,lp
ram:0007f5ee  mov 0xd2928,r6
ram:0007f5f4  jarl 0x0002e230,lp
ram:0007f5f8  LAB_ram_0007f5f8: mov 0xf,r6
ram:0007f5fa  movea 0x20,r0,r7
ram:0007f5fe  jarl 0x0002e1e8,lp
ram:0007f602  mov 0xd2944,r6
ram:0007f608  jarl 0x0002e230,lp
ram:0007f60c  ld.w 0x18[sp],lp
ram:0007f610  ld.w 0x0[sp],r29
ram:0007f614  ld.w 0x4[sp],r28
ram:0007f618  ld.w 0x8[sp],r27
ram:0007f61c  ld.w 0xc[sp],r26
ram:0007f620  ld.w 0x10[sp],r25
ram:0007f624  ld.w 0x14[sp],r24
ram:0007f628  addi 0x1c,sp,sp
ram:0007f62c  jmp [lp]
*/
