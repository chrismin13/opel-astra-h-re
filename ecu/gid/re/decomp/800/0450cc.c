// FUN_ram_000450cc @ ram:000450cc  (150 bytes)

undefined4 FUN_ram_000450cc(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (*(char *)(param_1 + 0xb4) == '\0') {
    DAT_ram_010002c4 = 0;
  }
  else {
    uVar1 = FUN_ram_00023362(5);
    if (uVar1 < 2) {
      if (DAT_ram_010002c4 != 0xff) {
        DAT_ram_010002c4 = DAT_ram_010002c4 + 1;
      }
      if (5 < DAT_ram_010002c4) {
        uVar2 = 0;
      }
    }
    else {
      DAT_ram_010002c4 = 0;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000450cc  add -0x8,sp
ram:000450ce  st.w lp,0x4[sp]
ram:000450d2  st.w r29,0x0[sp]
ram:000450d6  mov 0x1,r29
ram:000450d8  ld.bu 0xb4[r6],r17
ram:000450dc  cmp r0,r17
ram:000450de  be 0x00045144
ram:000450e0  mov 0x5,r6
ram:000450e2  jarl 0x00023362,lp
ram:000450e6  mov r10,r11
ram:000450e8  mov r11,r16
ram:000450ea  cmp 0x2,r16
ram:000450ec  bnc 0x00045138
ram:000450ee  movhi 0x100,r0,r15
ram:000450f2  ld.bu 0x2c4[r15],r15
ram:000450f6  addi -0xff,r15,r0
ram:000450fa  be 0x00045128
ram:000450fc  movhi 0x100,r0,r19
ram:00045100  ld.bu 0x2c4[r19],r19
ram:00045104  add 0x1,r19
ram:00045106  movhi 0x100,r0,r1
ram:0004510a  st.b r19,0x2c4[r1]
ram:0004510e  movhi 0x100,r0,r19
ram:00045112  ld.bu 0x2c4[r19],r19
ram:00045116  zxb r19
ram:00045118  movhi 0x100,r0,r1
ram:0004511c  st.b r19,0x2c4[r1]
ram:00045120  movhi 0x100,r0,r11
ram:00045124  ld.bu 0x2c4[r11],r11
ram:00045128  LAB_ram_00045128: movhi 0x100,r0,r14
ram:0004512c  ld.bu 0x2c4[r14],r14
ram:00045130  cmp 0x5,r14
ram:00045132  bnh 0x0004514e
ram:00045134  mov 0x0,r29
ram:00045136  br 0x0004514e
ram:00045138  LAB_ram_00045138: mov 0x0,r19
ram:0004513a  movhi 0x100,r0,r1
ram:0004513e  st.b r19,0x2c4[r1]
ram:00045142  br 0x0004514e
ram:00045144  LAB_ram_00045144: mov 0x0,r19
ram:00045146  movhi 0x100,r0,r1
ram:0004514a  st.b r19,0x2c4[r1]
ram:0004514e  LAB_ram_0004514e: mov r29,r13
ram:00045150  mov r13,r11
ram:00045152  zxb r11
ram:00045154  mov r11,r10
ram:00045156  ld.w 0x4[sp],lp
ram:0004515a  ld.w 0x0[sp],r29
ram:0004515e  add 0x8,sp
ram:00045160  jmp [lp]
*/
