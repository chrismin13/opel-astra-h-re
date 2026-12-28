// FUN_ram_0006f710 @ ram:0006f710  (78 bytes)

void FUN_ram_0006f710(void)

{
  ushort uVar1;
  
  uVar1 = 0;
  do {
    FUN_ram_0006e850(&DAT_ram_01029dc8 + (short)uVar1 * 0x14);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xb);
  DAT_ram_01029dc7 = 0;
  DAT_ram_01029dc6 = 0;
  FUN_ram_0006f668();
  return;
}


/* ---- disassembly ----
ram:0006f710  add -0x8,sp
ram:0006f712  st.w lp,0x4[sp]
ram:0006f716  st.w r29,0x0[sp]
ram:0006f71a  mov 0x0,r29
ram:0006f71c  LAB_ram_0006f71c: mov r29,r17
ram:0006f71e  sxh r17
ram:0006f720  mulhi 0x14,r17,r16
ram:0006f724  mov 0x1029dc8,r14
ram:0006f72a  mov r16,r15
ram:0006f72c  add r14,r15
ram:0006f72e  mov r15,r6
ram:0006f730  jarl 0x0006e850,lp
ram:0006f734  add 0x1,r29
ram:0006f736  zxh r29
ram:0006f738  mov r29,r13
ram:0006f73a  cmp 0xb,r13
ram:0006f73c  bc 0x0006f71c
ram:0006f73e  movhi 0x103,r0,r1
ram:0006f742  st.b r0,-0x6239[r1]
ram:0006f746  movhi 0x103,r0,r1
ram:0006f74a  st.b r0,-0x623a[r1]
ram:0006f74e  jarl 0x0006f668,lp
ram:0006f752  ld.w 0x4[sp],lp
ram:0006f756  ld.w 0x0[sp],r29
ram:0006f75a  add 0x8,sp
ram:0006f75c  jmp [lp]
*/
