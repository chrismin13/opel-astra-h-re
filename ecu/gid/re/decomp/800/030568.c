// FUN_ram_00030568 @ ram:00030568  (400 bytes)

bool FUN_ram_00030568(uint param_1,undefined4 param_2)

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
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c37e8);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"Reset");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"reset");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,&DAT_ram_000c37e9);
    if (iVar1 == 0) {
      shell_print("Forcing watchdog reset...\r\n");
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar1 = FUN_ram_000bd606(&DAT_ram_01045b0f,"cause");
    if (iVar1 == 0) {
      bVar2 = true;
      shell_print("Reset cause: ");
      iVar1 = FUN_ram_000a85b4(&bStack_9);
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
ram:00030568  add -0xc,sp
ram:0003056a  st.w lp,0x8[sp]
ram:0003056e  st.w r29,0x4[sp]
ram:00030572  mov r7,r11
ram:00030574  mov 0x0,r29
ram:00030576  mov r6,r10
ram:00030578  cmp 0x3,r10
ram:0003057a  bnc 0x00030588
ram:0003057c  cmp r0,r10
ram:0003057e  be 0x000305d4
ram:00030580  cmp 0x2,r10
ram:00030582  be 0x000305c2
ram:00030584  jr 0x000306e4
ram:00030588  LAB_ram_00030588: cmp 0x4,r10
ram:0003058a  bc 0x00030596
ram:0003058c  be 0x000305a8
ram:0003058e  cmp 0x5,r10
ram:00030590  be 0x000305f6
ram:00030592  jr 0x000306e4
ram:00030596  LAB_ram_00030596: mov r11,r6
ram:00030598  mov 0xc37d0,r7
ram:0003059e  jarl 0x000bd5f2,lp
ram:000305a2  mov 0x1,r29
ram:000305a4  jr 0x000306e4
ram:000305a8  LAB_ram_000305a8: mov r11,r6
ram:000305aa  mov 0xc37d8,r7
ram:000305b0  jarl 0x000bd606,lp
ram:000305b4  mov r10,r11
ram:000305b6  cmp r0,r11
ram:000305b8  setfe r11
ram:000305bc  mov r11,r29
ram:000305be  jr 0x000306e4
ram:000305c2  LAB_ram_000305c2: mov r11,r6
ram:000305c4  mov 0xc37e8,r7
ram:000305ca  jarl 0x000bd5f2,lp
ram:000305ce  mov 0x1,r29
ram:000305d0  jr 0x000306e4
ram:000305d4  LAB_ram_000305d4: mov 0xc3824,r6
ram:000305da  jarl 0x0002f284,lp
ram:000305de  mov 0xc37ec,r6
ram:000305e4  jarl 0x0002f284,lp
ram:000305e8  mov 0xc3874,r6
ram:000305ee  jarl 0x0002f284,lp
ram:000305f2  mov 0x1,r29
ram:000305f4  br 0x000306e4
ram:000305f6  LAB_ram_000305f6: mov 0x1045abf,r16
ram:000305fc  addi 0x50,r16,r17
ram:00030600  mov r17,r6
ram:00030602  mov 0xc37e9,r7
ram:00030608  jarl 0x000bd606,lp
ram:0003060c  cmp r0,r10
ram:0003060e  bne 0x0003061c
ram:00030610  mov 0xc3838,r6
ram:00030616  jarl 0x0002f284,lp
ram:0003061a  LAB_ram_0003061a: br 0x0003061a
ram:0003061c  LAB_ram_0003061c: mov 0x1045abf,r14
ram:00030622  addi 0x50,r14,r15
ram:00030626  mov r15,r6
ram:00030628  mov 0xc37e0,r7
ram:0003062e  jarl 0x000bd606,lp
ram:00030632  mov r10,r11
ram:00030634  cmp r0,r11
ram:00030636  bne 0x000306e4
ram:00030638  mov 0x1,r29
ram:0003063a  mov 0xc389c,r6
ram:00030640  jarl 0x0002f284,lp
ram:00030644  movea 0x3,sp,r6
ram:00030648  jarl 0x000a85b4,lp
ram:0003064c  mov r10,r11
ram:0003064e  cmp r0,r11
ram:00030650  be 0x000306da
ram:00030652  ld.bu 0x3[sp],r11
ram:00030656  cmp 0x8,r11
ram:00030658  bnc 0x00030668
ram:0003065a  cmp 0x1,r11
ram:0003065c  be 0x00030686
ram:0003065e  cmp 0x2,r11
ram:00030660  be 0x00030692
ram:00030662  cmp 0x4,r11
ram:00030664  be 0x0003069e
ram:00030666  br 0x000306e4
ram:00030668  LAB_ram_00030668: cmp 0x8,r11
ram:0003066a  be 0x000306aa
ram:0003066c  movea 0x10,r0,r18
ram:00030670  cmp r18,r11
ram:00030672  be 0x000306b6
ram:00030674  movea 0x20,r0,r18
ram:00030678  cmp r18,r11
ram:0003067a  be 0x000306c2
ram:0003067c  movea 0x40,r0,r18
ram:00030680  cmp r18,r11
ram:00030682  be 0x000306ce
ram:00030684  br 0x000306e4
ram:00030686  LAB_ram_00030686: mov 0xc38cc,r6
ram:0003068c  jarl 0x0002f284,lp
ram:00030690  br 0x000306e4
ram:00030692  LAB_ram_00030692: mov 0xc38dc,r6
ram:00030698  jarl 0x0002f284,lp
ram:0003069c  br 0x000306e4
ram:0003069e  LAB_ram_0003069e: mov 0xc38ac,r6
ram:000306a4  jarl 0x0002f284,lp
ram:000306a8  br 0x000306e4
ram:000306aa  LAB_ram_000306aa: mov 0xc3814,r6
ram:000306b0  jarl 0x0002f284,lp
ram:000306b4  br 0x000306e4
ram:000306b6  LAB_ram_000306b6: mov 0xc3854,r6
ram:000306bc  jarl 0x0002f284,lp
ram:000306c0  br 0x000306e4
ram:000306c2  LAB_ram_000306c2: mov 0xc38bc,r6
ram:000306c8  jarl 0x0002f284,lp
ram:000306cc  br 0x000306e4
ram:000306ce  LAB_ram_000306ce: mov 0xc3868,r6
ram:000306d4  jarl 0x0002f284,lp
ram:000306d8  br 0x000306e4
ram:000306da  LAB_ram_000306da: mov 0xc38e8,r6
ram:000306e0  jarl 0x0002f284,lp
ram:000306e4  LAB_ram_000306e4: mov r29,r13
ram:000306e6  mov r13,r11
ram:000306e8  zxb r11
ram:000306ea  mov r11,r10
ram:000306ec  ld.w 0x8[sp],lp
ram:000306f0  ld.w 0x4[sp],r29
ram:000306f4  add 0xc,sp
ram:000306f6  jmp [lp]
*/
