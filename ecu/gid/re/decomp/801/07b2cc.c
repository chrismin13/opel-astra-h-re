// FUN_ram_0007b2cc @ ram:0007b2cc  (96 bytes)

bool FUN_ram_0007b2cc(undefined4 param_1,undefined2 param_2,byte param_3)

{
  int iVar1;
  byte bStack_d;
  
  bStack_d = 0;
  iVar1 = eeprom_read(param_2,&bStack_d,1);
  return iVar1 != 2 || (param_3 & bStack_d) != 0;
}


/* ---- disassembly ----
ram:0007b2cc  add -0x10,sp
ram:0007b2ce  st.w lp,0xc[sp]
ram:0007b2d2  st.w r28,0x8[sp]
ram:0007b2d6  st.w r29,0x4[sp]
ram:0007b2da  mov r7,r10
ram:0007b2dc  zxh r10
ram:0007b2de  mov r8,r29
ram:0007b2e0  zxb r29
ram:0007b2e2  st.b r0,0x3[sp]
ram:0007b2e6  mov 0x1,r28
ram:0007b2e8  mov r10,r17
ram:0007b2ea  mov r17,r6
ram:0007b2ec  movea 0x3,sp,r7
ram:0007b2f0  mov 0x1,r8
ram:0007b2f2  jarl 0x0006aab0,lp
ram:0007b2f6  mov r10,r11
ram:0007b2f8  cmp 0x2,r11
ram:0007b2fa  bne 0x0007b312
ram:0007b2fc  ld.bu 0x3[sp],r16
ram:0007b300  mov r29,r15
ram:0007b302  mov r15,r14
ram:0007b304  and r16,r14
ram:0007b306  cmp r0,r14
ram:0007b308  be 0x0007b30e
ram:0007b30a  mov 0x1,r11
ram:0007b30c  br 0x0007b310
ram:0007b30e  LAB_ram_0007b30e: mov 0x0,r11
ram:0007b310  LAB_ram_0007b310: mov r11,r28
ram:0007b312  LAB_ram_0007b312: mov r28,r13
ram:0007b314  mov r13,r11
ram:0007b316  zxb r11
ram:0007b318  mov r11,r10
ram:0007b31a  ld.w 0xc[sp],lp
ram:0007b31e  ld.w 0x4[sp],r29
ram:0007b322  ld.w 0x8[sp],r28
ram:0007b326  addi 0x10,sp,sp
ram:0007b32a  jmp [lp]
*/
