// theft_021570 @ ram:00021618  (108 bytes)

/* Theft protection, not analysed */

void theft_021570(undefined4 param_1,undefined2 param_2)

{
  log_begin_module(DAT_ram_01080010,4);
  log_printf("ECU married (id=%04x, code=%08x)\n",param_2,param_1);
  DAT_ram_01082be0 = param_1;
  DAT_ram_01082be4 = param_2;
  eeprom_write_flush(0x2f4,&DAT_ram_01082be0,0xc);
  DAT_ram_01083caa = 2;
  return;
}


/* ---- disassembly ----
ram:00021618  add -0xc,sp
ram:0002161a  st.w lp,0x8[sp]
ram:0002161e  st.w r28,0x4[sp]
ram:00021622  st.w r29,0x0[sp]
ram:00021626  mov r6,r28
ram:00021628  mov r7,r29
ram:0002162a  zxh r29
ram:0002162c  movhi 0x108,r0,r6
ram:00021630  ld.w 0x10[r6],r6
ram:00021634  mov 0x4,r7
ram:00021636  jarl 0x0002e1d4,lp
ram:0002163a  mov r29,r17
ram:0002163c  mov r17,r7
ram:0002163e  mov r28,r8
ram:00021640  mov 0xbd1fd,r6
ram:00021646  jarl 0x0002e230,lp
ram:0002164a  movhi 0x108,r0,r1
ram:0002164e  st.w r28,0x2be0[r1]
ram:00021652  movhi 0x108,r0,r1
ram:00021656  st.h r29,0x2be4[r1]
ram:0002165a  mov 0x1082be0,r7
ram:00021660  movea 0x2f4,r0,r6
ram:00021664  mov 0xc,r8
ram:00021666  jarl 0x00069212,lp
ram:0002166a  mov 0x2,r16
ram:0002166c  movhi 0x108,r0,r1
ram:00021670  st.b r16,0x3caa[r1]
ram:00021674  ld.w 0x8[sp],lp
ram:00021678  ld.w 0x0[sp],r29
ram:0002167c  ld.w 0x4[sp],r28
ram:00021680  add 0xc,sp
ram:00021682  jmp [lp]
*/
