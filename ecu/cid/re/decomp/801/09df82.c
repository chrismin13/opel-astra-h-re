// SettingsDB_StorePacked @ ram:0009df82  (102 bytes)

/* EEPROM 0x324 + 3 x key */

void SettingsDB_StorePacked(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  local_c = SettingsDB_Pack(param_1);
  eeprom_write((param_2 & 0xff) * 3 + 0x324,&local_c,3);
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: Storing packed data 0x%x to position %d",local_c,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:0009df82  add -0xc,sp
ram:0009df84  st.w lp,0x8[sp]
ram:0009df88  st.w r29,0x4[sp]
ram:0009df8c  mov r6,r10
ram:0009df8e  mov r7,r29
ram:0009df90  zxb r29
ram:0009df92  mov r10,r6
ram:0009df94  jarl 0x0009e43c,lp
ram:0009df98  st.w r10,0x0[sp]
ram:0009df9c  mulhi 0x3,r29,r17
ram:0009dfa0  addi 0x324,r17,r16
ram:0009dfa4  mov r16,r15
ram:0009dfa6  zxh r15
ram:0009dfa8  mov r15,r14
ram:0009dfaa  mov r14,r6
ram:0009dfac  movea 0x0,sp,r7
ram:0009dfb0  mov 0x3,r8
ram:0009dfb2  jarl 0x00069156,lp
ram:0009dfb6  jarl 0x0009694a,lp
ram:0009dfba  ld.w 0x5c[r10],r6
ram:0009dfbe  jarl 0x0002e140,lp
ram:0009dfc2  mov r10,r6
ram:0009dfc4  mov 0x8,r7
ram:0009dfc6  jarl 0x0002e1d4,lp
ram:0009dfca  ld.w 0x0[sp],r7
ram:0009dfce  mov r29,r13
ram:0009dfd0  mov r13,r8
ram:0009dfd2  mov 0xd6e64,r6
ram:0009dfd8  jarl 0x0002e230,lp
ram:0009dfdc  ld.w 0x8[sp],lp
ram:0009dfe0  ld.w 0x4[sp],r29
ram:0009dfe4  add 0xc,sp
ram:0009dfe6  jmp [lp]
*/
