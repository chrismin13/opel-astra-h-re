// SetUnits @ ram:0009ccf8  (152 bytes)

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
  DAT_ram_010d40d3 = DAT_ram_010d40d3 & 0xfc | (byte)param_2 & 3;
  il_send(0xb);
  if ((param_3 != '\0') &&
     (SettingsDB_AnnounceChanges(param_1,0), *(char *)(param_1 + 0x29) == '\0')) {
    SettingsDB_StorePacked(param_1,0);
  }
  return;
}


/* ---- disassembly ----
ram:0009ccf8  add -0x10,sp
ram:0009ccfa  st.w lp,0xc[sp]
ram:0009ccfe  st.w r27,0x8[sp]
ram:0009cd02  st.w r28,0x4[sp]
ram:0009cd06  st.w r29,0x0[sp]
ram:0009cd0a  mov r6,r29
ram:0009cd0c  mov r7,r27
ram:0009cd0e  mov r8,r28
ram:0009cd10  zxb r28
ram:0009cd12  jarl 0x00095a98,lp
ram:0009cd16  ld.w 0x5c[r10],r6
ram:0009cd1a  jarl 0x0002e12e,lp
ram:0009cd1e  mov r10,r6
ram:0009cd20  mov 0x8,r7
ram:0009cd22  jarl 0x0002e1c2,lp
ram:0009cd26  mov 0xd5bc0,r6
ram:0009cd2c  jarl 0x0002e21e,lp
ram:0009cd30  st.w r27,0x8[r29]
ram:0009cd34  mov r27,r17
ram:0009cd36  zxb r17
ram:0009cd38  mov r17,r16
ram:0009cd3a  movhi 0x10d,r0,r15
ram:0009cd3e  ld.b 0x40d3[r15],r15
ram:0009cd42  movea 0xfc,r0,r18
ram:0009cd46  and r18,r15
ram:0009cd48  andi 0x3,r16,r14
ram:0009cd4c  or r14,r15
ram:0009cd4e  movhi 0x10d,r0,r1
ram:0009cd52  st.b r15,0x40d3[r1]
ram:0009cd56  mov 0xb,r6
ram:0009cd58  jarl 0x0001214c,lp
ram:0009cd5c  mov r28,r13
ram:0009cd5e  cmp r0,r13
ram:0009cd60  be 0x0009cd7a
ram:0009cd62  mov r29,r6
ram:0009cd64  mov 0x0,r7
ram:0009cd66  jarl 0x0009d39c,lp
ram:0009cd6a  ld.bu 0x29[r29],r12
ram:0009cd6e  cmp r0,r12
ram:0009cd70  bne 0x0009cd7a
ram:0009cd72  mov r29,r6
ram:0009cd74  mov 0x0,r7
ram:0009cd76  jarl 0x0009d0d0,lp
ram:0009cd7a  LAB_ram_0009cd7a: ld.w 0xc[sp],lp
ram:0009cd7e  ld.w 0x0[sp],r29
ram:0009cd82  ld.w 0x4[sp],r28
ram:0009cd86  ld.w 0x8[sp],r27
ram:0009cd8a  addi 0x10,sp,sp
ram:0009cd8e  jmp [lp]
*/
