// shell_cmd_rtc @ ram:0002f332  (532 bytes)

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
      sprintf(&DAT_ram_010d5217," addr: RTC address (0-%d).\r\n",0xe9);
      shell_print(&DAT_ram_010d5217);
      shell_print(" data: 0-255\r\n");
      sprintf(&DAT_ram_010d5217," length: 0-%d.\r\n",0xe9);
      shell_print(&DAT_ram_010d5217);
      bVar3 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bd7ee);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,&PTR_DAT_ram_00435452_ram_000bd7d8);
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar2 = strcmp(param_2,&PTR_DAT_ram_00637472_ram_000bd7dc);
    bVar3 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    uVar1 = shell_parse_number(&DAT_ram_010d4d6f);
    uStack_d = shell_parse_number(&DAT_ram_010d4dbf);
    if (uVar1 < 0xea) {
      iVar2 = strcmp(&DAT_ram_000bd7f0,&DAT_ram_010d4d1f);
      if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000bd7e0,&DAT_ram_010d4d1f), iVar2 == 0)) {
        iVar2 = rtc_ram_read(uVar1,&DAT_ram_010d53a7,uStack_d);
        if (iVar2 == 0) {
          shell_print("RTC Address+length is out of range.\r\n");
        }
        else {
          shell_print_hexdump(&DAT_ram_010d53a7,uStack_d,uVar1);
          bVar3 = true;
        }
      }
      else {
        iVar2 = strcmp("write",&DAT_ram_010d4d1f);
        if ((iVar2 == 0) || (iVar2 = strcmp(&DAT_ram_000bd7ec,&DAT_ram_010d4d1f), iVar2 == 0)) {
          iVar2 = rtc_ram_write(uVar1,&uStack_d,1);
          if (iVar2 == 0) {
            shell_print("RTC Address+length is out of range.\r\n");
          }
          else {
            sprintf(&DAT_ram_010d5217,"RTC Writing Value = %d at addr %d\r\n",uStack_d,uVar1);
            shell_print(&DAT_ram_010d5217);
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
ram:0002f332  add -0x10,sp
ram:0002f334  st.w lp,0xc[sp]
ram:0002f338  st.w r28,0x8[sp]
ram:0002f33c  st.w r29,0x4[sp]
ram:0002f340  mov r7,r11
ram:0002f342  mov 0x0,r29
ram:0002f344  mov r6,r10
ram:0002f346  cmp 0x3,r10
ram:0002f348  bnc 0x0002f356
ram:0002f34a  cmp r0,r10
ram:0002f34c  be 0x0002f3a2
ram:0002f34e  cmp 0x2,r10
ram:0002f350  be 0x0002f390
ram:0002f352  jr 0x0002f52c
ram:0002f356  LAB_ram_0002f356: cmp 0x4,r10
ram:0002f358  bc 0x0002f364
ram:0002f35a  be 0x0002f376
ram:0002f35c  cmp 0x5,r10
ram:0002f35e  be 0x0002f402
ram:0002f360  jr 0x0002f52c
ram:0002f364  LAB_ram_0002f364: mov r11,r6
ram:0002f366  mov 0xbd7d8,r7
ram:0002f36c  jarl 0x000b8076,lp
ram:0002f370  mov 0x1,r29
ram:0002f372  jr 0x0002f52c
ram:0002f376  LAB_ram_0002f376: mov r11,r6
ram:0002f378  mov 0xbd7dc,r7
ram:0002f37e  jarl 0x000b808a,lp
ram:0002f382  mov r10,r11
ram:0002f384  cmp r0,r11
ram:0002f386  setfe r11
ram:0002f38a  mov r11,r29
ram:0002f38c  jr 0x0002f52c
ram:0002f390  LAB_ram_0002f390: mov r11,r6
ram:0002f392  mov 0xbd7ee,r7
ram:0002f398  jarl 0x000b8076,lp
ram:0002f39c  mov 0x1,r29
ram:0002f39e  jr 0x0002f52c
ram:0002f3a2  LAB_ram_0002f3a2: mov 0xbd7f8,r6
ram:0002f3a8  jarl 0x0002e740,lp
ram:0002f3ac  mov 0xbd884,r6
ram:0002f3b2  jarl 0x0002e740,lp
ram:0002f3b6  mov 0x10d5217,r6
ram:0002f3bc  mov 0xbd8a4,r7
ram:0002f3c2  movea 0xe9,r0,r8
ram:0002f3c6  jarl 0x000b7532,lp
ram:0002f3ca  mov 0x10d5217,r6
ram:0002f3d0  jarl 0x0002e740,lp
ram:0002f3d4  mov 0xbd8c4,r6
ram:0002f3da  jarl 0x0002e740,lp
ram:0002f3de  mov 0x10d5217,r6
ram:0002f3e4  mov 0xbd8d4,r7
ram:0002f3ea  movea 0xe9,r0,r8
ram:0002f3ee  jarl 0x000b7532,lp
ram:0002f3f2  mov 0x10d5217,r6
ram:0002f3f8  jarl 0x0002e740,lp
ram:0002f3fc  mov 0x1,r29
ram:0002f3fe  jr 0x0002f52c
ram:0002f402  LAB_ram_0002f402: mov 0x10d4ccf,r16
ram:0002f408  addi 0xa0,r16,r17
ram:0002f40c  mov r17,r6
ram:0002f40e  jarl 0x000324ee,lp
ram:0002f412  zxh r10
ram:0002f414  mov r10,r28
ram:0002f416  mov 0x10d4ccf,r14
ram:0002f41c  addi 0xf0,r14,r15
ram:0002f420  mov r15,r6
ram:0002f422  jarl 0x000324ee,lp
ram:0002f426  zxb r10
ram:0002f428  st.b r10,0x3[sp]
ram:0002f42c  mov r28,r13
ram:0002f42e  addi -0xea,r13,r0
ram:0002f432  bc 0x0002f522
ram:0002f434  mov 0x10d4ccf,r11
ram:0002f43a  addi 0x50,r11,r12
ram:0002f43e  mov r12,r7
ram:0002f440  mov 0xbd7f0,r6
ram:0002f446  jarl 0x000b808a,lp
ram:0002f44a  cmp r0,r10
ram:0002f44c  be 0x0002f468
ram:0002f44e  mov 0x10d4ccf,r17
ram:0002f454  addi 0x50,r17,r10
ram:0002f458  mov r10,r7
ram:0002f45a  mov 0xbd7e0,r6
ram:0002f460  jarl 0x000b808a,lp
ram:0002f464  cmp r0,r10
ram:0002f466  bne 0x0002f4a6
ram:0002f468  LAB_ram_0002f468: mov r28,r16
ram:0002f46a  mov r16,r6
ram:0002f46c  mov 0x10d53a7,r7
ram:0002f472  ld.bu 0x3[sp],r15
ram:0002f476  mov r15,r14
ram:0002f478  mov r14,r8
ram:0002f47a  jarl 0x000a636a,lp
ram:0002f47e  cmp r0,r10
ram:0002f480  be 0x0002f49a
ram:0002f482  mov 0x10d53a7,r6
ram:0002f488  ld.bu 0x3[sp],r13
ram:0002f48c  mov r13,r7
ram:0002f48e  mov r28,r12
ram:0002f490  mov r12,r8
ram:0002f492  jarl 0x00032310,lp
ram:0002f496  mov 0x1,r29
ram:0002f498  br 0x0002f52c
ram:0002f49a  LAB_ram_0002f49a: mov 0xbd85c,r6
ram:0002f4a0  jarl 0x0002e740,lp
ram:0002f4a4  br 0x0002f52c
ram:0002f4a6  LAB_ram_0002f4a6: mov 0x10d4ccf,r10
ram:0002f4ac  addi 0x50,r10,r11
ram:0002f4b0  mov r11,r7
ram:0002f4b2  mov 0xbd7e4,r6
ram:0002f4b8  jarl 0x000b808a,lp
ram:0002f4bc  cmp r0,r10
ram:0002f4be  be 0x0002f4dc
ram:0002f4c0  mov 0x10d4ccf,r16
ram:0002f4c6  addi 0x50,r16,r17
ram:0002f4ca  mov r17,r7
ram:0002f4cc  mov 0xbd7ec,r6
ram:0002f4d2  jarl 0x000b808a,lp
ram:0002f4d6  mov r10,r11
ram:0002f4d8  cmp r0,r11
ram:0002f4da  bne 0x0002f52c
ram:0002f4dc  LAB_ram_0002f4dc: mov r28,r15
ram:0002f4de  mov r15,r6
ram:0002f4e0  movea 0x3,sp,r7
ram:0002f4e4  mov 0x1,r8
ram:0002f4e6  jarl 0x000a6244,lp
ram:0002f4ea  cmp r0,r10
ram:0002f4ec  be 0x0002f516
ram:0002f4ee  ld.bu 0x3[sp],r14
ram:0002f4f2  mov r14,r8
ram:0002f4f4  mov r28,r13
ram:0002f4f6  mov r13,r9
ram:0002f4f8  mov 0x10d5217,r6
ram:0002f4fe  mov 0xbd81c,r7
ram:0002f504  jarl 0x000b7532,lp
ram:0002f508  mov 0x10d5217,r6
ram:0002f50e  jarl 0x0002e740,lp
ram:0002f512  mov 0x1,r29
ram:0002f514  br 0x0002f52c
ram:0002f516  LAB_ram_0002f516: mov 0xbd85c,r6
ram:0002f51c  jarl 0x0002e740,lp
ram:0002f520  br 0x0002f52c
ram:0002f522  LAB_ram_0002f522: mov 0xbd840,r6
ram:0002f528  jarl 0x0002e740,lp
ram:0002f52c  LAB_ram_0002f52c: mov r29,r12
ram:0002f52e  mov r12,r11
ram:0002f530  zxb r11
ram:0002f532  mov r11,r10
ram:0002f534  ld.w 0xc[sp],lp
ram:0002f538  ld.w 0x4[sp],r29
ram:0002f53c  ld.w 0x8[sp],r28
ram:0002f540  addi 0x10,sp,sp
ram:0002f544  jmp [lp]
*/
