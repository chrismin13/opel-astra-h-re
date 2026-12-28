// SettingsDB_Init @ ram:0009dd60  (146 bytes)

/* Last key number from clock RAM 0x9C, loads its place; after a cold start key 0 */

void SettingsDB_Init(int param_1)

{
  undefined1 uVar1;
  undefined4 local_c;
  
  uVar1 = rtc_was_reset();
  *(undefined1 *)(param_1 + 0x2b) = uVar1;
  *(undefined1 *)(param_1 + 0x29) = 0;
  if (*(char *)(param_1 + 0x2b) == '\0') {
    rtc_ram_read(0x9c,param_1 + 0x2a,1);
  }
  else {
    local_c = 0;
    eeprom_write(0x324,&local_c,3);
    SetLastKnownKey(param_1,0);
  }
  log_info("SettingsDB: Last known key: 0x%x",*(undefined1 *)(param_1 + 0x2a));
  if (5 < *(byte *)(param_1 + 0x2a)) {
    SetLastKnownKey(param_1,0);
  }
  if (*(char *)(param_1 + 0x2a) != '\0') {
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  SettingsDB_LoadPacked(param_1,*(undefined1 *)(param_1 + 0x2a),1);
  return;
}


/* ---- disassembly ----
ram:0009dd60  add -0xc,sp
ram:0009dd62  st.w lp,0x8[sp]
ram:0009dd66  st.w r29,0x4[sp]
ram:0009dd6a  mov r6,r29
ram:0009dd6c  jarl 0x000a640e,lp
ram:0009dd70  st.b r10,0x2b[r29]
ram:0009dd74  st.b r0,0x29[r29]
ram:0009dd78  ld.bu 0x2b[r29],r17
ram:0009dd7c  cmp r0,r17
ram:0009dd7e  be 0x0009dd9c
ram:0009dd80  st.w r0,0x0[sp]
ram:0009dd84  movea 0x0,sp,r7
ram:0009dd88  movea 0x324,r0,r6
ram:0009dd8c  mov 0x3,r8
ram:0009dd8e  jarl 0x00069156,lp
ram:0009dd92  mov r29,r6
ram:0009dd94  mov 0x0,r7
ram:0009dd96  jarl 0x0009e480,lp
ram:0009dd9a  br 0x0009ddaa
ram:0009dd9c  LAB_ram_0009dd9c: movea 0x2a,r29,r7
ram:0009dda0  movea 0x9c,r0,r6
ram:0009dda4  mov 0x1,r8
ram:0009dda6  jarl 0x000a721c,lp
ram:0009ddaa  LAB_ram_0009ddaa: ld.bu 0x2a[r29],r16
ram:0009ddae  mov r16,r7
ram:0009ddb0  mov 0xd6da8,r6
ram:0009ddb6  jarl 0x0002e40e,lp
ram:0009ddba  ld.bu 0x2a[r29],r15
ram:0009ddbe  cmp 0x5,r15
ram:0009ddc0  bnh 0x0009ddca
ram:0009ddc2  mov r29,r6
ram:0009ddc4  mov 0x0,r7
ram:0009ddc6  jarl 0x0009e480,lp
ram:0009ddca  LAB_ram_0009ddca: ld.bu 0x2a[r29],r14
ram:0009ddce  cmp r0,r14
ram:0009ddd0  be 0x0009ddd8
ram:0009ddd2  mov 0x1,r13
ram:0009ddd4  st.b r13,0x29[r29]
ram:0009ddd8  LAB_ram_0009ddd8: mov r29,r6
ram:0009ddda  ld.bu 0x2a[r29],r12
ram:0009ddde  mov r12,r7
ram:0009dde0  mov 0x1,r8
ram:0009dde2  jarl 0x0009dfe8,lp
ram:0009dde6  ld.w 0x8[sp],lp
ram:0009ddea  ld.w 0x4[sp],r29
ram:0009ddee  add 0xc,sp
ram:0009ddf0  jmp [lp]
*/
