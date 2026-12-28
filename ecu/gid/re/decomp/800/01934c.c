// FUN_ram_0001934c @ ram:0001934c  (102 bytes)

void FUN_ram_0001934c(uint param_1)

{
  uint uVar1;
  
  param_1 = param_1 & 0xffff;
  uVar1 = FUN_ram_000193b2();
  if (param_1 != uVar1) {
    FUN_ram_0000a558();
    DAT_ram_01044ee3 = (undefined1)(param_1 >> 8);
    DAT_ram_01044ee4 = (undefined1)param_1;
    FUN_ram_0000a526();
    FUN_ram_000120a4(7);
  }
  return;
}


/* ---- disassembly ----
ram:0001934c  add -0xc,sp
ram:0001934e  st.w lp,0x8[sp]
ram:00019352  st.w r28,0x4[sp]
ram:00019356  st.w r29,0x0[sp]
ram:0001935a  mov r6,r29
ram:0001935c  zxh r29
ram:0001935e  mov r29,r28
ram:00019360  jarl 0x000193b2,lp
ram:00019364  cmp r10,r28
ram:00019366  be 0x000193a2
ram:00019368  jarl 0x0000a558,lp
ram:0001936c  mov r29,r17
ram:0001936e  mov r17,r16
ram:00019370  sar 0x8,r16
ram:00019372  andi 0xff,r16,r15
ram:00019376  mov r15,r14
ram:00019378  zxb r14
ram:0001937a  mov r14,r13
ram:0001937c  movhi 0x104,r0,r1
ram:00019380  st.b r13,0x4ee3[r1]
ram:00019384  mov r29,r12
ram:00019386  andi 0xff,r12,r11
ram:0001938a  mov r11,r10
ram:0001938c  zxb r10
ram:0001938e  mov r10,r17
ram:00019390  movhi 0x104,r0,r1
ram:00019394  st.b r17,0x4ee4[r1]
ram:00019398  jarl 0x0000a526,lp
ram:0001939c  mov 0x7,r6
ram:0001939e  jarl 0x000120a4,lp
ram:000193a2  LAB_ram_000193a2: ld.w 0x8[sp],lp
ram:000193a6  ld.w 0x0[sp],r29
ram:000193aa  ld.w 0x4[sp],r28
ram:000193ae  add 0xc,sp
ram:000193b0  jmp [lp]
*/
