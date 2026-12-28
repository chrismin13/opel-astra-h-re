// FUN_ram_0006c3a0 @ ram:0006c3a0  (336 bytes)

void FUN_ram_0006c3a0(char param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  undefined1 auStack_418 [1024];
  
  uVar3 = 0x400;
  bVar1 = true;
  FUN_ram_0003068a(5,"sml info off");
  FUN_ram_0003068a(5,"sml all off");
  if (param_1 == '\0') {
    sVar4 = -1;
    do {
      if (DAT_ram_01029ec4 == 0) {
        sVar4 = 0;
      }
      else if (sVar4 == 0) {
        shell_print("EEPROM does not go to idle before timeout is reached. Aborting the attempt\r\n"
                   );
        bVar1 = false;
      }
      else {
        sVar4 = sVar4 + -1;
      }
    } while (sVar4 != 0);
    DAT_ram_01029eb6 = 1;
    FUN_ram_0006bdf0(0,auStack_418,0x400);
    DAT_ram_01029eb6 = 0;
  }
  uVar5 = 0;
  while ((uVar3 != 0 && (bVar1))) {
    uVar2 = uVar3;
    if (0x20 < uVar3) {
      uVar2 = 0x20;
    }
    uVar3 = uVar3 - uVar2 & 0xffff;
    if (param_1 == '\0') {
      FUN_ram_0006c75a(uVar5,auStack_418 + uVar5,uVar2);
    }
    else {
      FUN_ram_0006c75a(uVar5,&DAT_ram_03ffa174 + uVar5,uVar2);
    }
    uVar5 = uVar5 + uVar2 & 0xffff;
    FUN_ram_00008d16(0x1e);
  }
  shell_print(&DAT_ram_000d3814);
  shell_print(&DAT_ram_000d3817);
  FUN_ram_0003068a(5,"sml info on");
  FUN_ram_0003068a(5,"sml error on");
  return;
}


/* ---- disassembly ----
ram:0006c3a0  addi -0x418,sp,sp
ram:0006c3a4  st.w lp,0x414[sp]
ram:0006c3a8  st.w r25,0x410[sp]
ram:0006c3ac  st.w r26,0x40c[sp]
ram:0006c3b0  st.w r27,0x408[sp]
ram:0006c3b4  st.w r28,0x404[sp]
ram:0006c3b8  st.w r29,0x400[sp]
ram:0006c3bc  mov r6,r26
ram:0006c3be  zxb r26
ram:0006c3c0  movea 0x400,r0,r28
ram:0006c3c4  mov 0x1,r25
ram:0006c3c6  mov 0x5,r6
ram:0006c3c8  mov 0xd3834,r7
ram:0006c3ce  jarl 0x0003068a,lp
ram:0006c3d2  mov 0x5,r6
ram:0006c3d4  mov 0xd381c,r7
ram:0006c3da  jarl 0x0003068a,lp
ram:0006c3de  mov r26,r17
ram:0006c3e0  cmp r0,r17
ram:0006c3e2  bne 0x0006c436
ram:0006c3e4  ori 0xffff,r0,r29
ram:0006c3e8  LAB_ram_0006c3e8: movhi 0x103,r0,r16
ram:0006c3ec  ld.w -0x613c[r16],r16
ram:0006c3f0  cmp r0,r16
ram:0006c3f2  bne 0x0006c3f8
ram:0006c3f4  mov 0x0,r29
ram:0006c3f6  br 0x0006c410
ram:0006c3f8  LAB_ram_0006c3f8: mov r29,r15
ram:0006c3fa  cmp r0,r15
ram:0006c3fc  bne 0x0006c40c
ram:0006c3fe  mov 0xd3854,r6
ram:0006c404  jarl 0x0002efe2,lp
ram:0006c408  mov 0x0,r25
ram:0006c40a  br 0x0006c410
ram:0006c40c  LAB_ram_0006c40c: add -0x1,r29
ram:0006c40e  zxh r29
ram:0006c410  LAB_ram_0006c410: mov r29,r14
ram:0006c412  cmp r0,r14
ram:0006c414  bh 0x0006c3e8
ram:0006c416  mov 0x1,r13
ram:0006c418  movhi 0x103,r0,r1
ram:0006c41c  st.b r13,-0x614a[r1]
ram:0006c420  mov 0x0,r6
ram:0006c422  movea 0x0,sp,r7
ram:0006c426  movea 0x400,r0,r8
ram:0006c42a  jarl 0x0006bdf0,lp
ram:0006c42e  movhi 0x103,r0,r1
ram:0006c432  st.b r0,-0x614a[r1]
ram:0006c436  LAB_ram_0006c436: mov 0x0,r29
ram:0006c438  br 0x0006c498
ram:0006c43a  LAB_ram_0006c43a: mov r28,r12
ram:0006c43c  addi -0x21,r12,r0
ram:0006c440  bnc 0x0006c448
ram:0006c442  movea 0x20,r0,r27
ram:0006c446  br 0x0006c44a
ram:0006c448  LAB_ram_0006c448: mov r28,r27
ram:0006c44a  LAB_ram_0006c44a: mov r27,r11
ram:0006c44c  mov r11,r10
ram:0006c44e  sub r10,r28
ram:0006c450  zxh r28
ram:0006c452  mov r26,r17
ram:0006c454  cmp r0,r17
ram:0006c456  be 0x0006c472
ram:0006c458  mov r29,r16
ram:0006c45a  mov r16,r6
ram:0006c45c  mov 0x3ffa174,r14
ram:0006c462  mov r29,r15
ram:0006c464  add r14,r15
ram:0006c466  mov r15,r7
ram:0006c468  mov r27,r13
ram:0006c46a  mov r13,r8
ram:0006c46c  jarl 0x0006c75a,lp
ram:0006c470  br 0x0006c488
ram:0006c472  LAB_ram_0006c472: mov r29,r12
ram:0006c474  mov r12,r6
ram:0006c476  movea 0x0,sp,r10
ram:0006c47a  mov r29,r11
ram:0006c47c  add r10,r11
ram:0006c47e  mov r11,r7
ram:0006c480  mov r27,r17
ram:0006c482  mov r17,r8
ram:0006c484  jarl 0x0006c75a,lp
ram:0006c488  LAB_ram_0006c488: mov r27,r16
ram:0006c48a  mov r16,r15
ram:0006c48c  add r15,r29
ram:0006c48e  zxh r29
ram:0006c490  movea 0x1e,r0,r6
ram:0006c494  jarl 0x00008d16,lp
ram:0006c498  LAB_ram_0006c498: mov r28,r14
ram:0006c49a  cmp r0,r14
ram:0006c49c  bh 0x0006c4a0
ram:0006c49e  br 0x0006c4a6
ram:0006c4a0  LAB_ram_0006c4a0: mov r25,r13
ram:0006c4a2  cmp r0,r13
ram:0006c4a4  bne 0x0006c43a
ram:0006c4a6  LAB_ram_0006c4a6: mov 0xd3814,r6
ram:0006c4ac  jarl 0x0002efe2,lp
ram:0006c4b0  mov 0xd3817,r6
ram:0006c4b6  jarl 0x0002efe2,lp
ram:0006c4ba  mov 0x5,r6
ram:0006c4bc  mov 0xd3828,r7
ram:0006c4c2  jarl 0x0003068a,lp
ram:0006c4c6  mov 0x5,r6
ram:0006c4c8  mov 0xd3844,r7
ram:0006c4ce  jarl 0x0003068a,lp
ram:0006c4d2  ld.w 0x414[sp],lp
ram:0006c4d6  ld.w 0x400[sp],r29
ram:0006c4da  ld.w 0x404[sp],r28
ram:0006c4de  ld.w 0x408[sp],r27
ram:0006c4e2  ld.w 0x40c[sp],r26
ram:0006c4e6  ld.w 0x410[sp],r25
ram:0006c4ea  addi 0x418,sp,sp
ram:0006c4ee  jmp [lp]
*/
