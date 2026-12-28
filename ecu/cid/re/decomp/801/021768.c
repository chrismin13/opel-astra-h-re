// theft_0216c0 @ ram:00021768  (104 bytes)

/* Theft protection, not analysed */

void theft_0216c0(undefined2 param_1,undefined1 param_2)

{
  DAT_ram_01083cac = 0;
  DAT_ram_01083cad = 0;
  log_begin_module(DAT_ram_01080010,8);
  log_printf("Init ID Check (id=%04x)\n",param_1);
  theft_021728(param_1,param_2);
  DAT_ram_01083caa = 4;
  return;
}


/* ---- disassembly ----
ram:00021768  add -0xc,sp
ram:0002176a  st.w lp,0x8[sp]
ram:0002176e  st.w r28,0x4[sp]
ram:00021772  st.w r29,0x0[sp]
ram:00021776  mov r6,r29
ram:00021778  zxh r29
ram:0002177a  mov r7,r28
ram:0002177c  zxb r28
ram:0002177e  movhi 0x108,r0,r1
ram:00021782  st.b r0,0x3cac[r1]
ram:00021786  movhi 0x108,r0,r1
ram:0002178a  st.b r0,0x3cad[r1]
ram:0002178e  movhi 0x108,r0,r6
ram:00021792  ld.w 0x10[r6],r6
ram:00021796  mov 0x8,r7
ram:00021798  jarl 0x0002e1d4,lp
ram:0002179c  mov r29,r17
ram:0002179e  mov r17,r7
ram:000217a0  mov 0xbd241,r6
ram:000217a6  jarl 0x0002e230,lp
ram:000217aa  mov r29,r16
ram:000217ac  mov r16,r6
ram:000217ae  mov r28,r15
ram:000217b0  mov r15,r7
ram:000217b2  jarl 0x000217d0,lp
ram:000217b6  mov 0x4,r14
ram:000217b8  movhi 0x108,r0,r1
ram:000217bc  st.b r14,0x3caa[r1]
ram:000217c0  ld.w 0x8[sp],lp
ram:000217c4  ld.w 0x0[sp],r29
ram:000217c8  ld.w 0x4[sp],r28
ram:000217cc  add 0xc,sp
ram:000217ce  jmp [lp]
*/
