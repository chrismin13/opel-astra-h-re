// CSpeed_print_value @ ram:00083ca4  (84 bytes)

/* New in 8.0.1, unused */

void CSpeed_print_value(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_00083d68(param_1);
  FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d7db8,uVar1);
  FUN_ram_00038bea(param_1 + 0x14,param_1 + 0xc);
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("CSpeed::PrintValueString() m_valueStringStorage=%s\n",param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:00083ca4  add -0x8,sp
ram:00083ca6  st.w lp,0x4[sp]
ram:00083caa  st.w r29,0x0[sp]
ram:00083cae  mov r6,r29
ram:00083cb0  mov r29,r6
ram:00083cb2  jarl 0x00083d68,lp
ram:00083cb6  movea 0xc,r29,r6
ram:00083cba  mov r10,r17
ram:00083cbc  mov r17,r8
ram:00083cbe  mov 0xd7db8,r7
ram:00083cc4  jarl 0x000bd96e,lp
ram:00083cc8  movea 0x14,r29,r6
ram:00083ccc  movea 0xc,r29,r7
ram:00083cd0  jarl 0x00038bea,lp
ram:00083cd4  mov 0xf,r6
ram:00083cd6  movea 0x20,r0,r7
ram:00083cda  jarl 0x0002ea78,lp
ram:00083cde  movea 0xc,r29,r7
ram:00083ce2  mov 0xd7dbc,r6
ram:00083ce8  jarl 0x0002eac0,lp
ram:00083cec  ld.w 0x4[sp],lp
ram:00083cf0  ld.w 0x0[sp],r29
ram:00083cf4  add 0x8,sp
ram:00083cf6  jmp [lp]
*/
