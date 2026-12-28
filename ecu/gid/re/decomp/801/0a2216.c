// FUN_ram_000a2216 @ ram:000a2216  (104 bytes)

void FUN_ram_000a2216(char param_1,undefined4 param_2)

{
  if (param_1 == 'A') {
    FUN_ram_0003a7de(0x10a,param_2,3);
  }
  else if (param_1 == 'H') {
    FUN_ram_0003a7de(0x10b,param_2,3);
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01041de4,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in SetAlarm",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a2216  add -0x8,sp
ram:000a2218  st.w lp,0x4[sp]
ram:000a221c  st.w r29,0x0[sp]
ram:000a2220  mov r6,r29
ram:000a2222  zxb r29
ram:000a2224  mov r7,r10
ram:000a2226  mov r29,r11
ram:000a2228  movea 0x41,r0,r18
ram:000a222c  cmp r18,r11
ram:000a222e  be 0x000a223a
ram:000a2230  movea 0x48,r0,r18
ram:000a2234  cmp r18,r11
ram:000a2236  be 0x000a2248
ram:000a2238  br 0x000a2256
ram:000a223a  LAB_ram_000a223a: mov r10,r7
ram:000a223c  movea 0x10a,r0,r6
ram:000a2240  mov 0x3,r8
ram:000a2242  jarl 0x0003a7de,lp
ram:000a2246  br 0x000a2272
ram:000a2248  LAB_ram_000a2248: mov r10,r7
ram:000a224a  movea 0x10b,r0,r6
ram:000a224e  mov 0x3,r8
ram:000a2250  jarl 0x0003a7de,lp
ram:000a2254  br 0x000a2272
ram:000a2256  LAB_ram_000a2256: movhi 0x104,r0,r6
ram:000a225a  ld.w 0x1de4[r6],r6
ram:000a225e  mov 0x1,r7
ram:000a2260  jarl 0x0002ea64,lp
ram:000a2264  mov r29,r17
ram:000a2266  mov r17,r7
ram:000a2268  mov 0xdb9ac,r6
ram:000a226e  jarl 0x0002eac0,lp
ram:000a2272  LAB_ram_000a2272: ld.w 0x4[sp],lp
ram:000a2276  ld.w 0x0[sp],r29
ram:000a227a  add 0x8,sp
ram:000a227c  jmp [lp]
*/
