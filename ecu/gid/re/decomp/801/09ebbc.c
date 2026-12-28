// FUN_ram_0009ebbc @ ram:0009ebbc  (180 bytes)

void FUN_ram_0009ebbc(int param_1)

{
  FUN_ram_0009bef2(param_1 + 0x6c4);
  FUN_ram_0009c5e2(param_1 + 0x4b10);
  FUN_ram_0009d4c6(param_1 + 0x5a1c);
  FUN_ram_0009cf50(param_1 + 0x11a4);
  FUN_ram_0009db48(param_1 + 0x5020);
  FUN_ram_0008c01c(param_1 + 0x10,0x12);
  FUN_ram_0008c01c(param_1 + 0x128,0x13);
  FUN_ram_0008c01c(param_1 + 0x240,0x14);
  FUN_ram_0008c01c(param_1 + 0x358,0x15);
  FUN_ram_0008c01c(param_1 + 0x588,0x16);
  FUN_ram_0008c01c(param_1 + 0x470,0x17);
  FUN_ram_0008e788(param_1 + 0x6a0,0x140);
  FUN_ram_0008eb4c(param_1 + 0x6a0,0);
  menu_set_cursor(param_1 + 0x6a0,1);
  FUN_ram_0008c862(param_1 + 0x6058,0x11);
  return;
}


/* ---- disassembly ----
ram:0009ebbc  add -0x8,sp
ram:0009ebbe  st.w lp,0x4[sp]
ram:0009ebc2  st.w r29,0x0[sp]
ram:0009ebc6  mov r6,r29
ram:0009ebc8  movea 0x6c4,r29,r6
ram:0009ebcc  jarl 0x0009bef2,lp
ram:0009ebd0  movea 0x4b10,r29,r6
ram:0009ebd4  jarl 0x0009c5e2,lp
ram:0009ebd8  movea 0x5a1c,r29,r6
ram:0009ebdc  jarl 0x0009d4c6,lp
ram:0009ebe0  movea 0x11a4,r29,r6
ram:0009ebe4  jarl 0x0009cf50,lp
ram:0009ebe8  movea 0x5020,r29,r6
ram:0009ebec  jarl 0x0009db48,lp
ram:0009ebf0  movea 0x10,r29,r6
ram:0009ebf4  movea 0x12,r0,r7
ram:0009ebf8  jarl 0x0008c01c,lp
ram:0009ebfc  movea 0x128,r29,r6
ram:0009ec00  movea 0x13,r0,r7
ram:0009ec04  jarl 0x0008c01c,lp
ram:0009ec08  movea 0x240,r29,r6
ram:0009ec0c  movea 0x14,r0,r7
ram:0009ec10  jarl 0x0008c01c,lp
ram:0009ec14  movea 0x358,r29,r6
ram:0009ec18  movea 0x15,r0,r7
ram:0009ec1c  jarl 0x0008c01c,lp
ram:0009ec20  movea 0x588,r29,r6
ram:0009ec24  movea 0x16,r0,r7
ram:0009ec28  jarl 0x0008c01c,lp
ram:0009ec2c  movea 0x470,r29,r6
ram:0009ec30  movea 0x17,r0,r7
ram:0009ec34  jarl 0x0008c01c,lp
ram:0009ec38  movea 0x6a0,r29,r6
ram:0009ec3c  movea 0x140,r0,r7
ram:0009ec40  jarl 0x0008e788,lp
ram:0009ec44  movea 0x6a0,r29,r6
ram:0009ec48  mov 0x0,r7
ram:0009ec4a  jarl 0x0008eb4c,lp
ram:0009ec4e  movea 0x6a0,r29,r6
ram:0009ec52  mov 0x1,r7
ram:0009ec54  jarl 0x0008e7a0,lp
ram:0009ec58  movea 0x6058,r29,r6
ram:0009ec5c  movea 0x11,r0,r7
ram:0009ec60  jarl 0x0008c862,lp
ram:0009ec64  ld.w 0x4[sp],lp
ram:0009ec68  ld.w 0x0[sp],r29
ram:0009ec6c  add 0x8,sp
ram:0009ec6e  jmp [lp]
*/
