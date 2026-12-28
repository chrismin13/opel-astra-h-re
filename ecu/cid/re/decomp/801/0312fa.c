// shell_cmd_dbginfo @ ram:000312fa  (308 bytes)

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
      strcpy(param_2,&DAT_ram_000bfef8);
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
  else if ((param_1 == 5) && (iVar1 = strcmp(&DAT_ram_000bfefc,&DAT_ram_010d5647), iVar1 == 0)) {
    uVar2 = textpool_max_used();
    uVar3 = textpool_used();
    uVar4 = textpool_size();
    shell_print("String usage info:\r\n");
    sprintf(&DAT_ram_010d5b3f,"Max segments allocated    : %d\r\n",uVar2);
    shell_print(&DAT_ram_010d5b3f);
    sprintf(&DAT_ram_010d5b3f,"Current segments allocated: %d\r\n",uVar3);
    shell_print(&DAT_ram_010d5b3f);
    sprintf(&DAT_ram_010d5b3f,"Segment Limit             : %d\r\n",uVar4);
    shell_print(&DAT_ram_010d5b3f);
    bVar5 = true;
  }
  return bVar5;
}


/* ---- disassembly ----
ram:000312fa  add -0x10,sp
ram:000312fc  st.w lp,0xc[sp]
ram:00031300  st.w r27,0x8[sp]
ram:00031304  st.w r28,0x4[sp]
ram:00031308  st.w r29,0x0[sp]
ram:0003130c  mov r7,r11
ram:0003130e  mov 0x0,r29
ram:00031310  mov r6,r10
ram:00031312  cmp 0x3,r10
ram:00031314  bnc 0x00031320
ram:00031316  cmp r0,r10
ram:00031318  be 0x00031364
ram:0003131a  cmp 0x2,r10
ram:0003131c  be 0x00031354
ram:0003131e  br 0x00031410
ram:00031320  LAB_ram_00031320: cmp 0x4,r10
ram:00031322  bc 0x0003132c
ram:00031324  be 0x0003133c
ram:00031326  cmp 0x5,r10
ram:00031328  be 0x0003137c
ram:0003132a  br 0x00031410
ram:0003132c  LAB_ram_0003132c: mov r11,r6
ram:0003132e  mov 0xbfee8,r7
ram:00031334  jarl 0x000b8f26,lp
ram:00031338  mov 0x1,r29
ram:0003133a  br 0x00031410
ram:0003133c  LAB_ram_0003133c: mov r11,r6
ram:0003133e  mov 0xbfef0,r7
ram:00031344  jarl 0x000b8f3a,lp
ram:00031348  mov r10,r11
ram:0003134a  cmp r0,r11
ram:0003134c  setfe r11
ram:00031350  mov r11,r29
ram:00031352  br 0x00031410
ram:00031354  LAB_ram_00031354: mov r11,r6
ram:00031356  mov 0xbfef8,r7
ram:0003135c  jarl 0x000b8f26,lp
ram:00031360  mov 0x1,r29
ram:00031362  br 0x00031410
ram:00031364  LAB_ram_00031364: mov 0xbff04,r6
ram:0003136a  jarl 0x0002e752,lp
ram:0003136e  mov 0xbff1c,r6
ram:00031374  jarl 0x0002e752,lp
ram:00031378  mov 0x1,r29
ram:0003137a  br 0x00031410
ram:0003137c  LAB_ram_0003137c: mov 0x10d55f7,r16
ram:00031382  addi 0x50,r16,r17
ram:00031386  mov r17,r7
ram:00031388  mov 0xbfefc,r6
ram:0003138e  jarl 0x000b8f3a,lp
ram:00031392  mov r10,r11
ram:00031394  cmp r0,r11
ram:00031396  bne 0x00031410
ram:00031398  jarl 0x00038838,lp
ram:0003139c  mov r10,r29
ram:0003139e  jarl 0x00038848,lp
ram:000313a2  mov r10,r28
ram:000313a4  jarl 0x00038858,lp
ram:000313a8  mov r10,r27
ram:000313aa  mov 0xbff44,r6
ram:000313b0  jarl 0x0002e752,lp
ram:000313b4  mov r29,r15
ram:000313b6  mov r15,r8
ram:000313b8  mov 0x10d5b3f,r6
ram:000313be  mov 0xbff5c,r7
ram:000313c4  jarl 0x000b83e2,lp
ram:000313c8  mov 0x10d5b3f,r6
ram:000313ce  jarl 0x0002e752,lp
ram:000313d2  mov r28,r14
ram:000313d4  mov r14,r8
ram:000313d6  mov 0x10d5b3f,r6
ram:000313dc  mov 0xbff80,r7
ram:000313e2  jarl 0x000b83e2,lp
ram:000313e6  mov 0x10d5b3f,r6
ram:000313ec  jarl 0x0002e752,lp
ram:000313f0  mov r27,r13
ram:000313f2  mov r13,r8
ram:000313f4  mov 0x10d5b3f,r6
ram:000313fa  mov 0xbffa4,r7
ram:00031400  jarl 0x000b83e2,lp
ram:00031404  mov 0x10d5b3f,r6
ram:0003140a  jarl 0x0002e752,lp
ram:0003140e  mov 0x1,r29
ram:00031410  LAB_ram_00031410: mov r29,r12
ram:00031412  mov r12,r11
ram:00031414  zxb r11
ram:00031416  mov r11,r10
ram:00031418  ld.w 0xc[sp],lp
ram:0003141c  ld.w 0x0[sp],r29
ram:00031420  ld.w 0x4[sp],r28
ram:00031424  ld.w 0x8[sp],r27
ram:00031428  addi 0x10,sp,sp
ram:0003142c  jmp [lp]
*/
