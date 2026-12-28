// FUN_ram_000a227e @ ram:000a227e  (98 bytes)

void FUN_ram_000a227e(char param_1)

{
  if (param_1 == 'A') {
    FUN_ram_0003a9fe(0x10a,3);
  }
  else if (param_1 == 'H') {
    FUN_ram_0003a9fe(0x10b,3);
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01041de4,1);
    log_printf("ISF: Unsupported EcuID, 0x%x, in CancelAlarm",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a227e  add -0x8,sp
ram:000a2280  st.w lp,0x4[sp]
ram:000a2284  st.w r29,0x0[sp]
ram:000a2288  mov r6,r29
ram:000a228a  zxb r29
ram:000a228c  mov r29,r10
ram:000a228e  movea 0x41,r0,r18
ram:000a2292  cmp r18,r10
ram:000a2294  be 0x000a22a0
ram:000a2296  movea 0x48,r0,r18
ram:000a229a  cmp r18,r10
ram:000a229c  be 0x000a22ac
ram:000a229e  br 0x000a22b8
ram:000a22a0  LAB_ram_000a22a0: movea 0x10a,r0,r6
ram:000a22a4  mov 0x3,r7
ram:000a22a6  jarl 0x0003a9fe,lp
ram:000a22aa  br 0x000a22d4
ram:000a22ac  LAB_ram_000a22ac: movea 0x10b,r0,r6
ram:000a22b0  mov 0x3,r7
ram:000a22b2  jarl 0x0003a9fe,lp
ram:000a22b6  br 0x000a22d4
ram:000a22b8  LAB_ram_000a22b8: movhi 0x104,r0,r6
ram:000a22bc  ld.w 0x1de4[r6],r6
ram:000a22c0  mov 0x1,r7
ram:000a22c2  jarl 0x0002ea64,lp
ram:000a22c6  mov r29,r17
ram:000a22c8  mov r17,r7
ram:000a22ca  mov 0xdb9d8,r6
ram:000a22d0  jarl 0x0002eac0,lp
ram:000a22d4  LAB_ram_000a22d4: ld.w 0x4[sp],lp
ram:000a22d8  ld.w 0x0[sp],r29
ram:000a22dc  add 0x8,sp
ram:000a22de  jmp [lp]
*/
