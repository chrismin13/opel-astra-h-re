// FUN_ram_000a02d2 @ ram:000a02d2  (136 bytes)

undefined4 FUN_ram_000a02d2(byte *param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == '\x01') {
    if (param_3 == '\0') {
      iVar2 = eeprom_read(0x86,param_1,1);
      if (iVar2 == 0) {
        uVar1 = 0x22;
      }
      else {
        *param_1 = *param_1 & 3;
        uVar1 = 0;
      }
    }
    else if (*param_1 < 4) {
      FUN_ram_0006a756(0x86,param_1,1);
      uVar1 = FUN_ram_0009f62e();
      FUN_ram_0009fdb0(uVar1);
      uVar1 = FUN_ram_0009f62e();
      FUN_ram_000a01b0(uVar1);
      uVar1 = 0;
    }
    else {
      uVar1 = 0x31;
    }
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a02d2  add -0x8,sp
ram:000a02d4  st.w lp,0x4[sp]
ram:000a02d8  st.w r29,0x0[sp]
ram:000a02dc  mov r6,r29
ram:000a02de  zxb r7
ram:000a02e0  zxb r8
ram:000a02e2  mov r7,r17
ram:000a02e4  cmp 0x1,r17
ram:000a02e6  bne 0x000a0348
ram:000a02e8  mov r8,r16
ram:000a02ea  cmp r0,r16
ram:000a02ec  be 0x000a0320
ram:000a02ee  ld.bu 0x0[r29],r15
ram:000a02f2  cmp 0x4,r15
ram:000a02f4  bnc 0x000a031a
ram:000a02f6  mov r29,r7
ram:000a02f8  movea 0x86,r0,r6
ram:000a02fc  mov 0x1,r8
ram:000a02fe  jarl 0x0006a756,lp
ram:000a0302  jarl 0x0009f62e,lp
ram:000a0306  mov r10,r6
ram:000a0308  jarl 0x0009fdb0,lp
ram:000a030c  jarl 0x0009f62e,lp
ram:000a0310  mov r10,r6
ram:000a0312  jarl 0x000a01b0,lp
ram:000a0316  mov 0x0,r11
ram:000a0318  br 0x000a034c
ram:000a031a  LAB_ram_000a031a: movea 0x31,r0,r11
ram:000a031e  br 0x000a034c
ram:000a0320  LAB_ram_000a0320: mov r29,r7
ram:000a0322  movea 0x86,r0,r6
ram:000a0326  mov 0x1,r8
ram:000a0328  jarl 0x0006aab0,lp
ram:000a032c  mov r10,r11
ram:000a032e  cmp r0,r11
ram:000a0330  bne 0x000a0338
ram:000a0332  movea 0x22,r0,r11
ram:000a0336  br 0x000a034c
ram:000a0338  LAB_ram_000a0338: ld.bu 0x0[r29],r14
ram:000a033c  andi 0x3,r14,r14
ram:000a0340  st.b r14,0x0[r29]
ram:000a0344  mov 0x0,r11
ram:000a0346  br 0x000a034c
ram:000a0348  LAB_ram_000a0348: movea 0x12,r0,r11
ram:000a034c  LAB_ram_000a034c: mov r11,r10
ram:000a034e  ld.w 0x4[sp],lp
ram:000a0352  ld.w 0x0[sp],r29
ram:000a0356  add 0x8,sp
ram:000a0358  jmp [lp]
*/
