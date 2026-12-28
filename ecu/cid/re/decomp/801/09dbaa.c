// SetUnits @ ram:0009dbaa  (152 bytes)

/* Units, also in MS frame byte 1044f07 bits 0-1 */

void SetUnits(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuSettings_Instance();
  uVar2 = log_get_module(*(undefined4 *)(iVar1 + 0x5c));
  log_begin_module(uVar2,8);
  log_printf("SettingsDB: SetUnits()");
  *(undefined4 *)(param_1 + 8) = param_2;
  DAT_ram_010d49fb = DAT_ram_010d49fb & 0xfc | (byte)param_2 & 3;
  il_send(0xb);
  if ((param_3 != '\0') &&
     (SettingsDB_AnnounceChanges(param_1,0), *(char *)(param_1 + 0x29) == '\0')) {
    SettingsDB_StorePacked(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009dbaa  add -0x10,sp
ram:0009dbac  st.w lp,0xc[sp]
ram:0009dbb0  st.w r27,0x8[sp]
ram:0009dbb4  st.w r28,0x4[sp]
ram:0009dbb8  st.w r29,0x0[sp]
ram:0009dbbc  mov r6,r29
ram:0009dbbe  mov r7,r27
ram:0009dbc0  mov r8,r28
ram:0009dbc2  zxb r28
ram:0009dbc4  jarl 0x0009694a,lp
ram:0009dbc8  ld.w 0x5c[r10],r6
ram:0009dbcc  jarl 0x0002e140,lp
ram:0009dbd0  mov r10,r6
ram:0009dbd2  mov 0x8,r7
ram:0009dbd4  jarl 0x0002e1d4,lp
ram:0009dbd8  mov 0xd6d50,r6
ram:0009dbde  jarl 0x0002e230,lp
ram:0009dbe2  st.w r27,0x8[r29]
ram:0009dbe6  mov r27,r17
ram:0009dbe8  zxb r17
ram:0009dbea  mov r17,r16
ram:0009dbec  movhi 0x10d,r0,r15
ram:0009dbf0  ld.b 0x49fb[r15],r15
ram:0009dbf4  movea 0xfc,r0,r18
ram:0009dbf8  and r18,r15
ram:0009dbfa  andi 0x3,r16,r14
ram:0009dbfe  or r14,r15
ram:0009dc00  movhi 0x10d,r0,r1
ram:0009dc04  st.b r15,0x49fb[r1]
ram:0009dc08  mov 0xb,r6
ram:0009dc0a  jarl 0x0001214c,lp
ram:0009dc0e  mov r28,r13
ram:0009dc10  cmp r0,r13
ram:0009dc12  be 0x0009dc2c
ram:0009dc14  mov r29,r6
ram:0009dc16  mov 0x0,r7
ram:0009dc18  jarl 0x0009e24e,lp
ram:0009dc1c  ld.bu 0x29[r29],r12
ram:0009dc20  cmp r0,r12
ram:0009dc22  bne 0x0009dc2c
ram:0009dc24  mov r29,r6
ram:0009dc26  mov 0x0,r7
ram:0009dc28  jarl 0x0009df82,lp
ram:0009dc2c  LAB_ram_0009dc2c: ld.w 0xc[sp],lp
ram:0009dc30  ld.w 0x0[sp],r29
ram:0009dc34  ld.w 0x4[sp],r28
ram:0009dc38  ld.w 0x8[sp],r27
ram:0009dc3c  addi 0x10,sp,sp
ram:0009dc40  jmp [lp]
*/
