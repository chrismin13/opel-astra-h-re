// SettingsDB_LoadPacked @ ram:0009dfe8  (236 bytes)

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
ram:0009dfe8  addi -0x14,sp,sp
ram:0009dfec  st.w lp,0x10[sp]
ram:0009dff0  st.w r27,0xc[sp]
ram:0009dff4  st.w r28,0x8[sp]
ram:0009dff8  st.w r29,0x4[sp]
ram:0009dffc  mov r6,r28
ram:0009dffe  mov r7,r29
ram:0009e000  zxb r29
ram:0009e002  mov r8,r27
ram:0009e004  zxb r27
ram:0009e006  jarl 0x0009694a,lp
ram:0009e00a  ld.w 0x5c[r10],r6
ram:0009e00e  jarl 0x0002e140,lp
ram:0009e012  mov r10,r6
ram:0009e014  mov 0x8,r7
ram:0009e016  jarl 0x0002e1d4,lp
ram:0009e01a  mov r29,r17
ram:0009e01c  mov r17,r7
ram:0009e01e  mov 0xd6e98,r6
ram:0009e024  jarl 0x0002e230,lp
ram:0009e028  st.w r0,0x0[sp]
ram:0009e02c  mulhi 0x3,r29,r16
ram:0009e030  addi 0x324,r16,r15
ram:0009e034  mov r15,r14
ram:0009e036  zxh r14
ram:0009e038  mov r14,r13
ram:0009e03a  mov r13,r6
ram:0009e03c  movea 0x0,sp,r7
ram:0009e040  mov 0x3,r8
ram:0009e042  jarl 0x000694b0,lp
ram:0009e046  mov r28,r6
ram:0009e048  ld.w 0x0[sp],r7
ram:0009e04c  jarl 0x0009e34c,lp
ram:0009e050  cmp r0,r10
ram:0009e052  be 0x0009e092
ram:0009e054  jarl 0x0009694a,lp
ram:0009e058  ld.w 0x5c[r10],r6
ram:0009e05c  jarl 0x0002e140,lp
ram:0009e060  mov r10,r6
ram:0009e062  mov 0x8,r7
ram:0009e064  jarl 0x0002e1d4,lp
ram:0009e068  ld.w 0x0[sp],r7
ram:0009e06c  mov r29,r12
ram:0009e06e  mov r12,r8
ram:0009e070  mov 0xd6eb8,r6
ram:0009e076  jarl 0x0002e230,lp
ram:0009e07a  mov r28,r6
ram:0009e07c  ld.w 0x0[sp],r7
ram:0009e080  mov 0x0,r8
ram:0009e082  jarl 0x0009e362,lp
ram:0009e086  mov r28,r6
ram:0009e088  mov r27,r11
ram:0009e08a  mov r11,r7
ram:0009e08c  jarl 0x0009e24e,lp
ram:0009e090  br 0x0009e0be
ram:0009e092  LAB_ram_0009e092: jarl 0x0009694a,lp
ram:0009e096  ld.w 0x5c[r10],r6
ram:0009e09a  jarl 0x0002e140,lp
ram:0009e09e  mov r10,r6
ram:0009e0a0  mov 0x2,r7
ram:0009e0a2  jarl 0x0002e1d4,lp
ram:0009e0a6  ld.w 0x0[sp],r7
ram:0009e0aa  mov r29,r10
ram:0009e0ac  mov r10,r8
ram:0009e0ae  mov 0xd6ef0,r6
ram:0009e0b4  jarl 0x0002e230,lp
ram:0009e0b8  mov r28,r6
ram:0009e0ba  jarl 0x0009e0d4,lp
ram:0009e0be  LAB_ram_0009e0be: ld.w 0x10[sp],lp
ram:0009e0c2  ld.w 0x4[sp],r29
ram:0009e0c6  ld.w 0x8[sp],r28
ram:0009e0ca  ld.w 0xc[sp],r27
ram:0009e0ce  addi 0x14,sp,sp
ram:0009e0d2  jmp [lp]
*/
