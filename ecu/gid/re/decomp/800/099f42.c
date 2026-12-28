// FUN_ram_00099f42 @ ram:00099f42  (110 bytes)

void FUN_ram_00099f42(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_0009e864();
  FUN_ram_0009ec72(uVar2);
  FUN_ram_0003a088(0x19,0,10);
  FUN_ram_0003a088(0xfc,0,10);
  FUN_ram_0009d9c6(param_1 + 0x62e8);
  FUN_ram_0009e09e(param_1 + 0x80);
  uVar1 = FUN_ram_00019266();
  FUN_ram_00019218(uVar1 | 0x2000);
  FUN_ram_0003aa74(0x19,300,10);
  return;
}


/* ---- disassembly ----
ram:00099f42  add -0x8,sp
ram:00099f44  st.w lp,0x4[sp]
ram:00099f48  st.w r29,0x0[sp]
ram:00099f4c  mov r6,r29
ram:00099f4e  jarl 0x0009e864,lp
ram:00099f52  mov r10,r6
ram:00099f54  jarl 0x0009ec72,lp
ram:00099f58  movea 0x19,r0,r6
ram:00099f5c  mov 0x0,r7
ram:00099f5e  mov 0xa,r8
ram:00099f60  jarl 0x0003a088,lp
ram:00099f64  movea 0xfc,r0,r6
ram:00099f68  mov 0x0,r7
ram:00099f6a  mov 0xa,r8
ram:00099f6c  jarl 0x0003a088,lp
ram:00099f70  movea 0x62e8,r29,r6
ram:00099f74  jarl 0x0009d9c6,lp
ram:00099f78  movea 0x80,r29,r6
ram:00099f7c  jarl 0x0009e09e,lp
ram:00099f80  jarl 0x00019266,lp
ram:00099f84  mov r10,r17
ram:00099f86  ori 0x2000,r17,r16
ram:00099f8a  mov r16,r15
ram:00099f8c  zxh r15
ram:00099f8e  mov r15,r14
ram:00099f90  mov r14,r6
ram:00099f92  jarl 0x00019218,lp
ram:00099f96  movea 0x19,r0,r6
ram:00099f9a  movea 0x12c,r0,r7
ram:00099f9e  mov 0xa,r8
ram:00099fa0  jarl 0x0003aa74,lp
ram:00099fa4  ld.w 0x4[sp],lp
ram:00099fa8  ld.w 0x0[sp],r29
ram:00099fac  add 0x8,sp
ram:00099fae  jmp [lp]
*/
