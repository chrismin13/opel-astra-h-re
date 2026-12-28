// FUN_ram_0009fc5e @ ram:0009fc5e  (102 bytes)

void FUN_ram_0009fc5e(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  local_c = FUN_ram_000a0118(param_1);
  FUN_ram_0006a756((param_2 & 0xff) * 3 + 0x324,&local_c,3);
  iVar1 = FUN_ram_00098400();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("SettingsDB: Storing packed data 0x%x to position %d",local_c,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:0009fc5e  add -0xc,sp
ram:0009fc60  st.w lp,0x8[sp]
ram:0009fc64  st.w r29,0x4[sp]
ram:0009fc68  mov r6,r10
ram:0009fc6a  mov r7,r29
ram:0009fc6c  zxb r29
ram:0009fc6e  mov r10,r6
ram:0009fc70  jarl 0x000a0118,lp
ram:0009fc74  st.w r10,0x0[sp]
ram:0009fc78  mulhi 0x3,r29,r17
ram:0009fc7c  addi 0x324,r17,r16
ram:0009fc80  mov r16,r15
ram:0009fc82  zxh r15
ram:0009fc84  mov r15,r14
ram:0009fc86  mov r14,r6
ram:0009fc88  movea 0x0,sp,r7
ram:0009fc8c  mov 0x3,r8
ram:0009fc8e  jarl 0x0006a756,lp
ram:0009fc92  jarl 0x00098400,lp
ram:0009fc96  ld.w 0x5c[r10],r6
ram:0009fc9a  jarl 0x0002e9d0,lp
ram:0009fc9e  mov r10,r6
ram:0009fca0  mov 0x8,r7
ram:0009fca2  jarl 0x0002ea64,lp
ram:0009fca6  ld.w 0x0[sp],r7
ram:0009fcaa  mov r29,r13
ram:0009fcac  mov r13,r8
ram:0009fcae  mov 0xdb5d8,r6
ram:0009fcb4  jarl 0x0002eac0,lp
ram:0009fcb8  ld.w 0x8[sp],lp
ram:0009fcbc  ld.w 0x4[sp],r29
ram:0009fcc0  add 0xc,sp
ram:0009fcc2  jmp [lp]
*/
