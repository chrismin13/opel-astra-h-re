// FUN_ram_0009744c @ ram:0009744c  (490 bytes)

void FUN_ram_0009744c(uint param_1,int *param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  if (param_1 < 0x70) {
    if (param_1 == 0x19) {
      uVar1 = FUN_ram_00097636();
      FUN_ram_0009a750(uVar1);
      DAT_ram_01002428 = DAT_ram_01002428 - 1;
      if ((uint)DAT_ram_01002428 % 5 == 0) {
        uVar1 = FUN_ram_00097636();
        FUN_ram_0009a656(uVar1);
        DAT_ram_01002428 = 9;
      }
      uVar1 = FUN_ram_000089ea();
      FUN_ram_0003aa74(0x19,300,uVar1);
      return;
    }
    if (param_1 == 0x26) {
      if (*param_2 != 0xd) {
        return;
      }
      uVar1 = FUN_ram_00097636();
      FUN_ram_00090e08(uVar1,0x26,param_2,param_3);
      return;
    }
    if (param_1 == 0x54) {
      uVar1 = FUN_ram_00097636();
      FUN_ram_00090e08(uVar1,0x4e,param_2,param_3);
      return;
    }
    if (param_1 == 0x65) {
      uVar1 = FUN_ram_00097636();
      FUN_ram_00090e08(uVar1,0x5f,param_2,param_3);
      return;
    }
  }
  else if (param_1 < 0xe5) {
    if (param_1 == 0x70) {
      uVar1 = FUN_ram_00097636();
      FUN_ram_00090e08(uVar1,0x70,param_2,param_3);
      return;
    }
    if (param_1 == 0x8d) {
      uVar1 = FUN_ram_0009e864();
      FUN_ram_0009ee70(uVar1);
      return;
    }
    if (param_1 == 0x9e) {
      uVar1 = FUN_ram_00097636();
      FUN_ram_0009a6e8(uVar1,(short)*param_2);
      return;
    }
  }
  else {
    if (param_1 == 0xe5) {
      uVar1 = FUN_ram_00097636();
      FUN_ram_0009a750(uVar1);
      uVar1 = FUN_ram_00097636();
      FUN_ram_0009a656(uVar1);
      return;
    }
    if (param_1 == 0xfc) {
      uVar1 = FUN_ram_00097636();
      FUN_ram_00090e08(uVar1,0xfc,param_2,param_3);
      return;
    }
    if (param_1 == 0x109) {
      uVar1 = FUN_ram_0009e864();
      FUN_ram_0009ed04(uVar1);
      return;
    }
  }
  FUN_ram_0002ed1a(6,1);
  log_printf("FUSETTINGS:Unknown message ID!\n");
  return;
}


/* ---- disassembly ----
ram:0009744c  add -0xc,sp
ram:0009744e  st.w lp,0x8[sp]
ram:00097452  st.w r28,0x4[sp]
ram:00097456  st.w r29,0x0[sp]
ram:0009745a  mov r7,r29
ram:0009745c  mov r8,r28
ram:0009745e  zxb r28
ram:00097460  mov r6,r10
ram:00097462  movea 0x70,r0,r18
ram:00097466  cmp r18,r10
ram:00097468  bnc 0x00097496
ram:0009746a  movea 0x19,r0,r18
ram:0009746e  cmp r18,r10
ram:00097470  be 0x000974e2
ram:00097472  movea 0x26,r0,r18
ram:00097476  cmp r18,r10
ram:00097478  bne 0x0009747e
ram:0009747a  jr 0x000975aa
ram:0009747e  LAB_ram_0009747e: movea 0x54,r0,r18
ram:00097482  cmp r18,r10
ram:00097484  be 0x0009757a
ram:00097486  movea 0x65,r0,r18
ram:0009748a  cmp r18,r10
ram:0009748c  bne 0x00097492
ram:0009748e  jr 0x000975cc
ram:00097492  LAB_ram_00097492: jr 0x00097614
ram:00097496  LAB_ram_00097496: movea 0xe5,r0,r18
ram:0009749a  cmp r18,r10
ram:0009749c  bnc 0x000974be
ram:0009749e  movea 0x70,r0,r18
ram:000974a2  cmp r18,r10
ram:000974a4  be 0x00097592
ram:000974a6  movea 0x8d,r0,r18
ram:000974aa  cmp r18,r10
ram:000974ac  bne 0x000974b2
ram:000974ae  jr 0x00097608
ram:000974b2  LAB_ram_000974b2: movea 0x9e,r0,r18
ram:000974b6  cmp r18,r10
ram:000974b8  be 0x00097568
ram:000974ba  jr 0x00097614
ram:000974be  LAB_ram_000974be: movea 0xe5,r0,r18
ram:000974c2  cmp r18,r10
ram:000974c4  be 0x00097552
ram:000974c6  movea 0xfc,r0,r18
ram:000974ca  cmp r18,r10
ram:000974cc  bne 0x000974d2
ram:000974ce  jr 0x000975e4
ram:000974d2  LAB_ram_000974d2: movea 0x109,r0,r18
ram:000974d6  cmp r18,r10
ram:000974d8  bne 0x000974de
ram:000974da  jr 0x000975fc
ram:000974de  LAB_ram_000974de: jr 0x00097614
ram:000974e2  LAB_ram_000974e2: jarl 0x00097636,lp
ram:000974e6  mov r10,r6
ram:000974e8  jarl 0x0009a750,lp
ram:000974ec  movhi 0x100,r0,r19
ram:000974f0  ld.bu 0x2428[r19],r19
ram:000974f4  add -0x1,r19
ram:000974f6  movhi 0x100,r0,r1
ram:000974fa  st.b r19,0x2428[r1]
ram:000974fe  movhi 0x100,r0,r19
ram:00097502  ld.bu 0x2428[r19],r19
ram:00097506  zxb r19
ram:00097508  movhi 0x100,r0,r1
ram:0009750c  st.b r19,0x2428[r1]
ram:00097510  movhi 0x100,r0,r10
ram:00097514  ld.bu 0x2428[r10],r10
ram:00097518  mov 0x5,r16
ram:0009751a  movhi 0x100,r0,r15
ram:0009751e  ld.bu 0x2428[r15],r15
ram:00097522  divh r16,r15,r17
ram:00097526  cmp r0,r17
ram:00097528  bne 0x0009753e
ram:0009752a  jarl 0x00097636,lp
ram:0009752e  mov r10,r6
ram:00097530  jarl 0x0009a656,lp
ram:00097534  mov 0x9,r19
ram:00097536  movhi 0x100,r0,r1
ram:0009753a  st.b r19,0x2428[r1]
ram:0009753e  LAB_ram_0009753e: jarl 0x000089ea,lp
ram:00097542  mov r10,r8
ram:00097544  movea 0x19,r0,r6
ram:00097548  movea 0x12c,r0,r7
ram:0009754c  jarl 0x0003aa74,lp
ram:00097550  br 0x00097626
ram:00097552  LAB_ram_00097552: jarl 0x00097636,lp
ram:00097556  mov r10,r6
ram:00097558  jarl 0x0009a750,lp
ram:0009755c  jarl 0x00097636,lp
ram:00097560  mov r10,r6
ram:00097562  jarl 0x0009a656,lp
ram:00097566  br 0x00097626
ram:00097568  LAB_ram_00097568: jarl 0x00097636,lp
ram:0009756c  mov r10,r6
ram:0009756e  ld.hu 0x0[r29],r14
ram:00097572  mov r14,r7
ram:00097574  jarl 0x0009a6e8,lp
ram:00097578  br 0x00097626
ram:0009757a  LAB_ram_0009757a: jarl 0x00097636,lp
ram:0009757e  mov r10,r6
ram:00097580  mov r29,r8
ram:00097582  mov r28,r13
ram:00097584  mov r13,r12
ram:00097586  mov r12,r9
ram:00097588  movea 0x4e,r0,r7
ram:0009758c  jarl 0x00090e08,lp
ram:00097590  br 0x00097626
ram:00097592  LAB_ram_00097592: jarl 0x00097636,lp
ram:00097596  mov r10,r6
ram:00097598  mov r29,r8
ram:0009759a  mov r28,r11
ram:0009759c  mov r11,r10
ram:0009759e  mov r10,r9
ram:000975a0  movea 0x70,r0,r7
ram:000975a4  jarl 0x00090e08,lp
ram:000975a8  br 0x00097626
ram:000975aa  LAB_ram_000975aa: mov r29,r10
ram:000975ac  ld.w 0x0[r10],r17
ram:000975b0  cmp 0xd,r17
ram:000975b2  bne 0x00097626
ram:000975b4  jarl 0x00097636,lp
ram:000975b8  mov r10,r6
ram:000975ba  mov r29,r8
ram:000975bc  mov r28,r16
ram:000975be  mov r16,r15
ram:000975c0  mov r15,r9
ram:000975c2  movea 0x26,r0,r7
ram:000975c6  jarl 0x00090e08,lp
ram:000975ca  br 0x00097626
ram:000975cc  LAB_ram_000975cc: jarl 0x00097636,lp
ram:000975d0  mov r10,r6
ram:000975d2  mov r29,r8
ram:000975d4  mov r28,r14
ram:000975d6  mov r14,r13
ram:000975d8  mov r13,r9
ram:000975da  movea 0x5f,r0,r7
ram:000975de  jarl 0x00090e08,lp
ram:000975e2  br 0x00097626
ram:000975e4  LAB_ram_000975e4: jarl 0x00097636,lp
ram:000975e8  mov r10,r6
ram:000975ea  mov r29,r8
ram:000975ec  mov r28,r12
ram:000975ee  mov r12,r11
ram:000975f0  mov r11,r9
ram:000975f2  movea 0xfc,r0,r7
ram:000975f6  jarl 0x00090e08,lp
ram:000975fa  br 0x00097626
ram:000975fc  LAB_ram_000975fc: jarl 0x0009e864,lp
ram:00097600  mov r10,r6
ram:00097602  jarl 0x0009ed04,lp
ram:00097606  br 0x00097626
ram:00097608  LAB_ram_00097608: jarl 0x0009e864,lp
ram:0009760c  mov r10,r6
ram:0009760e  jarl 0x0009ee70,lp
ram:00097612  br 0x00097626
ram:00097614  LAB_ram_00097614: mov 0x6,r6
ram:00097616  mov 0x1,r7
ram:00097618  jarl 0x0002ed1a,lp
ram:0009761c  mov 0xd9cb8,r6
ram:00097622  jarl 0x0002ed62,lp
ram:00097626  LAB_ram_00097626: ld.w 0x8[sp],lp
ram:0009762a  ld.w 0x0[sp],r29
ram:0009762e  ld.w 0x4[sp],r28
ram:00097632  add 0xc,sp
ram:00097634  jmp [lp]
*/
