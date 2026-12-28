// shell_cmd_hwindex @ ram:0002f558  (158 bytes)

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
      strcpy(param_2,&DAT_ram_000be7c4);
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
    sprintf(&DAT_ram_010d5b3f,"Hardware index = %d \r\n",uVar2);
    shell_print(&DAT_ram_010d5b3f);
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0002f558  add -0x4,sp
ram:0002f55a  st.w lp,0x0[sp]
ram:0002f55e  mov r7,r12
ram:0002f560  mov 0x0,r11
ram:0002f562  mov r6,r10
ram:0002f564  cmp 0x3,r10
ram:0002f566  bnc 0x0002f572
ram:0002f568  cmp r0,r10
ram:0002f56a  be 0x0002f5b4
ram:0002f56c  cmp 0x2,r10
ram:0002f56e  be 0x0002f5a4
ram:0002f570  br 0x0002f5e6
ram:0002f572  LAB_ram_0002f572: cmp 0x4,r10
ram:0002f574  bc 0x0002f57e
ram:0002f576  be 0x0002f58e
ram:0002f578  cmp 0x5,r10
ram:0002f57a  be 0x0002f5c2
ram:0002f57c  br 0x0002f5e6
ram:0002f57e  LAB_ram_0002f57e: mov r12,r6
ram:0002f580  mov 0xbe7b4,r7
ram:0002f586  jarl 0x000b8f26,lp
ram:0002f58a  mov 0x1,r11
ram:0002f58c  br 0x0002f5e6
ram:0002f58e  LAB_ram_0002f58e: mov r12,r6
ram:0002f590  mov 0xbe7bc,r7
ram:0002f596  jarl 0x000b8f3a,lp
ram:0002f59a  mov r10,r11
ram:0002f59c  cmp r0,r11
ram:0002f59e  setfe r11
ram:0002f5a2  br 0x0002f5e6
ram:0002f5a4  LAB_ram_0002f5a4: mov r12,r6
ram:0002f5a6  mov 0xbe7c4,r7
ram:0002f5ac  jarl 0x000b8f26,lp
ram:0002f5b0  mov 0x1,r11
ram:0002f5b2  br 0x0002f5e6
ram:0002f5b4  LAB_ram_0002f5b4: mov 0xbe7c8,r6
ram:0002f5ba  jarl 0x0002e752,lp
ram:0002f5be  mov 0x1,r11
ram:0002f5c0  br 0x0002f5e6
ram:0002f5c2  LAB_ram_0002f5c2: jarl 0x000a3e2e,lp
ram:0002f5c6  mov r10,r17
ram:0002f5c8  mov r17,r8
ram:0002f5ca  mov 0x10d5b3f,r6
ram:0002f5d0  mov 0xbe7e4,r7
ram:0002f5d6  jarl 0x000b83e2,lp
ram:0002f5da  mov 0x10d5b3f,r6
ram:0002f5e0  jarl 0x0002e752,lp
ram:0002f5e4  mov 0x1,r11
ram:0002f5e6  LAB_ram_0002f5e6: mov r11,r16
ram:0002f5e8  mov r16,r11
ram:0002f5ea  zxb r11
ram:0002f5ec  mov r11,r10
ram:0002f5ee  ld.w 0x0[sp],lp
ram:0002f5f2  add 0x4,sp
ram:0002f5f4  jmp [lp]
*/
