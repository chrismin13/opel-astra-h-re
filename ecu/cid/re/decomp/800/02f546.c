// shell_cmd_hwindex @ ram:0002f546  (158 bytes)

/* Command HWIndex: prints the board index from the resistor code on ADC 2 */

bool shell_cmd_hwindex(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  bVar3 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("HWIndex: Hardware index\r\n");
      bVar3 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bd8f8);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"HWIndex");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"hwindex");
    bVar3 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    uVar2 = board_version();
    sprintf(&DAT_ram_010d5217,"Hardware index = %d \r\n",uVar2);
    shell_print(&DAT_ram_010d5217);
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0002f546  add -0x4,sp
ram:0002f548  st.w lp,0x0[sp]
ram:0002f54c  mov r7,r12
ram:0002f54e  mov 0x0,r11
ram:0002f550  mov r6,r10
ram:0002f552  cmp 0x3,r10
ram:0002f554  bnc 0x0002f560
ram:0002f556  cmp r0,r10
ram:0002f558  be 0x0002f5a2
ram:0002f55a  cmp 0x2,r10
ram:0002f55c  be 0x0002f592
ram:0002f55e  br 0x0002f5d4
ram:0002f560  LAB_ram_0002f560: cmp 0x4,r10
ram:0002f562  bc 0x0002f56c
ram:0002f564  be 0x0002f57c
ram:0002f566  cmp 0x5,r10
ram:0002f568  be 0x0002f5b0
ram:0002f56a  br 0x0002f5d4
ram:0002f56c  LAB_ram_0002f56c: mov r12,r6
ram:0002f56e  mov 0xbd8e8,r7
ram:0002f574  jarl 0x000b8076,lp
ram:0002f578  mov 0x1,r11
ram:0002f57a  br 0x0002f5d4
ram:0002f57c  LAB_ram_0002f57c: mov r12,r6
ram:0002f57e  mov 0xbd8f0,r7
ram:0002f584  jarl 0x000b808a,lp
ram:0002f588  mov r10,r11
ram:0002f58a  cmp r0,r11
ram:0002f58c  setfe r11
ram:0002f590  br 0x0002f5d4
ram:0002f592  LAB_ram_0002f592: mov r12,r6
ram:0002f594  mov 0xbd8f8,r7
ram:0002f59a  jarl 0x000b8076,lp
ram:0002f59e  mov 0x1,r11
ram:0002f5a0  br 0x0002f5d4
ram:0002f5a2  LAB_ram_0002f5a2: mov 0xbd8fc,r6
ram:0002f5a8  jarl 0x0002e740,lp
ram:0002f5ac  mov 0x1,r11
ram:0002f5ae  br 0x0002f5d4
ram:0002f5b0  LAB_ram_0002f5b0: jarl 0x000a2f7c,lp
ram:0002f5b4  mov r10,r17
ram:0002f5b6  mov r17,r8
ram:0002f5b8  mov 0x10d5217,r6
ram:0002f5be  mov 0xbd918,r7
ram:0002f5c4  jarl 0x000b7532,lp
ram:0002f5c8  mov 0x10d5217,r6
ram:0002f5ce  jarl 0x0002e740,lp
ram:0002f5d2  mov 0x1,r11
ram:0002f5d4  LAB_ram_0002f5d4: mov r11,r16
ram:0002f5d6  mov r16,r11
ram:0002f5d8  zxb r11
ram:0002f5da  mov r11,r10
ram:0002f5dc  ld.w 0x0[sp],lp
ram:0002f5e0  add 0x4,sp
ram:0002f5e2  jmp [lp]
*/
