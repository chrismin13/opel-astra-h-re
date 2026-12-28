// os_stack_error_flag @ ram:000097ea  (36 bytes)

/* Runs the guard check and latches a flag at 0x1000004 */

int os_stack_error_flag(void)

{
  int iVar1;
  
  iVar1 = os_check_stack_guards();
  if (iVar1 != 0) {
    DAT_ram_01080004 = 1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000097ea  add -0x4,sp
ram:000097ec  st.w lp,0x0[sp]
ram:000097f0  jarl 0x00009746,lp
ram:000097f4  mov r10,r11
ram:000097f6  cmp r0,r11
ram:000097f8  be 0x00009804
ram:000097fa  mov 0x1,r17
ram:000097fc  movhi 0x108,r0,r1
ram:00009800  st.b r17,0x4[r1]
ram:00009804  LAB_ram_00009804: mov r11,r10
ram:00009806  ld.w 0x0[sp],lp
ram:0000980a  add 0x4,sp
ram:0000980c  jmp [lp]
*/
