// SettingsDB_StorePacked @ ram:0009d0d0  (102 bytes)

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
ram:0009d0d0  add -0xc,sp
ram:0009d0d2  st.w lp,0x8[sp]
ram:0009d0d6  st.w r29,0x4[sp]
ram:0009d0da  mov r6,r10
ram:0009d0dc  mov r7,r29
ram:0009d0de  zxb r29
ram:0009d0e0  mov r10,r6
ram:0009d0e2  jarl 0x0009d58a,lp
ram:0009d0e6  st.w r10,0x0[sp]
ram:0009d0ea  mulhi 0x3,r29,r17
ram:0009d0ee  addi 0x324,r17,r16
ram:0009d0f2  mov r16,r15
ram:0009d0f4  zxh r15
ram:0009d0f6  mov r15,r14
ram:0009d0f8  mov r14,r6
ram:0009d0fa  movea 0x0,sp,r7
ram:0009d0fe  mov 0x3,r8
ram:0009d100  jarl 0x0006904e,lp
ram:0009d104  jarl 0x00095a98,lp
ram:0009d108  ld.w 0x5c[r10],r6
ram:0009d10c  jarl 0x0002e12e,lp
ram:0009d110  mov r10,r6
ram:0009d112  mov 0x8,r7
ram:0009d114  jarl 0x0002e1c2,lp
ram:0009d118  ld.w 0x0[sp],r7
ram:0009d11c  mov r29,r13
ram:0009d11e  mov r13,r8
ram:0009d120  mov 0xd5cd4,r6
ram:0009d126  jarl 0x0002e21e,lp
ram:0009d12a  ld.w 0x8[sp],lp
ram:0009d12e  ld.w 0x4[sp],r29
ram:0009d132  add 0xc,sp
ram:0009d134  jmp [lp]
*/
