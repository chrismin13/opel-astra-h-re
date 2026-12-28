// FUN_ram_000846a0 @ ram:000846a0  (86 bytes)

undefined1 FUN_ram_000846a0(undefined4 param_1,char param_2,undefined1 param_3,char param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if ((param_2 == '\0') && ((param_4 == '\0' || (param_4 == -2)))) {
    uVar2 = FUN_ram_00073590();
    FuBC_request_main_page(uVar2);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_ram_0008eb98(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000846a0  add -0x4,sp
ram:000846a2  st.w lp,0x0[sp]
ram:000846a6  mov r6,r13
ram:000846a8  mov r7,r11
ram:000846aa  zxb r11
ram:000846ac  mov r8,r12
ram:000846ae  zxb r12
ram:000846b0  mov r9,r10
ram:000846b2  zxb r10
ram:000846b4  mov r11,r17
ram:000846b6  cmp r0,r17
ram:000846b8  bne 0x000846d6
ram:000846ba  mov r10,r16
ram:000846bc  cmp r0,r16
ram:000846be  be 0x000846c8
ram:000846c0  mov r10,r15
ram:000846c2  addi -0xfe,r15,r0
ram:000846c6  bne 0x000846d6
ram:000846c8  LAB_ram_000846c8: jarl 0x00073590,lp
ram:000846cc  mov r10,r6
ram:000846ce  jarl 0x00074aa2,lp
ram:000846d2  mov 0x1,r11
ram:000846d4  br 0x000846ec
ram:000846d6  LAB_ram_000846d6: mov r13,r6
ram:000846d8  mov r11,r14
ram:000846da  mov r14,r7
ram:000846dc  mov r12,r13
ram:000846de  mov r13,r8
ram:000846e0  mov r10,r12
ram:000846e2  mov r12,r9
ram:000846e4  jarl 0x0008eb98,lp
ram:000846e8  mov r10,r11
ram:000846ea  zxb r11
ram:000846ec  LAB_ram_000846ec: mov r11,r10
ram:000846ee  ld.w 0x0[sp],lp
ram:000846f2  add 0x4,sp
ram:000846f4  jmp [lp]
*/
