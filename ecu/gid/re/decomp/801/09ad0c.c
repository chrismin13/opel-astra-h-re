// FUN_ram_0009ad0c @ ram:0009ad0c  (110 bytes)

void FUN_ram_0009ad0c(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_0009f62e();
  FUN_ram_0009fa3c(uVar2);
  FUN_ram_00039df2(0x19,0,10);
  FUN_ram_00039df2(0xfc,0,10);
  FUN_ram_0009e790(param_1 + 0x62e8);
  FUN_ram_0009ee68(param_1 + 0x80);
  uVar1 = FUN_ram_00019266();
  FUN_ram_00019218(uVar1 | 0x2000);
  FUN_ram_0003a7de(0x19,300,10);
  return;
}


/* ---- disassembly ----
ram:0009ad0c  add -0x8,sp
ram:0009ad0e  st.w lp,0x4[sp]
ram:0009ad12  st.w r29,0x0[sp]
ram:0009ad16  mov r6,r29
ram:0009ad18  jarl 0x0009f62e,lp
ram:0009ad1c  mov r10,r6
ram:0009ad1e  jarl 0x0009fa3c,lp
ram:0009ad22  movea 0x19,r0,r6
ram:0009ad26  mov 0x0,r7
ram:0009ad28  mov 0xa,r8
ram:0009ad2a  jarl 0x00039df2,lp
ram:0009ad2e  movea 0xfc,r0,r6
ram:0009ad32  mov 0x0,r7
ram:0009ad34  mov 0xa,r8
ram:0009ad36  jarl 0x00039df2,lp
ram:0009ad3a  movea 0x62e8,r29,r6
ram:0009ad3e  jarl 0x0009e790,lp
ram:0009ad42  movea 0x80,r29,r6
ram:0009ad46  jarl 0x0009ee68,lp
ram:0009ad4a  jarl 0x00019266,lp
ram:0009ad4e  mov r10,r17
ram:0009ad50  ori 0x2000,r17,r16
ram:0009ad54  mov r16,r15
ram:0009ad56  zxh r15
ram:0009ad58  mov r15,r14
ram:0009ad5a  mov r14,r6
ram:0009ad5c  jarl 0x00019218,lp
ram:0009ad60  movea 0x19,r0,r6
ram:0009ad64  movea 0x12c,r0,r7
ram:0009ad68  mov 0xa,r8
ram:0009ad6a  jarl 0x0003a7de,lp
ram:0009ad6e  ld.w 0x4[sp],lp
ram:0009ad72  ld.w 0x0[sp],r29
ram:0009ad76  add 0x8,sp
ram:0009ad78  jmp [lp]
*/
