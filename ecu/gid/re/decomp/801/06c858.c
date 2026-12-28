// FUN_ram_0006c858 @ ram:0006c858  (178 bytes)

void FUN_ram_0006c858(undefined1 param_1)

{
  short sVar1;
  uint uVar2;
  undefined1 auStack_408 [1024];
  
  FUN_ram_000acc18(auStack_408,param_1,0x400);
  sVar1 = -1;
  do {
    if (DAT_ram_01029ec4 == 0) {
      sVar1 = 0;
    }
    else if (sVar1 == 0) {
      shell_print("EEPROM does not go to idle before timeout is reached. Aborting the attempt\r\n");
    }
    else {
      sVar1 = sVar1 + -1;
    }
  } while (sVar1 != 0);
  DAT_ram_01029eb6 = 1;
  uVar2 = 0;
  do {
    FUN_ram_0006bf74((uVar2 & 0xfff) << 4,auStack_408 + uVar2 * 0x10,0x10);
    FUN_ram_0006b48e(uVar2,3);
    FUN_ram_00008a18();
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x40);
  DAT_ram_01029eb6 = 0;
  return;
}


/* ---- disassembly ----
ram:0006c858  addi -0x408,sp,sp
ram:0006c85c  st.w lp,0x404[sp]
ram:0006c860  st.w r29,0x400[sp]
ram:0006c864  mov r6,r10
ram:0006c866  zxb r10
ram:0006c868  movea 0x0,sp,r6
ram:0006c86c  mov r10,r17
ram:0006c86e  mov r17,r7
ram:0006c870  movea 0x400,r0,r8
ram:0006c874  jarl 0x000acc18,lp
ram:0006c878  ori 0xffff,r0,r29
ram:0006c87c  LAB_ram_0006c87c: movhi 0x103,r0,r16
ram:0006c880  ld.w -0x613c[r16],r16
ram:0006c884  cmp r0,r16
ram:0006c886  bne 0x0006c88c
ram:0006c888  mov 0x0,r29
ram:0006c88a  br 0x0006c8a2
ram:0006c88c  LAB_ram_0006c88c: mov r29,r15
ram:0006c88e  cmp r0,r15
ram:0006c890  bne 0x0006c89e
ram:0006c892  mov 0xd3a94,r6
ram:0006c898  jarl 0x0002efe2,lp
ram:0006c89c  br 0x0006c8a2
ram:0006c89e  LAB_ram_0006c89e: add -0x1,r29
ram:0006c8a0  zxh r29
ram:0006c8a2  LAB_ram_0006c8a2: mov r29,r14
ram:0006c8a4  cmp r0,r14
ram:0006c8a6  bh 0x0006c87c
ram:0006c8a8  mov 0x1,r13
ram:0006c8aa  movhi 0x103,r0,r1
ram:0006c8ae  st.b r13,-0x614a[r1]
ram:0006c8b2  mov 0x0,r29
ram:0006c8b4  LAB_ram_0006c8b4: mov r29,r12
ram:0006c8b6  mov r12,r11
ram:0006c8b8  shl 0x4,r11
ram:0006c8ba  mov r11,r10
ram:0006c8bc  zxh r10
ram:0006c8be  mov r10,r17
ram:0006c8c0  mov r17,r6
ram:0006c8c2  mov r29,r16
ram:0006c8c4  mov r16,r15
ram:0006c8c6  shl 0x4,r15
ram:0006c8c8  movea 0x0,sp,r13
ram:0006c8cc  mov r15,r14
ram:0006c8ce  add r13,r14
ram:0006c8d0  mov r14,r7
ram:0006c8d2  movea 0x10,r0,r8
ram:0006c8d6  jarl 0x0006bf74,lp
ram:0006c8da  mov r29,r12
ram:0006c8dc  mov r12,r6
ram:0006c8de  mov 0x3,r7
ram:0006c8e0  jarl 0x0006b48e,lp
ram:0006c8e4  jarl 0x00008a18,lp
ram:0006c8e8  add 0x1,r29
ram:0006c8ea  zxh r29
ram:0006c8ec  mov r29,r11
ram:0006c8ee  addi -0x40,r11,r0
ram:0006c8f2  bnc 0x0006c8b4
ram:0006c8f4  movhi 0x103,r0,r1
ram:0006c8f8  st.b r0,-0x614a[r1]
ram:0006c8fc  ld.w 0x404[sp],lp
ram:0006c900  ld.w 0x400[sp],r29
ram:0006c904  addi 0x408,sp,sp
ram:0006c908  jmp [lp]
*/
