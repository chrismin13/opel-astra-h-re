// FUN_ram_0009ee94 @ ram:0009ee94  (102 bytes)

void FUN_ram_0009ee94(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  local_c = FUN_ram_0009f34e(param_1);
  FUN_ram_0006a736((param_2 & 0xff) * 3 + 0x324,&local_c,3);
  iVar1 = FUN_ram_00097636();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("SettingsDB: Storing packed data 0x%x to position %d",local_c,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:0009ee94  add -0xc,sp
ram:0009ee96  st.w lp,0x8[sp]
ram:0009ee9a  st.w r29,0x4[sp]
ram:0009ee9e  mov r6,r10
ram:0009eea0  mov r7,r29
ram:0009eea2  zxb r29
ram:0009eea4  mov r10,r6
ram:0009eea6  jarl 0x0009f34e,lp
ram:0009eeaa  st.w r10,0x0[sp]
ram:0009eeae  mulhi 0x3,r29,r17
ram:0009eeb2  addi 0x324,r17,r16
ram:0009eeb6  mov r16,r15
ram:0009eeb8  zxh r15
ram:0009eeba  mov r15,r14
ram:0009eebc  mov r14,r6
ram:0009eebe  movea 0x0,sp,r7
ram:0009eec2  mov 0x3,r8
ram:0009eec4  jarl 0x0006a736,lp
ram:0009eec8  jarl 0x00097636,lp
ram:0009eecc  ld.w 0x5c[r10],r6
ram:0009eed0  jarl 0x0002ec72,lp
ram:0009eed4  mov r10,r6
ram:0009eed6  mov 0x8,r7
ram:0009eed8  jarl 0x0002ed06,lp
ram:0009eedc  ld.w 0x0[sp],r7
ram:0009eee0  mov r29,r13
ram:0009eee2  mov r13,r8
ram:0009eee4  mov 0xda360,r6
ram:0009eeea  jarl 0x0002ed62,lp
ram:0009eeee  ld.w 0x8[sp],lp
ram:0009eef2  ld.w 0x4[sp],r29
ram:0009eef6  add 0xc,sp
ram:0009eef8  jmp [lp]
*/
