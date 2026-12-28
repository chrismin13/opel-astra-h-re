// shell_cmd_dbginfo @ ram:000312e8  (308 bytes)

/* Command DbgInfo text: string pool usage */

bool shell_cmd_dbginfo(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  bVar5 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("DbgInfo: DbgInfo text\r\n");
      shell_print(" text - memory allocation for text\r\n");
      bVar5 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bf02c);
      bVar5 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"DbgInfo");
    bVar5 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"dbginfo");
    bVar5 = iVar1 == 0;
  }
  else if ((param_1 == 5) && (iVar1 = strcmp(&DAT_ram_000bf030,&DAT_ram_010d4d1f), iVar1 == 0)) {
    uVar2 = textpool_max_used();
    uVar3 = textpool_used();
    uVar4 = textpool_size();
    shell_print("String usage info:\r\n");
    sprintf(&DAT_ram_010d5217,"Max segments allocated    : %d\r\n",uVar2);
    shell_print(&DAT_ram_010d5217);
    sprintf(&DAT_ram_010d5217,"Current segments allocated: %d\r\n",uVar3);
    shell_print(&DAT_ram_010d5217);
    sprintf(&DAT_ram_010d5217,"Segment Limit             : %d\r\n",uVar4);
    shell_print(&DAT_ram_010d5217);
    bVar5 = true;
  }
  return bVar5;
}


/* ---- disassembly ----
ram:000312e8  add -0x10,sp
ram:000312ea  st.w lp,0xc[sp]
ram:000312ee  st.w r27,0x8[sp]
ram:000312f2  st.w r28,0x4[sp]
ram:000312f6  st.w r29,0x0[sp]
ram:000312fa  mov r7,r11
ram:000312fc  mov 0x0,r29
ram:000312fe  mov r6,r10
ram:00031300  cmp 0x3,r10
ram:00031302  bnc 0x0003130e
ram:00031304  cmp r0,r10
ram:00031306  be 0x00031352
ram:00031308  cmp 0x2,r10
ram:0003130a  be 0x00031342
ram:0003130c  br 0x000313fe
ram:0003130e  LAB_ram_0003130e: cmp 0x4,r10
ram:00031310  bc 0x0003131a
ram:00031312  be 0x0003132a
ram:00031314  cmp 0x5,r10
ram:00031316  be 0x0003136a
ram:00031318  br 0x000313fe
ram:0003131a  LAB_ram_0003131a: mov r11,r6
ram:0003131c  mov 0xbf01c,r7
ram:00031322  jarl 0x000b8076,lp
ram:00031326  mov 0x1,r29
ram:00031328  br 0x000313fe
ram:0003132a  LAB_ram_0003132a: mov r11,r6
ram:0003132c  mov 0xbf024,r7
ram:00031332  jarl 0x000b808a,lp
ram:00031336  mov r10,r11
ram:00031338  cmp r0,r11
ram:0003133a  setfe r11
ram:0003133e  mov r11,r29
ram:00031340  br 0x000313fe
ram:00031342  LAB_ram_00031342: mov r11,r6
ram:00031344  mov 0xbf02c,r7
ram:0003134a  jarl 0x000b8076,lp
ram:0003134e  mov 0x1,r29
ram:00031350  br 0x000313fe
ram:00031352  LAB_ram_00031352: mov 0xbf038,r6
ram:00031358  jarl 0x0002e740,lp
ram:0003135c  mov 0xbf050,r6
ram:00031362  jarl 0x0002e740,lp
ram:00031366  mov 0x1,r29
ram:00031368  br 0x000313fe
ram:0003136a  LAB_ram_0003136a: mov 0x10d4ccf,r16
ram:00031370  addi 0x50,r16,r17
ram:00031374  mov r17,r7
ram:00031376  mov 0xbf030,r6
ram:0003137c  jarl 0x000b808a,lp
ram:00031380  mov r10,r11
ram:00031382  cmp r0,r11
ram:00031384  bne 0x000313fe
ram:00031386  jarl 0x00038826,lp
ram:0003138a  mov r10,r29
ram:0003138c  jarl 0x00038836,lp
ram:00031390  mov r10,r28
ram:00031392  jarl 0x00038846,lp
ram:00031396  mov r10,r27
ram:00031398  mov 0xbf078,r6
ram:0003139e  jarl 0x0002e740,lp
ram:000313a2  mov r29,r15
ram:000313a4  mov r15,r8
ram:000313a6  mov 0x10d5217,r6
ram:000313ac  mov 0xbf090,r7
ram:000313b2  jarl 0x000b7532,lp
ram:000313b6  mov 0x10d5217,r6
ram:000313bc  jarl 0x0002e740,lp
ram:000313c0  mov r28,r14
ram:000313c2  mov r14,r8
ram:000313c4  mov 0x10d5217,r6
ram:000313ca  mov 0xbf0b4,r7
ram:000313d0  jarl 0x000b7532,lp
ram:000313d4  mov 0x10d5217,r6
ram:000313da  jarl 0x0002e740,lp
ram:000313de  mov r27,r13
ram:000313e0  mov r13,r8
ram:000313e2  mov 0x10d5217,r6
ram:000313e8  mov 0xbf0d8,r7
ram:000313ee  jarl 0x000b7532,lp
ram:000313f2  mov 0x10d5217,r6
ram:000313f8  jarl 0x0002e740,lp
ram:000313fc  mov 0x1,r29
ram:000313fe  LAB_ram_000313fe: mov r29,r12
ram:00031400  mov r12,r11
ram:00031402  zxb r11
ram:00031404  mov r11,r10
ram:00031406  ld.w 0xc[sp],lp
ram:0003140a  ld.w 0x0[sp],r29
ram:0003140e  ld.w 0x4[sp],r28
ram:00031412  ld.w 0x8[sp],r27
ram:00031416  addi 0x10,sp,sp
ram:0003141a  jmp [lp]
*/
