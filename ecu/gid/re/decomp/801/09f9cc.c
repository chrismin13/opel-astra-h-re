// FUN_ram_0009f9cc @ ram:0009f9cc  (112 bytes)

void FUN_ram_0009f9cc(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: SetDayNightMode()");
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if ((param_3 != '\0') && (FUN_ram_0009ff2a(param_1,0), *(char *)(param_1 + 0x29) == '\0')) {
    FUN_ram_0009fc5e(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009f9cc  add -0x10,sp
ram:0009f9ce  st.w lp,0xc[sp]
ram:0009f9d2  st.w r27,0x8[sp]
ram:0009f9d6  st.w r28,0x4[sp]
ram:0009f9da  st.w r29,0x0[sp]
ram:0009f9de  mov r6,r29
ram:0009f9e0  mov r7,r27
ram:0009f9e2  mov r8,r28
ram:0009f9e4  zxb r28
ram:0009f9e6  jarl 0x00098400,lp
ram:0009f9ea  ld.w 0x5c[r10],r6
ram:0009f9ee  jarl 0x0002e9d0,lp
ram:0009f9f2  mov r10,r6
ram:0009f9f4  mov 0x8,r7
ram:0009f9f6  jarl 0x0002ea64,lp
ram:0009f9fa  mov 0xdb4fc,r6
ram:0009fa00  jarl 0x0002eac0,lp
ram:0009fa04  st.w r27,0x10[r29]
ram:0009fa08  mov r28,r17
ram:0009fa0a  cmp r0,r17
ram:0009fa0c  be 0x0009fa26
ram:0009fa0e  mov r29,r6
ram:0009fa10  mov 0x0,r7
ram:0009fa12  jarl 0x0009ff2a,lp
ram:0009fa16  ld.bu 0x29[r29],r16
ram:0009fa1a  cmp r0,r16
ram:0009fa1c  bne 0x0009fa26
ram:0009fa1e  mov r29,r6
ram:0009fa20  mov 0x0,r7
ram:0009fa22  jarl 0x0009fc5e,lp
ram:0009fa26  LAB_ram_0009fa26: ld.w 0xc[sp],lp
ram:0009fa2a  ld.w 0x0[sp],r29
ram:0009fa2e  ld.w 0x4[sp],r28
ram:0009fa32  ld.w 0x8[sp],r27
ram:0009fa36  addi 0x10,sp,sp
ram:0009fa3a  jmp [lp]
*/
