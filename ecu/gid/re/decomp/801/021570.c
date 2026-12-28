// FUN_ram_00021570 @ ram:00021570  (108 bytes)

void FUN_ram_00021570(undefined4 param_1,undefined2 param_2)

{
  FUN_ram_0002ea64(DAT_ram_01000010,4);
  log_printf("ECU married (id=%04x, code=%08x)\n",param_2,param_1);
  DAT_ram_010027f8 = param_1;
  DAT_ram_010027fc = param_2;
  FUN_ram_0006a812(0x2f4,&DAT_ram_010027f8,0xc);
  DAT_ram_010034c2 = 2;
  return;
}


/* ---- disassembly ----
ram:00021570  add -0xc,sp
ram:00021572  st.w lp,0x8[sp]
ram:00021576  st.w r28,0x4[sp]
ram:0002157a  st.w r29,0x0[sp]
ram:0002157e  mov r6,r28
ram:00021580  mov r7,r29
ram:00021582  zxh r29
ram:00021584  movhi 0x100,r0,r6
ram:00021588  ld.w 0x10[r6],r6
ram:0002158c  mov 0x4,r7
ram:0002158e  jarl 0x0002ea64,lp
ram:00021592  mov r29,r17
ram:00021594  mov r17,r7
ram:00021596  mov r28,r8
ram:00021598  mov 0xc2b75,r6
ram:0002159e  jarl 0x0002eac0,lp
ram:000215a2  movhi 0x100,r0,r1
ram:000215a6  st.w r28,0x27f8[r1]
ram:000215aa  movhi 0x100,r0,r1
ram:000215ae  st.h r29,0x27fc[r1]
ram:000215b2  mov 0x10027f8,r7
ram:000215b8  movea 0x2f4,r0,r6
ram:000215bc  mov 0xc,r8
ram:000215be  jarl 0x0006a812,lp
ram:000215c2  mov 0x2,r16
ram:000215c4  movhi 0x100,r0,r1
ram:000215c8  st.b r16,0x34c2[r1]
ram:000215cc  ld.w 0x8[sp],lp
ram:000215d0  ld.w 0x0[sp],r29
ram:000215d4  ld.w 0x4[sp],r28
ram:000215d8  add 0xc,sp
ram:000215da  jmp [lp]
*/
