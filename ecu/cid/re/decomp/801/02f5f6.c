// shell_cmd_memory @ ram:0002f5f6  (432 bytes)

/* Command Memory: reads and writes any address */

undefined4 shell_cmd_memory(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("Memory: Memory cmd addr [length|byte]\r\n");
      shell_print("alias: mem\r\n");
      shell_print(" cmd:    read(r), write(w).\r\n");
      shell_print(" addr:   memory address\r\n");
      shell_print(" length: 1-255 (when reading)\r\n");
      shell_print(" byte  : 0-255 (when writing)\r\n");
      uVar4 = 1;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000be80e);
      uVar4 = 1;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"Memory");
    uVar4 = 1;
  }
  else if (param_1 == 4) {
    uVar4 = 1;
    iVar3 = strcmp(param_2,"memory");
    if ((iVar3 != 0) && (iVar3 = strcmp(param_2,&PTR_DAT_ram_006d656d_ram_000be7fc), iVar3 != 0)) {
      uVar4 = 0;
    }
  }
  else if (param_1 == 5) {
    puVar2 = (undefined1 *)shell_parse_number(&DAT_ram_010d5697);
    uVar1 = shell_parse_number(&DAT_ram_010d56e7);
    iVar3 = strcmp(&DAT_ram_000be820,&DAT_ram_010d5647);
    if ((iVar3 == 0) || (iVar3 = strcmp(&DAT_ram_000be800,&DAT_ram_010d5647), iVar3 == 0)) {
      shell_print_hexdump(puVar2,uVar1,puVar2);
      uVar4 = 1;
    }
    else {
      iVar3 = strcmp("write",&DAT_ram_010d5647);
      if ((iVar3 == 0) || (iVar3 = strcmp(&DAT_ram_000be80c,&DAT_ram_010d5647), iVar3 == 0)) {
        *puVar2 = uVar1;
        sprintf(&DAT_ram_010d5b3f,"0x%02x written to address 0x%08x.\r\n",uVar1,puVar2);
        shell_print(&DAT_ram_010d5b3f);
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0002f5f6  add -0x10,sp
ram:0002f5f8  st.w lp,0xc[sp]
ram:0002f5fc  st.w r27,0x8[sp]
ram:0002f600  st.w r28,0x4[sp]
ram:0002f604  st.w r29,0x0[sp]
ram:0002f608  mov r7,r28
ram:0002f60a  mov 0x0,r29
ram:0002f60c  mov r6,r10
ram:0002f60e  cmp 0x3,r10
ram:0002f610  bnc 0x0002f61e
ram:0002f612  cmp r0,r10
ram:0002f614  be 0x0002f682
ram:0002f616  cmp 0x2,r10
ram:0002f618  be 0x0002f670
ram:0002f61a  jr 0x0002f788
ram:0002f61e  LAB_ram_0002f61e: cmp 0x4,r10
ram:0002f620  bc 0x0002f62c
ram:0002f622  be 0x0002f63e
ram:0002f624  cmp 0x5,r10
ram:0002f626  be 0x0002f6c2
ram:0002f628  jr 0x0002f788
ram:0002f62c  LAB_ram_0002f62c: mov r28,r6
ram:0002f62e  mov 0xbe810,r7
ram:0002f634  jarl 0x000b8f26,lp
ram:0002f638  mov 0x1,r29
ram:0002f63a  jr 0x0002f788
ram:0002f63e  LAB_ram_0002f63e: mov 0x1,r29
ram:0002f640  mov r28,r6
ram:0002f642  mov 0xbe818,r7
ram:0002f648  jarl 0x000b8f3a,lp
ram:0002f64c  mov r10,r11
ram:0002f64e  cmp r0,r11
ram:0002f650  be 0x0002f666
ram:0002f652  mov r28,r6
ram:0002f654  mov 0xbe7fc,r7
ram:0002f65a  jarl 0x000b8f3a,lp
ram:0002f65e  mov r10,r11
ram:0002f660  cmp r0,r11
ram:0002f662  be 0x0002f666
ram:0002f664  mov 0x0,r29
ram:0002f666  LAB_ram_0002f666: mov r29,r17
ram:0002f668  zxb r17
ram:0002f66a  mov r17,r29
ram:0002f66c  jr 0x0002f788
ram:0002f670  LAB_ram_0002f670: mov r28,r6
ram:0002f672  mov 0xbe80e,r7
ram:0002f678  jarl 0x000b8f26,lp
ram:0002f67c  mov 0x1,r29
ram:0002f67e  jr 0x0002f788
ram:0002f682  LAB_ram_0002f682: mov 0xbe828,r6
ram:0002f688  jarl 0x0002e752,lp
ram:0002f68c  mov 0xbe8f0,r6
ram:0002f692  jarl 0x0002e752,lp
ram:0002f696  mov 0xbe8b4,r6
ram:0002f69c  jarl 0x0002e752,lp
ram:0002f6a0  mov 0xbe8d4,r6
ram:0002f6a6  jarl 0x0002e752,lp
ram:0002f6aa  mov 0xbe850,r6
ram:0002f6b0  jarl 0x0002e752,lp
ram:0002f6b4  mov 0xbe870,r6
ram:0002f6ba  jarl 0x0002e752,lp
ram:0002f6be  mov 0x1,r29
ram:0002f6c0  br 0x0002f788
ram:0002f6c2  LAB_ram_0002f6c2: mov 0x10d55f7,r15
ram:0002f6c8  addi 0xa0,r15,r16
ram:0002f6cc  mov r16,r6
ram:0002f6ce  jarl 0x00032500,lp
ram:0002f6d2  mov r10,r28
ram:0002f6d4  mov 0x10d55f7,r13
ram:0002f6da  addi 0xf0,r13,r14
ram:0002f6de  mov r14,r6
ram:0002f6e0  jarl 0x00032500,lp
ram:0002f6e4  zxb r10
ram:0002f6e6  mov r10,r27
ram:0002f6e8  mov 0x10d55f7,r11
ram:0002f6ee  addi 0x50,r11,r12
ram:0002f6f2  mov r12,r7
ram:0002f6f4  mov 0xbe820,r6
ram:0002f6fa  jarl 0x000b8f3a,lp
ram:0002f6fe  cmp r0,r10
ram:0002f700  be 0x0002f71c
ram:0002f702  mov 0x10d55f7,r17
ram:0002f708  addi 0x50,r17,r10
ram:0002f70c  mov r10,r7
ram:0002f70e  mov 0xbe800,r6
ram:0002f714  jarl 0x000b8f3a,lp
ram:0002f718  cmp r0,r10
ram:0002f71a  bne 0x0002f72c
ram:0002f71c  LAB_ram_0002f71c: mov r28,r6
ram:0002f71e  mov r27,r16
ram:0002f720  mov r16,r7
ram:0002f722  mov r28,r8
ram:0002f724  jarl 0x00032322,lp
ram:0002f728  mov 0x1,r29
ram:0002f72a  br 0x0002f788
ram:0002f72c  LAB_ram_0002f72c: mov 0x10d55f7,r14
ram:0002f732  addi 0x50,r14,r15
ram:0002f736  mov r15,r7
ram:0002f738  mov 0xbe804,r6
ram:0002f73e  jarl 0x000b8f3a,lp
ram:0002f742  cmp r0,r10
ram:0002f744  be 0x0002f762
ram:0002f746  mov 0x10d55f7,r12
ram:0002f74c  addi 0x50,r12,r13
ram:0002f750  mov r13,r7
ram:0002f752  mov 0xbe80c,r6
ram:0002f758  jarl 0x000b8f3a,lp
ram:0002f75c  mov r10,r11
ram:0002f75e  cmp r0,r11
ram:0002f760  bne 0x0002f788
ram:0002f762  LAB_ram_0002f762: st.b r27,0x0[r28]
ram:0002f766  mov r27,r11
ram:0002f768  mov r11,r8
ram:0002f76a  mov r28,r9
ram:0002f76c  mov 0x10d5b3f,r6
ram:0002f772  mov 0xbe890,r7
ram:0002f778  jarl 0x000b83e2,lp
ram:0002f77c  mov 0x10d5b3f,r6
ram:0002f782  jarl 0x0002e752,lp
ram:0002f786  mov 0x1,r29
ram:0002f788  LAB_ram_0002f788: mov r29,r10
ram:0002f78a  mov r10,r11
ram:0002f78c  zxb r11
ram:0002f78e  mov r11,r10
ram:0002f790  ld.w 0xc[sp],lp
ram:0002f794  ld.w 0x0[sp],r29
ram:0002f798  ld.w 0x4[sp],r28
ram:0002f79c  ld.w 0x8[sp],r27
ram:0002f7a0  addi 0x10,sp,sp
ram:0002f7a4  jmp [lp]
*/
