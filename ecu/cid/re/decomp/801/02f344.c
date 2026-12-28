// shell_cmd_rtc @ ram:0002f344  (532 bytes)

/* Command RTC: reads and writes clock-chip RAM 0-233 */

bool shell_cmd_rtc(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  undefined1 uStack_d;
  
  bVar3 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("RTC: RTC cmd [addr] [data|length]\r\n");
      shell_print(" cmd: read(r), write(w)  .\r\n");
      sprintf(&DAT_ram_010d5b3f," addr: RTC address (0-%d).\r\n",0xe9);
      shell_print(&DAT_ram_010d5b3f);
      shell_print(" data: 0-255\r\n");
      sprintf(&DAT_ram_010d5b3f," length: 0-%d.\r\n",0xe9);
      shell_print(&DAT_ram_010d5b3f);
      bVar3 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000be6ba);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,&PTR_DAT_ram_00435452_ram_000be6a4);
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar2 = strcmp(param_2,&PTR_DAT_ram_00637472_ram_000be6a8);
    bVar3 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    uVar1 = shell_parse_number(&DAT_ram_010d5697);
    uStack_d = shell_parse_number(&DAT_ram_010d56e7);
    if (uVar1 < 0xea) {
      iVar2 = strcmp(&DAT_ram_000be6bc,&DAT_ram_010d5647);
      if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000be6ac,&DAT_ram_010d5647), iVar2 == 0)) {
        iVar2 = rtc_ram_read(uVar1,&DAT_ram_010d5ccf,uStack_d);
        if (iVar2 == 0) {
          shell_print("RTC Address+length is out of range.\r\n");
        }
        else {
          shell_print_hexdump(&DAT_ram_010d5ccf,uStack_d,uVar1);
          bVar3 = true;
        }
      }
      else {
        iVar2 = strcmp("write",&DAT_ram_010d5647);
        if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000be6b8,&DAT_ram_010d5647), iVar2 == 0)) {
          iVar2 = rtc_ram_write(uVar1,&uStack_d,1);
          if (iVar2 == 0) {
            shell_print("RTC Address+length is out of range.\r\n");
          }
          else {
            sprintf(&DAT_ram_010d5b3f,"RTC Writing Value = %d at addr %d\r\n",uStack_d,uVar1);
            shell_print(&DAT_ram_010d5b3f);
            bVar3 = true;
          }
        }
      }
    }
    else {
      shell_print("RTC Address out of range.\r\n");
    }
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0002f344  add -0x10,sp
ram:0002f346  st.w lp,0xc[sp]
ram:0002f34a  st.w r28,0x8[sp]
ram:0002f34e  st.w r29,0x4[sp]
ram:0002f352  mov r7,r11
ram:0002f354  mov 0x0,r29
ram:0002f356  mov r6,r10
ram:0002f358  cmp 0x3,r10
ram:0002f35a  bnc 0x0002f368
ram:0002f35c  cmp r0,r10
ram:0002f35e  be 0x0002f3b4
ram:0002f360  cmp 0x2,r10
ram:0002f362  be 0x0002f3a2
ram:0002f364  jr 0x0002f53e
ram:0002f368  LAB_ram_0002f368: cmp 0x4,r10
ram:0002f36a  bc 0x0002f376
ram:0002f36c  be 0x0002f388
ram:0002f36e  cmp 0x5,r10
ram:0002f370  be 0x0002f414
ram:0002f372  jr 0x0002f53e
ram:0002f376  LAB_ram_0002f376: mov r11,r6
ram:0002f378  mov 0xbe6a4,r7
ram:0002f37e  jarl 0x000b8f26,lp
ram:0002f382  mov 0x1,r29
ram:0002f384  jr 0x0002f53e
ram:0002f388  LAB_ram_0002f388: mov r11,r6
ram:0002f38a  mov 0xbe6a8,r7
ram:0002f390  jarl 0x000b8f3a,lp
ram:0002f394  mov r10,r11
ram:0002f396  cmp r0,r11
ram:0002f398  setfe r11
ram:0002f39c  mov r11,r29
ram:0002f39e  jr 0x0002f53e
ram:0002f3a2  LAB_ram_0002f3a2: mov r11,r6
ram:0002f3a4  mov 0xbe6ba,r7
ram:0002f3aa  jarl 0x000b8f26,lp
ram:0002f3ae  mov 0x1,r29
ram:0002f3b0  jr 0x0002f53e
ram:0002f3b4  LAB_ram_0002f3b4: mov 0xbe6c4,r6
ram:0002f3ba  jarl 0x0002e752,lp
ram:0002f3be  mov 0xbe750,r6
ram:0002f3c4  jarl 0x0002e752,lp
ram:0002f3c8  mov 0x10d5b3f,r6
ram:0002f3ce  mov 0xbe770,r7
ram:0002f3d4  movea 0xe9,r0,r8
ram:0002f3d8  jarl 0x000b83e2,lp
ram:0002f3dc  mov 0x10d5b3f,r6
ram:0002f3e2  jarl 0x0002e752,lp
ram:0002f3e6  mov 0xbe790,r6
ram:0002f3ec  jarl 0x0002e752,lp
ram:0002f3f0  mov 0x10d5b3f,r6
ram:0002f3f6  mov 0xbe7a0,r7
ram:0002f3fc  movea 0xe9,r0,r8
ram:0002f400  jarl 0x000b83e2,lp
ram:0002f404  mov 0x10d5b3f,r6
ram:0002f40a  jarl 0x0002e752,lp
ram:0002f40e  mov 0x1,r29
ram:0002f410  jr 0x0002f53e
ram:0002f414  LAB_ram_0002f414: mov 0x10d55f7,r16
ram:0002f41a  addi 0xa0,r16,r17
ram:0002f41e  mov r17,r6
ram:0002f420  jarl 0x00032500,lp
ram:0002f424  zxh r10
ram:0002f426  mov r10,r28
ram:0002f428  mov 0x10d55f7,r14
ram:0002f42e  addi 0xf0,r14,r15
ram:0002f432  mov r15,r6
ram:0002f434  jarl 0x00032500,lp
ram:0002f438  zxb r10
ram:0002f43a  st.b r10,0x3[sp]
ram:0002f43e  mov r28,r13
ram:0002f440  addi -0xea,r13,r0
ram:0002f444  bc 0x0002f534
ram:0002f446  mov 0x10d55f7,r11
ram:0002f44c  addi 0x50,r11,r12
ram:0002f450  mov r12,r7
ram:0002f452  mov 0xbe6bc,r6
ram:0002f458  jarl 0x000b8f3a,lp
ram:0002f45c  cmp r0,r10
ram:0002f45e  be 0x0002f47a
ram:0002f460  mov 0x10d55f7,r17
ram:0002f466  addi 0x50,r17,r10
ram:0002f46a  mov r10,r7
ram:0002f46c  mov 0xbe6ac,r6
ram:0002f472  jarl 0x000b8f3a,lp
ram:0002f476  cmp r0,r10
ram:0002f478  bne 0x0002f4b8
ram:0002f47a  LAB_ram_0002f47a: mov r28,r16
ram:0002f47c  mov r16,r6
ram:0002f47e  mov 0x10d5ccf,r7
ram:0002f484  ld.bu 0x3[sp],r15
ram:0002f488  mov r15,r14
ram:0002f48a  mov r14,r8
ram:0002f48c  jarl 0x000a721c,lp
ram:0002f490  cmp r0,r10
ram:0002f492  be 0x0002f4ac
ram:0002f494  mov 0x10d5ccf,r6
ram:0002f49a  ld.bu 0x3[sp],r13
ram:0002f49e  mov r13,r7
ram:0002f4a0  mov r28,r12
ram:0002f4a2  mov r12,r8
ram:0002f4a4  jarl 0x00032322,lp
ram:0002f4a8  mov 0x1,r29
ram:0002f4aa  br 0x0002f53e
ram:0002f4ac  LAB_ram_0002f4ac: mov 0xbe728,r6
ram:0002f4b2  jarl 0x0002e752,lp
ram:0002f4b6  br 0x0002f53e
ram:0002f4b8  LAB_ram_0002f4b8: mov 0x10d55f7,r10
ram:0002f4be  addi 0x50,r10,r11
ram:0002f4c2  mov r11,r7
ram:0002f4c4  mov 0xbe6b0,r6
ram:0002f4ca  jarl 0x000b8f3a,lp
ram:0002f4ce  cmp r0,r10
ram:0002f4d0  be 0x0002f4ee
ram:0002f4d2  mov 0x10d55f7,r16
ram:0002f4d8  addi 0x50,r16,r17
ram:0002f4dc  mov r17,r7
ram:0002f4de  mov 0xbe6b8,r6
ram:0002f4e4  jarl 0x000b8f3a,lp
ram:0002f4e8  mov r10,r11
ram:0002f4ea  cmp r0,r11
ram:0002f4ec  bne 0x0002f53e
ram:0002f4ee  LAB_ram_0002f4ee: mov r28,r15
ram:0002f4f0  mov r15,r6
ram:0002f4f2  movea 0x3,sp,r7
ram:0002f4f6  mov 0x1,r8
ram:0002f4f8  jarl 0x000a70f6,lp
ram:0002f4fc  cmp r0,r10
ram:0002f4fe  be 0x0002f528
ram:0002f500  ld.bu 0x3[sp],r14
ram:0002f504  mov r14,r8
ram:0002f506  mov r28,r13
ram:0002f508  mov r13,r9
ram:0002f50a  mov 0x10d5b3f,r6
ram:0002f510  mov 0xbe6e8,r7
ram:0002f516  jarl 0x000b83e2,lp
ram:0002f51a  mov 0x10d5b3f,r6
ram:0002f520  jarl 0x0002e752,lp
ram:0002f524  mov 0x1,r29
ram:0002f526  br 0x0002f53e
ram:0002f528  LAB_ram_0002f528: mov 0xbe728,r6
ram:0002f52e  jarl 0x0002e752,lp
ram:0002f532  br 0x0002f53e
ram:0002f534  LAB_ram_0002f534: mov 0xbe70c,r6
ram:0002f53a  jarl 0x0002e752,lp
ram:0002f53e  LAB_ram_0002f53e: mov r29,r12
ram:0002f540  mov r12,r11
ram:0002f542  zxb r11
ram:0002f544  mov r11,r10
ram:0002f546  ld.w 0xc[sp],lp
ram:0002f54a  ld.w 0x4[sp],r29
ram:0002f54e  ld.w 0x8[sp],r28
ram:0002f552  addi 0x10,sp,sp
ram:0002f556  jmp [lp]
*/
