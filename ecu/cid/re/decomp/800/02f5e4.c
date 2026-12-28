// shell_cmd_memory @ ram:0002f5e4  (432 bytes)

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
      strcpy(param_2,&DAT_ram_000bd942);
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
    if ((iVar3 != 0) && (iVar3 = strcmp(param_2,&PTR_DAT_ram_006d656d_ram_000bd930), iVar3 != 0)) {
      uVar4 = 0;
    }
  }
  else if (param_1 == 5) {
    puVar2 = (undefined1 *)shell_parse_number(&DAT_ram_010d4d6f);
    uVar1 = shell_parse_number(&DAT_ram_010d4dbf);
    iVar3 = strcmp(&DAT_ram_000bd954,&DAT_ram_010d4d1f);
    if ((iVar3 == 0) || (iVar3 = strcmp(&DAT_ram_000bd934,&DAT_ram_010d4d1f), iVar3 == 0)) {
      shell_print_hexdump(puVar2,uVar1,puVar2);
      uVar4 = 1;
    }
    else {
      iVar3 = strcmp("write",&DAT_ram_010d4d1f);
      if ((iVar3 == 0) || (iVar3 = strcmp(&DAT_ram_000bd940,&DAT_ram_010d4d1f), iVar3 == 0)) {
        *puVar2 = uVar1;
        sprintf(&DAT_ram_010d5217,"0x%02x written to address 0x%08x.\r\n",uVar1,puVar2);
        shell_print(&DAT_ram_010d5217);
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0002f5e4  add -0x10,sp
ram:0002f5e6  st.w lp,0xc[sp]
ram:0002f5ea  st.w r27,0x8[sp]
ram:0002f5ee  st.w r28,0x4[sp]
ram:0002f5f2  st.w r29,0x0[sp]
ram:0002f5f6  mov r7,r28
ram:0002f5f8  mov 0x0,r29
ram:0002f5fa  mov r6,r10
ram:0002f5fc  cmp 0x3,r10
ram:0002f5fe  bnc 0x0002f60c
ram:0002f600  cmp r0,r10
ram:0002f602  be 0x0002f670
ram:0002f604  cmp 0x2,r10
ram:0002f606  be 0x0002f65e
ram:0002f608  jr 0x0002f776
ram:0002f60c  LAB_ram_0002f60c: cmp 0x4,r10
ram:0002f60e  bc 0x0002f61a
ram:0002f610  be 0x0002f62c
ram:0002f612  cmp 0x5,r10
ram:0002f614  be 0x0002f6b0
ram:0002f616  jr 0x0002f776
ram:0002f61a  LAB_ram_0002f61a: mov r28,r6
ram:0002f61c  mov 0xbd944,r7
ram:0002f622  jarl 0x000b8076,lp
ram:0002f626  mov 0x1,r29
ram:0002f628  jr 0x0002f776
ram:0002f62c  LAB_ram_0002f62c: mov 0x1,r29
ram:0002f62e  mov r28,r6
ram:0002f630  mov 0xbd94c,r7
ram:0002f636  jarl 0x000b808a,lp
ram:0002f63a  mov r10,r11
ram:0002f63c  cmp r0,r11
ram:0002f63e  be 0x0002f654
ram:0002f640  mov r28,r6
ram:0002f642  mov 0xbd930,r7
ram:0002f648  jarl 0x000b808a,lp
ram:0002f64c  mov r10,r11
ram:0002f64e  cmp r0,r11
ram:0002f650  be 0x0002f654
ram:0002f652  mov 0x0,r29
ram:0002f654  LAB_ram_0002f654: mov r29,r17
ram:0002f656  zxb r17
ram:0002f658  mov r17,r29
ram:0002f65a  jr 0x0002f776
ram:0002f65e  LAB_ram_0002f65e: mov r28,r6
ram:0002f660  mov 0xbd942,r7
ram:0002f666  jarl 0x000b8076,lp
ram:0002f66a  mov 0x1,r29
ram:0002f66c  jr 0x0002f776
ram:0002f670  LAB_ram_0002f670: mov 0xbd95c,r6
ram:0002f676  jarl 0x0002e740,lp
ram:0002f67a  mov 0xbda24,r6
ram:0002f680  jarl 0x0002e740,lp
ram:0002f684  mov 0xbd9e8,r6
ram:0002f68a  jarl 0x0002e740,lp
ram:0002f68e  mov 0xbda08,r6
ram:0002f694  jarl 0x0002e740,lp
ram:0002f698  mov 0xbd984,r6
ram:0002f69e  jarl 0x0002e740,lp
ram:0002f6a2  mov 0xbd9a4,r6
ram:0002f6a8  jarl 0x0002e740,lp
ram:0002f6ac  mov 0x1,r29
ram:0002f6ae  br 0x0002f776
ram:0002f6b0  LAB_ram_0002f6b0: mov 0x10d4ccf,r15
ram:0002f6b6  addi 0xa0,r15,r16
ram:0002f6ba  mov r16,r6
ram:0002f6bc  jarl 0x000324ee,lp
ram:0002f6c0  mov r10,r28
ram:0002f6c2  mov 0x10d4ccf,r13
ram:0002f6c8  addi 0xf0,r13,r14
ram:0002f6cc  mov r14,r6
ram:0002f6ce  jarl 0x000324ee,lp
ram:0002f6d2  zxb r10
ram:0002f6d4  mov r10,r27
ram:0002f6d6  mov 0x10d4ccf,r11
ram:0002f6dc  addi 0x50,r11,r12
ram:0002f6e0  mov r12,r7
ram:0002f6e2  mov 0xbd954,r6
ram:0002f6e8  jarl 0x000b808a,lp
ram:0002f6ec  cmp r0,r10
ram:0002f6ee  be 0x0002f70a
ram:0002f6f0  mov 0x10d4ccf,r17
ram:0002f6f6  addi 0x50,r17,r10
ram:0002f6fa  mov r10,r7
ram:0002f6fc  mov 0xbd934,r6
ram:0002f702  jarl 0x000b808a,lp
ram:0002f706  cmp r0,r10
ram:0002f708  bne 0x0002f71a
ram:0002f70a  LAB_ram_0002f70a: mov r28,r6
ram:0002f70c  mov r27,r16
ram:0002f70e  mov r16,r7
ram:0002f710  mov r28,r8
ram:0002f712  jarl 0x00032310,lp
ram:0002f716  mov 0x1,r29
ram:0002f718  br 0x0002f776
ram:0002f71a  LAB_ram_0002f71a: mov 0x10d4ccf,r14
ram:0002f720  addi 0x50,r14,r15
ram:0002f724  mov r15,r7
ram:0002f726  mov 0xbd938,r6
ram:0002f72c  jarl 0x000b808a,lp
ram:0002f730  cmp r0,r10
ram:0002f732  be 0x0002f750
ram:0002f734  mov 0x10d4ccf,r12
ram:0002f73a  addi 0x50,r12,r13
ram:0002f73e  mov r13,r7
ram:0002f740  mov 0xbd940,r6
ram:0002f746  jarl 0x000b808a,lp
ram:0002f74a  mov r10,r11
ram:0002f74c  cmp r0,r11
ram:0002f74e  bne 0x0002f776
ram:0002f750  LAB_ram_0002f750: st.b r27,0x0[r28]
ram:0002f754  mov r27,r11
ram:0002f756  mov r11,r8
ram:0002f758  mov r28,r9
ram:0002f75a  mov 0x10d5217,r6
ram:0002f760  mov 0xbd9c4,r7
ram:0002f766  jarl 0x000b7532,lp
ram:0002f76a  mov 0x10d5217,r6
ram:0002f770  jarl 0x0002e740,lp
ram:0002f774  mov 0x1,r29
ram:0002f776  LAB_ram_0002f776: mov r29,r10
ram:0002f778  mov r10,r11
ram:0002f77a  zxb r11
ram:0002f77c  mov r11,r10
ram:0002f77e  ld.w 0xc[sp],lp
ram:0002f782  ld.w 0x0[sp],r29
ram:0002f786  ld.w 0x4[sp],r28
ram:0002f78a  ld.w 0x8[sp],r27
ram:0002f78e  addi 0x10,sp,sp
ram:0002f792  jmp [lp]
*/
