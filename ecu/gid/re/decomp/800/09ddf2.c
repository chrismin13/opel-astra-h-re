// FUN_ram_0009ddf2 @ ram:0009ddf2  (180 bytes)

void FUN_ram_0009ddf2(int param_1)

{
  FUN_ram_0009b128(param_1 + 0x6c4);
  FUN_ram_0009b818(param_1 + 0x4b10);
  FUN_ram_0009c6fc(param_1 + 0x5a1c);
  FUN_ram_0009c186(param_1 + 0x11a4);
  FUN_ram_0009cd7e(param_1 + 0x5020);
  FUN_ram_0008b656(param_1 + 0x10,0x12);
  FUN_ram_0008b656(param_1 + 0x128,0x13);
  FUN_ram_0008b656(param_1 + 0x240,0x14);
  FUN_ram_0008b656(param_1 + 0x358,0x15);
  FUN_ram_0008b656(param_1 + 0x588,0x16);
  FUN_ram_0008b656(param_1 + 0x470,0x17);
  FUN_ram_0008ddc2(param_1 + 0x6a0,0x140);
  FUN_ram_0008e186(param_1 + 0x6a0,0);
  menu_set_cursor(param_1 + 0x6a0,1);
  FUN_ram_0008be9c(param_1 + 0x6058,0x11);
  return;
}


/* ---- disassembly ----
ram:0009ddf2  add -0x8,sp
ram:0009ddf4  st.w lp,0x4[sp]
ram:0009ddf8  st.w r29,0x0[sp]
ram:0009ddfc  mov r6,r29
ram:0009ddfe  movea 0x6c4,r29,r6
ram:0009de02  jarl 0x0009b128,lp
ram:0009de06  movea 0x4b10,r29,r6
ram:0009de0a  jarl 0x0009b818,lp
ram:0009de0e  movea 0x5a1c,r29,r6
ram:0009de12  jarl 0x0009c6fc,lp
ram:0009de16  movea 0x11a4,r29,r6
ram:0009de1a  jarl 0x0009c186,lp
ram:0009de1e  movea 0x5020,r29,r6
ram:0009de22  jarl 0x0009cd7e,lp
ram:0009de26  movea 0x10,r29,r6
ram:0009de2a  movea 0x12,r0,r7
ram:0009de2e  jarl 0x0008b656,lp
ram:0009de32  movea 0x128,r29,r6
ram:0009de36  movea 0x13,r0,r7
ram:0009de3a  jarl 0x0008b656,lp
ram:0009de3e  movea 0x240,r29,r6
ram:0009de42  movea 0x14,r0,r7
ram:0009de46  jarl 0x0008b656,lp
ram:0009de4a  movea 0x358,r29,r6
ram:0009de4e  movea 0x15,r0,r7
ram:0009de52  jarl 0x0008b656,lp
ram:0009de56  movea 0x588,r29,r6
ram:0009de5a  movea 0x16,r0,r7
ram:0009de5e  jarl 0x0008b656,lp
ram:0009de62  movea 0x470,r29,r6
ram:0009de66  movea 0x17,r0,r7
ram:0009de6a  jarl 0x0008b656,lp
ram:0009de6e  movea 0x6a0,r29,r6
ram:0009de72  movea 0x140,r0,r7
ram:0009de76  jarl 0x0008ddc2,lp
ram:0009de7a  movea 0x6a0,r29,r6
ram:0009de7e  mov 0x0,r7
ram:0009de80  jarl 0x0008e186,lp
ram:0009de84  movea 0x6a0,r29,r6
ram:0009de88  mov 0x1,r7
ram:0009de8a  jarl 0x0008ddda,lp
ram:0009de8e  movea 0x6058,r29,r6
ram:0009de92  movea 0x11,r0,r7
ram:0009de96  jarl 0x0008be9c,lp
ram:0009de9a  ld.w 0x4[sp],lp
ram:0009de9e  ld.w 0x0[sp],r29
ram:0009dea2  add 0x8,sp
ram:0009dea4  jmp [lp]
*/
