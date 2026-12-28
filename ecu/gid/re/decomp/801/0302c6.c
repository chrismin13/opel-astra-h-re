// FUN_ram_000302c6 @ ram:000302c6  (400 bytes)

bool FUN_ram_000302c6(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  byte bStack_9;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("reset: reset cmd \r\n");
      shell_print(" cmd: wd    , Force a watch dog reset\r\n");
      shell_print("      cause , Read the reset cause.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c4640);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"Reset");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"reset");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,&DAT_ram_000c4641);
    if (iVar1 == 0) {
      shell_print("Forcing watchdog reset...\r\n");
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar1 = FUN_ram_000be4c6(&DAT_ram_01046437,"cause");
    if (iVar1 == 0) {
      bVar2 = true;
      shell_print("Reset cause: ");
      iVar1 = FUN_ram_000a942c(&bStack_9);
      if (iVar1 == 0) {
        shell_print("unknown!\r\n");
      }
      else if (bStack_9 < 8) {
        if (bStack_9 == 1) {
          shell_print("Sleep mode\r\n");
        }
        else if (bStack_9 == 2) {
          shell_print("Watchdog\r\n");
        }
        else if (bStack_9 == 4) {
          shell_print("Battery low\r\n");
        }
      }
      else if (bStack_9 == 8) {
        shell_print("Slow watchdog\r\n");
      }
      else if (bStack_9 == 0x10) {
        shell_print("Illegal operation\r\n");
      }
      else if (bStack_9 == 0x20) {
        shell_print("System trap\r\n");
      }
      else if (bStack_9 == 0x40) {
        shell_print("Exception\r\n");
      }
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:000302c6  add -0xc,sp
ram:000302c8  st.w lp,0x8[sp]
ram:000302cc  st.w r29,0x4[sp]
ram:000302d0  mov r7,r11
ram:000302d2  mov 0x0,r29
ram:000302d4  mov r6,r10
ram:000302d6  cmp 0x3,r10
ram:000302d8  bnc 0x000302e6
ram:000302da  cmp r0,r10
ram:000302dc  be 0x00030332
ram:000302de  cmp 0x2,r10
ram:000302e0  be 0x00030320
ram:000302e2  jr 0x00030442
ram:000302e6  LAB_ram_000302e6: cmp 0x4,r10
ram:000302e8  bc 0x000302f4
ram:000302ea  be 0x00030306
ram:000302ec  cmp 0x5,r10
ram:000302ee  be 0x00030354
ram:000302f0  jr 0x00030442
ram:000302f4  LAB_ram_000302f4: mov r11,r6
ram:000302f6  mov 0xc4628,r7
ram:000302fc  jarl 0x000be4b2,lp
ram:00030300  mov 0x1,r29
ram:00030302  jr 0x00030442
ram:00030306  LAB_ram_00030306: mov r11,r6
ram:00030308  mov 0xc4630,r7
ram:0003030e  jarl 0x000be4c6,lp
ram:00030312  mov r10,r11
ram:00030314  cmp r0,r11
ram:00030316  setfe r11
ram:0003031a  mov r11,r29
ram:0003031c  jr 0x00030442
ram:00030320  LAB_ram_00030320: mov r11,r6
ram:00030322  mov 0xc4640,r7
ram:00030328  jarl 0x000be4b2,lp
ram:0003032c  mov 0x1,r29
ram:0003032e  jr 0x00030442
ram:00030332  LAB_ram_00030332: mov 0xc467c,r6
ram:00030338  jarl 0x0002efe2,lp
ram:0003033c  mov 0xc4644,r6
ram:00030342  jarl 0x0002efe2,lp
ram:00030346  mov 0xc46cc,r6
ram:0003034c  jarl 0x0002efe2,lp
ram:00030350  mov 0x1,r29
ram:00030352  br 0x00030442
ram:00030354  LAB_ram_00030354: mov 0x10463e7,r16
ram:0003035a  addi 0x50,r16,r17
ram:0003035e  mov r17,r6
ram:00030360  mov 0xc4641,r7
ram:00030366  jarl 0x000be4c6,lp
ram:0003036a  cmp r0,r10
ram:0003036c  bne 0x0003037a
ram:0003036e  mov 0xc4690,r6
ram:00030374  jarl 0x0002efe2,lp
ram:00030378  LAB_ram_00030378: br 0x00030378
ram:0003037a  LAB_ram_0003037a: mov 0x10463e7,r14
ram:00030380  addi 0x50,r14,r15
ram:00030384  mov r15,r6
ram:00030386  mov 0xc4638,r7
ram:0003038c  jarl 0x000be4c6,lp
ram:00030390  mov r10,r11
ram:00030392  cmp r0,r11
ram:00030394  bne 0x00030442
ram:00030396  mov 0x1,r29
ram:00030398  mov 0xc46f4,r6
ram:0003039e  jarl 0x0002efe2,lp
ram:000303a2  movea 0x3,sp,r6
ram:000303a6  jarl 0x000a942c,lp
ram:000303aa  mov r10,r11
ram:000303ac  cmp r0,r11
ram:000303ae  be 0x00030438
ram:000303b0  ld.bu 0x3[sp],r11
ram:000303b4  cmp 0x8,r11
ram:000303b6  bnc 0x000303c6
ram:000303b8  cmp 0x1,r11
ram:000303ba  be 0x000303e4
ram:000303bc  cmp 0x2,r11
ram:000303be  be 0x000303f0
ram:000303c0  cmp 0x4,r11
ram:000303c2  be 0x000303fc
ram:000303c4  br 0x00030442
ram:000303c6  LAB_ram_000303c6: cmp 0x8,r11
ram:000303c8  be 0x00030408
ram:000303ca  movea 0x10,r0,r18
ram:000303ce  cmp r18,r11
ram:000303d0  be 0x00030414
ram:000303d2  movea 0x20,r0,r18
ram:000303d6  cmp r18,r11
ram:000303d8  be 0x00030420
ram:000303da  movea 0x40,r0,r18
ram:000303de  cmp r18,r11
ram:000303e0  be 0x0003042c
ram:000303e2  br 0x00030442
ram:000303e4  LAB_ram_000303e4: mov 0xc4724,r6
ram:000303ea  jarl 0x0002efe2,lp
ram:000303ee  br 0x00030442
ram:000303f0  LAB_ram_000303f0: mov 0xc4734,r6
ram:000303f6  jarl 0x0002efe2,lp
ram:000303fa  br 0x00030442
ram:000303fc  LAB_ram_000303fc: mov 0xc4704,r6
ram:00030402  jarl 0x0002efe2,lp
ram:00030406  br 0x00030442
ram:00030408  LAB_ram_00030408: mov 0xc466c,r6
ram:0003040e  jarl 0x0002efe2,lp
ram:00030412  br 0x00030442
ram:00030414  LAB_ram_00030414: mov 0xc46ac,r6
ram:0003041a  jarl 0x0002efe2,lp
ram:0003041e  br 0x00030442
ram:00030420  LAB_ram_00030420: mov 0xc4714,r6
ram:00030426  jarl 0x0002efe2,lp
ram:0003042a  br 0x00030442
ram:0003042c  LAB_ram_0003042c: mov 0xc46c0,r6
ram:00030432  jarl 0x0002efe2,lp
ram:00030436  br 0x00030442
ram:00030438  LAB_ram_00030438: mov 0xc4740,r6
ram:0003043e  jarl 0x0002efe2,lp
ram:00030442  LAB_ram_00030442: mov r29,r13
ram:00030444  mov r13,r11
ram:00030446  zxb r11
ram:00030448  mov r11,r10
ram:0003044a  ld.w 0x8[sp],lp
ram:0003044e  ld.w 0x4[sp],r29
ram:00030452  add 0xc,sp
ram:00030454  jmp [lp]
*/
