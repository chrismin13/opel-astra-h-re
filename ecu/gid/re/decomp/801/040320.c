// FUN_ram_00040320 @ ram:00040320  (62 bytes)

undefined4 FUN_ram_00040320(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = FUN_ram_0004145e(param_2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040320  add -0x8,sp
ram:00040322  st.w lp,0x4[sp]
ram:00040326  st.w r29,0x0[sp]
ram:0004032a  zxb r9
ram:0004032c  mov 0x0,r29
ram:0004032e  mov r9,r17
ram:00040330  cmp r0,r17
ram:00040332  be 0x0004033a
ram:00040334  movea 0x31,r0,r29
ram:00040338  br 0x0004034a
ram:0004033a  LAB_ram_0004033a: mov r7,r6
ram:0004033c  jarl 0x0004145e,lp
ram:00040340  mov r10,r11
ram:00040342  cmp r0,r11
ram:00040344  bne 0x0004034a
ram:00040346  movea 0x22,r0,r29
ram:0004034a  LAB_ram_0004034a: mov r29,r16
ram:0004034c  mov r16,r11
ram:0004034e  zxb r11
ram:00040350  mov r11,r10
ram:00040352  ld.w 0x4[sp],lp
ram:00040356  ld.w 0x0[sp],r29
ram:0004035a  add 0x8,sp
ram:0004035c  jmp [lp]
*/
