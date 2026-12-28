// FUN_ram_0009ec72 @ ram:0009ec72  (146 bytes)

void FUN_ram_0009ec72(int param_1)

{
  undefined1 uVar1;
  undefined4 local_c;
  
  uVar1 = FUN_ram_000a75a4();
  *(undefined1 *)(param_1 + 0x2b) = uVar1;
  *(undefined1 *)(param_1 + 0x29) = 0;
  if (*(char *)(param_1 + 0x2b) == '\0') {
    rtc_ram_read(0x9c,param_1 + 0x2a,1);
  }
  else {
    local_c = 0;
    FUN_ram_0006a736(0x324,&local_c,3);
    FUN_ram_0009f392(param_1,0);
  }
  FUN_ram_0002ef40("SettingsDB: Last known key: 0x%x",*(undefined1 *)(param_1 + 0x2a));
  if (5 < *(byte *)(param_1 + 0x2a)) {
    FUN_ram_0009f392(param_1,0);
  }
  if (*(char *)(param_1 + 0x2a) != '\0') {
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  FUN_ram_0009eefa(param_1,*(undefined1 *)(param_1 + 0x2a),1);
  return;
}


/* ---- disassembly ----
ram:0009ec72  add -0xc,sp
ram:0009ec74  st.w lp,0x8[sp]
ram:0009ec78  st.w r29,0x4[sp]
ram:0009ec7c  mov r6,r29
ram:0009ec7e  jarl 0x000a75a4,lp
ram:0009ec82  st.b r10,0x2b[r29]
ram:0009ec86  st.b r0,0x29[r29]
ram:0009ec8a  ld.bu 0x2b[r29],r17
ram:0009ec8e  cmp r0,r17
ram:0009ec90  be 0x0009ecae
ram:0009ec92  st.w r0,0x0[sp]
ram:0009ec96  movea 0x0,sp,r7
ram:0009ec9a  movea 0x324,r0,r6
ram:0009ec9e  mov 0x3,r8
ram:0009eca0  jarl 0x0006a736,lp
ram:0009eca4  mov r29,r6
ram:0009eca6  mov 0x0,r7
ram:0009eca8  jarl 0x0009f392,lp
ram:0009ecac  br 0x0009ecbc
ram:0009ecae  LAB_ram_0009ecae: movea 0x2a,r29,r7
ram:0009ecb2  movea 0x9c,r0,r6
ram:0009ecb6  mov 0x1,r8
ram:0009ecb8  jarl 0x000a83b2,lp
ram:0009ecbc  LAB_ram_0009ecbc: ld.bu 0x2a[r29],r16
ram:0009ecc0  mov r16,r7
ram:0009ecc2  mov 0xda2a4,r6
ram:0009ecc8  jarl 0x0002ef40,lp
ram:0009eccc  ld.bu 0x2a[r29],r15
ram:0009ecd0  cmp 0x5,r15
ram:0009ecd2  bnh 0x0009ecdc
ram:0009ecd4  mov r29,r6
ram:0009ecd6  mov 0x0,r7
ram:0009ecd8  jarl 0x0009f392,lp
ram:0009ecdc  LAB_ram_0009ecdc: ld.bu 0x2a[r29],r14
ram:0009ece0  cmp r0,r14
ram:0009ece2  be 0x0009ecea
ram:0009ece4  mov 0x1,r13
ram:0009ece6  st.b r13,0x29[r29]
ram:0009ecea  LAB_ram_0009ecea: mov r29,r6
ram:0009ecec  ld.bu 0x2a[r29],r12
ram:0009ecf0  mov r12,r7
ram:0009ecf2  mov 0x1,r8
ram:0009ecf4  jarl 0x0009eefa,lp
ram:0009ecf8  ld.w 0x8[sp],lp
ram:0009ecfc  ld.w 0x4[sp],r29
ram:0009ed00  add 0xc,sp
ram:0009ed02  jmp [lp]
*/
