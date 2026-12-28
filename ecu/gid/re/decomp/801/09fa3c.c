// FUN_ram_0009fa3c @ ram:0009fa3c  (146 bytes)

void FUN_ram_0009fa3c(int param_1)

{
  undefined1 uVar1;
  undefined4 local_c;
  
  uVar1 = FUN_ram_000a841c();
  *(undefined1 *)(param_1 + 0x2b) = uVar1;
  *(undefined1 *)(param_1 + 0x29) = 0;
  if (*(char *)(param_1 + 0x2b) == '\0') {
    rtc_ram_read(0x9c,param_1 + 0x2a,1);
  }
  else {
    local_c = 0;
    FUN_ram_0006a756(0x324,&local_c,3);
    FUN_ram_000a015c(param_1,0);
  }
  FUN_ram_0002ec9e("SettingsDB: Last known key: 0x%x",*(undefined1 *)(param_1 + 0x2a));
  if (5 < *(byte *)(param_1 + 0x2a)) {
    FUN_ram_000a015c(param_1,0);
  }
  if (*(char *)(param_1 + 0x2a) != '\0') {
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  FUN_ram_0009fcc4(param_1,*(undefined1 *)(param_1 + 0x2a),1);
  return;
}


/* ---- disassembly ----
ram:0009fa3c  add -0xc,sp
ram:0009fa3e  st.w lp,0x8[sp]
ram:0009fa42  st.w r29,0x4[sp]
ram:0009fa46  mov r6,r29
ram:0009fa48  jarl 0x000a841c,lp
ram:0009fa4c  st.b r10,0x2b[r29]
ram:0009fa50  st.b r0,0x29[r29]
ram:0009fa54  ld.bu 0x2b[r29],r17
ram:0009fa58  cmp r0,r17
ram:0009fa5a  be 0x0009fa78
ram:0009fa5c  st.w r0,0x0[sp]
ram:0009fa60  movea 0x0,sp,r7
ram:0009fa64  movea 0x324,r0,r6
ram:0009fa68  mov 0x3,r8
ram:0009fa6a  jarl 0x0006a756,lp
ram:0009fa6e  mov r29,r6
ram:0009fa70  mov 0x0,r7
ram:0009fa72  jarl 0x000a015c,lp
ram:0009fa76  br 0x0009fa86
ram:0009fa78  LAB_ram_0009fa78: movea 0x2a,r29,r7
ram:0009fa7c  movea 0x9c,r0,r6
ram:0009fa80  mov 0x1,r8
ram:0009fa82  jarl 0x000a922a,lp
ram:0009fa86  LAB_ram_0009fa86: ld.bu 0x2a[r29],r16
ram:0009fa8a  mov r16,r7
ram:0009fa8c  mov 0xdb51c,r6
ram:0009fa92  jarl 0x0002ec9e,lp
ram:0009fa96  ld.bu 0x2a[r29],r15
ram:0009fa9a  cmp 0x5,r15
ram:0009fa9c  bnh 0x0009faa6
ram:0009fa9e  mov r29,r6
ram:0009faa0  mov 0x0,r7
ram:0009faa2  jarl 0x000a015c,lp
ram:0009faa6  LAB_ram_0009faa6: ld.bu 0x2a[r29],r14
ram:0009faaa  cmp r0,r14
ram:0009faac  be 0x0009fab4
ram:0009faae  mov 0x1,r13
ram:0009fab0  st.b r13,0x29[r29]
ram:0009fab4  LAB_ram_0009fab4: mov r29,r6
ram:0009fab6  ld.bu 0x2a[r29],r12
ram:0009faba  mov r12,r7
ram:0009fabc  mov 0x1,r8
ram:0009fabe  jarl 0x0009fcc4,lp
ram:0009fac2  ld.w 0x8[sp],lp
ram:0009fac6  ld.w 0x4[sp],r29
ram:0009faca  add 0xc,sp
ram:0009facc  jmp [lp]
*/
