// SettingsDB_LoadPacked @ ram:0009d136  (236 bytes)

/* Loads, or start values when bit 17 is missing */

void SettingsDB_LoadPacked(undefined4 param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  
  param_2 = param_2 & 0xff;
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: Retrieving key 0x%x",param_2);
  local_14 = 0;
  eeprom_read(param_2 * 3 + 0x324,&local_14,3);
  iVar1 = SettingsDB_IsValid(param_1,local_14);
  if (iVar1 == 0) {
    iVar1 = CFuSettings_Instance();
    uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
    log_begin_module(uVar2,2);
    log_printf("SettingsDB: Packed data 0x%x from position %d not valid - loading default values!",
               local_14,param_2);
    RetrieveDefaultValues(param_1);
  }
  else {
    iVar1 = CFuSettings_Instance();
    uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
    log_begin_module(uVar2,8);
    log_printf("SettingsDB: Loaded packed data 0x%x from position %d",local_14,param_2);
    SettingsDB_Unpack(param_1,local_14,0);
    SettingsDB_AnnounceChanges(param_1,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:0009d136  addi -0x14,sp,sp
ram:0009d13a  st.w lp,0x10[sp]
ram:0009d13e  st.w r27,0xc[sp]
ram:0009d142  st.w r28,0x8[sp]
ram:0009d146  st.w r29,0x4[sp]
ram:0009d14a  mov r6,r28
ram:0009d14c  mov r7,r29
ram:0009d14e  zxb r29
ram:0009d150  mov r8,r27
ram:0009d152  zxb r27
ram:0009d154  jarl 0x00095a98,lp
ram:0009d158  ld.w 0x5c[r10],r6
ram:0009d15c  jarl 0x0002e12e,lp
ram:0009d160  mov r10,r6
ram:0009d162  mov 0x8,r7
ram:0009d164  jarl 0x0002e1c2,lp
ram:0009d168  mov r29,r17
ram:0009d16a  mov r17,r7
ram:0009d16c  mov 0xd5d08,r6
ram:0009d172  jarl 0x0002e21e,lp
ram:0009d176  st.w r0,0x0[sp]
ram:0009d17a  mulhi 0x3,r29,r16
ram:0009d17e  addi 0x324,r16,r15
ram:0009d182  mov r15,r14
ram:0009d184  zxh r14
ram:0009d186  mov r14,r13
ram:0009d188  mov r13,r6
ram:0009d18a  movea 0x0,sp,r7
ram:0009d18e  mov 0x3,r8
ram:0009d190  jarl 0x00069348,lp
ram:0009d194  mov r28,r6
ram:0009d196  ld.w 0x0[sp],r7
ram:0009d19a  jarl 0x0009d49a,lp
ram:0009d19e  cmp r0,r10
ram:0009d1a0  be 0x0009d1e0
ram:0009d1a2  jarl 0x00095a98,lp
ram:0009d1a6  ld.w 0x5c[r10],r6
ram:0009d1aa  jarl 0x0002e12e,lp
ram:0009d1ae  mov r10,r6
ram:0009d1b0  mov 0x8,r7
ram:0009d1b2  jarl 0x0002e1c2,lp
ram:0009d1b6  ld.w 0x0[sp],r7
ram:0009d1ba  mov r29,r12
ram:0009d1bc  mov r12,r8
ram:0009d1be  mov 0xd5d28,r6
ram:0009d1c4  jarl 0x0002e21e,lp
ram:0009d1c8  mov r28,r6
ram:0009d1ca  ld.w 0x0[sp],r7
ram:0009d1ce  mov 0x0,r8
ram:0009d1d0  jarl 0x0009d4b0,lp
ram:0009d1d4  mov r28,r6
ram:0009d1d6  mov r27,r11
ram:0009d1d8  mov r11,r7
ram:0009d1da  jarl 0x0009d39c,lp
ram:0009d1de  br 0x0009d20c
ram:0009d1e0  LAB_ram_0009d1e0: jarl 0x00095a98,lp
ram:0009d1e4  ld.w 0x5c[r10],r6
ram:0009d1e8  jarl 0x0002e12e,lp
ram:0009d1ec  mov r10,r6
ram:0009d1ee  mov 0x2,r7
ram:0009d1f0  jarl 0x0002e1c2,lp
ram:0009d1f4  ld.w 0x0[sp],r7
ram:0009d1f8  mov r29,r10
ram:0009d1fa  mov r10,r8
ram:0009d1fc  mov 0xd5d60,r6
ram:0009d202  jarl 0x0002e21e,lp
ram:0009d206  mov r28,r6
ram:0009d208  jarl 0x0009d222,lp
ram:0009d20c  LAB_ram_0009d20c: ld.w 0x10[sp],lp
ram:0009d210  ld.w 0x4[sp],r29
ram:0009d214  ld.w 0x8[sp],r28
ram:0009d218  ld.w 0xc[sp],r27
ram:0009d21c  addi 0x14,sp,sp
ram:0009d220  jmp [lp]
*/
