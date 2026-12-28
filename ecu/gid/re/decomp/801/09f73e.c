// FUN_ram_0009f73e @ ram:0009f73e  (114 bytes)

void FUN_ram_0009f73e(undefined1 *param_1,undefined1 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: SetContrast()");
  *param_1 = param_2;
  if ((param_3 != '\0') && (FUN_ram_0009ff2a(param_1,0), param_1[0x29] == '\0')) {
    FUN_ram_0009fc5e(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009f73e  add -0x10,sp
ram:0009f740  st.w lp,0xc[sp]
ram:0009f744  st.w r27,0x8[sp]
ram:0009f748  st.w r28,0x4[sp]
ram:0009f74c  st.w r29,0x0[sp]
ram:0009f750  mov r6,r29
ram:0009f752  mov r7,r28
ram:0009f754  sxb r28
ram:0009f756  mov r8,r27
ram:0009f758  zxb r27
ram:0009f75a  jarl 0x00098400,lp
ram:0009f75e  ld.w 0x5c[r10],r6
ram:0009f762  jarl 0x0002e9d0,lp
ram:0009f766  mov r10,r6
ram:0009f768  mov 0x8,r7
ram:0009f76a  jarl 0x0002ea64,lp
ram:0009f76e  mov 0xdb48c,r6
ram:0009f774  jarl 0x0002eac0,lp
ram:0009f778  st.b r28,0x0[r29]
ram:0009f77c  mov r27,r17
ram:0009f77e  cmp r0,r17
ram:0009f780  be 0x0009f79a
ram:0009f782  mov r29,r6
ram:0009f784  mov 0x0,r7
ram:0009f786  jarl 0x0009ff2a,lp
ram:0009f78a  ld.bu 0x29[r29],r16
ram:0009f78e  cmp r0,r16
ram:0009f790  bne 0x0009f79a
ram:0009f792  mov r29,r6
ram:0009f794  mov 0x0,r7
ram:0009f796  jarl 0x0009fc5e,lp
ram:0009f79a  LAB_ram_0009f79a: ld.w 0xc[sp],lp
ram:0009f79e  ld.w 0x0[sp],r29
ram:0009f7a2  ld.w 0x4[sp],r28
ram:0009f7a6  ld.w 0x8[sp],r27
ram:0009f7aa  addi 0x10,sp,sp
ram:0009f7ae  jmp [lp]
*/
