// FUN_ram_000425fc @ ram:000425fc  (48 bytes)

undefined4 FUN_ram_000425fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,&sw_vers,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000425fc  add -0x4,sp
ram:000425fe  st.w lp,0x0[sp]
ram:00042602  mov r7,r10
ram:00042604  zxb r9
ram:00042606  mov r9,r17
ram:00042608  cmp r0,r17
ram:0004260a  be 0x00042612
ram:0004260c  movea 0x31,r0,r11
ram:00042610  br 0x00042622
ram:00042612  LAB_ram_00042612: mov r10,r6
ram:00042614  mov 0x8550,r7
ram:0004261a  mov 0xb,r8
ram:0004261c  jarl 0x000abd0e,lp
ram:00042620  mov 0x0,r11
ram:00042622  LAB_ram_00042622: mov r11,r10
ram:00042624  ld.w 0x0[sp],lp
ram:00042628  add 0x4,sp
ram:0004262a  jmp [lp]
*/
