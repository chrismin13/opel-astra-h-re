// FUN_ram_00087334 @ ram:00087334  (196 bytes)

uint FUN_ram_00087334(undefined2 param_1,byte param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  byte bStack_15;
  
  uVar1 = FUN_ram_0008724a(param_1,0xff,&bStack_15);
  if (uVar1 != 0) {
    if (param_3 == '\0') {
      bStack_15 = bStack_15 & ~param_2;
    }
    else {
      bStack_15 = bStack_15 | param_2;
    }
    iVar2 = FUN_ram_0006a736(param_1,&bStack_15,1);
    if (iVar2 == 0) {
      if (DAT_ram_01002409 == '\0') {
        FUN_ram_0002ed1a(0x10,1);
        log_printf("CCheckControlMessage::SetErrorOccurred() failed EEPROM write!");
        DAT_ram_01002409 = '\x01';
      }
      uVar1 = 0;
    }
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:00087334  addi -0x18,sp,sp
ram:00087338  st.w lp,0x14[sp]
ram:0008733c  st.w r26,0x10[sp]
ram:00087340  st.w r27,0xc[sp]
ram:00087344  st.w r28,0x8[sp]
ram:00087348  st.w r29,0x4[sp]
ram:0008734c  mov r6,r29
ram:0008734e  zxh r29
ram:00087350  mov r7,r28
ram:00087352  zxb r28
ram:00087354  mov r8,r26
ram:00087356  zxb r26
ram:00087358  mov r29,r17
ram:0008735a  mov r17,r6
ram:0008735c  movea 0xff,r0,r7
ram:00087360  movea 0x3,sp,r8
ram:00087364  jarl 0x0008724a,lp
ram:00087368  mov r10,r11
ram:0008736a  mov r11,r27
ram:0008736c  mov r27,r16
ram:0008736e  cmp r0,r16
ram:00087370  be 0x000873d6
ram:00087372  mov r26,r15
ram:00087374  cmp r0,r15
ram:00087376  be 0x00087388
ram:00087378  mov r28,r14
ram:0008737a  mov r14,r13
ram:0008737c  ld.bu 0x3[sp],r12
ram:00087380  or r13,r12
ram:00087382  st.b r12,0x3[sp]
ram:00087386  br 0x00087396
ram:00087388  LAB_ram_00087388: mov r28,r11
ram:0008738a  not r11,r10
ram:0008738c  ld.bu 0x3[sp],r17
ram:00087390  and r10,r17
ram:00087392  st.b r17,0x3[sp]
ram:00087396  LAB_ram_00087396: mov r29,r16
ram:00087398  mov r16,r6
ram:0008739a  movea 0x3,sp,r7
ram:0008739e  mov 0x1,r8
ram:000873a0  jarl 0x0006a736,lp
ram:000873a4  mov r10,r11
ram:000873a6  cmp r0,r11
ram:000873a8  bne 0x000873d6
ram:000873aa  movhi 0x100,r0,r15
ram:000873ae  ld.bu 0x2409[r15],r15
ram:000873b2  cmp r0,r15
ram:000873b4  bne 0x000873d4
ram:000873b6  movea 0x10,r0,r6
ram:000873ba  mov 0x1,r7
ram:000873bc  jarl 0x0002ed1a,lp
ram:000873c0  mov 0xd84f4,r6
ram:000873c6  jarl 0x0002ed62,lp
ram:000873ca  mov 0x1,r14
ram:000873cc  movhi 0x100,r0,r1
ram:000873d0  st.b r14,0x2409[r1]
ram:000873d4  LAB_ram_000873d4: mov 0x0,r27
ram:000873d6  LAB_ram_000873d6: mov r27,r13
ram:000873d8  mov r13,r11
ram:000873da  zxb r11
ram:000873dc  mov r11,r10
ram:000873de  ld.w 0x14[sp],lp
ram:000873e2  ld.w 0x4[sp],r29
ram:000873e6  ld.w 0x8[sp],r28
ram:000873ea  ld.w 0xc[sp],r27
ram:000873ee  ld.w 0x10[sp],r26
ram:000873f2  addi 0x18,sp,sp
ram:000873f6  jmp [lp]
*/
