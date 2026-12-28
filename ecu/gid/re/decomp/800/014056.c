// FUN_ram_00014056 @ ram:00014056  (116 bytes)

void FUN_ram_00014056(void)

{
  DAT_ram_01044df5 = 0;
  FUN_ram_0000a1c4();
  FUN_ram_0000a68c();
  FUN_ram_0000a812(0,0);
  DAT_ram_01044df4 = DAT_ram_01044df4 & 0xf0 | 0x10;
  FUN_ram_0000c1c2(0);
  DAT_ram_01003130 = 2;
  DAT_ram_01003134 = 0x32;
  FUN_ram_00013dea();
  return;
}


/* ---- disassembly ----
ram:00014056  add -0x4,sp
ram:00014058  st.w lp,0x0[sp]
ram:0001405c  movhi 0x104,r0,r1
ram:00014060  st.b r0,0x4df5[r1]
ram:00014064  jarl 0x0000a1c4,lp
ram:00014068  jarl 0x0000a68c,lp
ram:0001406c  mov 0x0,r6
ram:0001406e  mov 0x0,r7
ram:00014070  jarl 0x0000a812,lp
ram:00014074  movhi 0x104,r0,r17
ram:00014078  ld.b 0x4df4[r17],r17
ram:0001407c  movea 0xfc,r0,r18
ram:00014080  and r18,r17
ram:00014082  movhi 0x104,r0,r1
ram:00014086  st.b r17,0x4df4[r1]
ram:0001408a  movhi 0x104,r0,r1
ram:0001408e  clr1 0x2,0x4df4[r1]
ram:00014092  movhi 0x104,r0,r1
ram:00014096  clr1 0x3,0x4df4[r1]
ram:0001409a  movhi 0x104,r0,r1
ram:0001409e  set1 0x4,0x4df4[r1]
ram:000140a2  mov 0x0,r6
ram:000140a4  jarl 0x0000c1c2,lp
ram:000140a8  mov 0x2,r15
ram:000140aa  movhi 0x100,r0,r1
ram:000140ae  st.w r15,0x3130[r1]
ram:000140b2  movea 0x32,r0,r14
ram:000140b6  movhi 0x100,r0,r1
ram:000140ba  st.h r14,0x3134[r1]
ram:000140be  jarl 0x00013dea,lp
ram:000140c2  ld.w 0x0[sp],lp
ram:000140c6  add 0x4,sp
ram:000140c8  jmp [lp]
*/
