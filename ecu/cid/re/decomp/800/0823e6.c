// CTimerOptMenu_OnItemSelected @ ram:000823e6  (86 bytes)

/* Back goes to the main page */

undefined1
CTimerOptMenu_OnItemSelected(undefined4 param_1,char param_2,undefined1 param_3,char param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if ((param_2 == '\0') && ((param_4 == '\0' || (param_4 == -2)))) {
    uVar2 = FuBC_get();
    FuBC_request_main_page(uVar2);
    uVar1 = 1;
  }
  else {
    uVar1 = CWodMenu_OnItemSelected(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000823e6  add -0x4,sp
ram:000823e8  st.w lp,0x0[sp]
ram:000823ec  mov r6,r13
ram:000823ee  mov r7,r11
ram:000823f0  zxb r11
ram:000823f2  mov r8,r12
ram:000823f4  zxb r12
ram:000823f6  mov r9,r10
ram:000823f8  zxb r10
ram:000823fa  mov r11,r17
ram:000823fc  cmp r0,r17
ram:000823fe  bne 0x0008241c
ram:00082400  mov r10,r16
ram:00082402  cmp r0,r16
ram:00082404  be 0x0008240e
ram:00082406  mov r10,r15
ram:00082408  addi -0xfe,r15,r0
ram:0008240c  bne 0x0008241c
ram:0008240e  LAB_ram_0008240e: jarl 0x00071a1c,lp
ram:00082412  mov r10,r6
ram:00082414  jarl 0x00072e74,lp
ram:00082418  mov 0x1,r11
ram:0008241a  br 0x00082432
ram:0008241c  LAB_ram_0008241c: mov r13,r6
ram:0008241e  mov r11,r14
ram:00082420  mov r14,r7
ram:00082422  mov r12,r13
ram:00082424  mov r13,r8
ram:00082426  mov r10,r12
ram:00082428  mov r12,r9
ram:0008242a  jarl 0x0008c8de,lp
ram:0008242e  mov r10,r11
ram:00082430  zxb r11
ram:00082432  LAB_ram_00082432: mov r11,r10
ram:00082434  ld.w 0x0[sp],lp
ram:00082438  add 0x4,sp
ram:0008243a  jmp [lp]
*/
