// FUN_ram_00084e6e @ ram:00084e6e  (122 bytes)

undefined4 FUN_ram_00084e6e(byte *param_1)

{
  undefined4 uVar1;
  undefined1 uStack_e;
  byte bStack_d;
  
  uVar1 = 1;
  if (DAT_ram_010347cc <= DAT_ram_01044de0) {
    uStack_e = 0;
    FUN_ram_000296d6(param_1,&uStack_e);
    FUN_ram_000297f8(&bStack_d,&uStack_e);
    if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && ((*param_1 & 1) == 0)) &&
       (((*param_1 & 4) != 0 || ((bStack_d & 4) != 0)))) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00084e6e  add -0x10,sp
ram:00084e70  st.w lp,0xc[sp]
ram:00084e74  st.w r28,0x8[sp]
ram:00084e78  st.w r29,0x4[sp]
ram:00084e7c  mov r6,r29
ram:00084e7e  mov 0x1,r28
ram:00084e80  movhi 0x104,r0,r10
ram:00084e84  ld.w 0x4de0[r10],r10
ram:00084e88  movhi 0x103,r0,r17
ram:00084e8c  ld.w 0x47cc[r17],r17
ram:00084e90  cmp r17,r10
ram:00084e92  bc 0x00084ed2
ram:00084e94  st.b r0,0x2[sp]
ram:00084e98  mov r29,r6
ram:00084e9a  movea 0x2,sp,r7
ram:00084e9e  jarl 0x000296d6,lp
ram:00084ea2  movea 0x3,sp,r6
ram:00084ea6  movea 0x2,sp,r7
ram:00084eaa  jarl 0x000297f8,lp
ram:00084eae  tst1 0x1,0x0[r29]
ram:00084eb2  bne 0x00084ed2
ram:00084eb4  tst1 0x4,0x0[r29]
ram:00084eb8  bne 0x00084ed2
ram:00084eba  tst1 0x0,0x0[r29]
ram:00084ebe  bne 0x00084ed2
ram:00084ec0  tst1 0x2,0x0[r29]
ram:00084ec4  bne 0x00084ed0
ram:00084ec6  movea 0x1,sp,r19
ram:00084eca  tst1 0x2,0x2[r19]
ram:00084ece  be 0x00084ed2
ram:00084ed0  LAB_ram_00084ed0: mov 0x0,r28
ram:00084ed2  LAB_ram_00084ed2: mov r28,r11
ram:00084ed4  mov r11,r10
ram:00084ed6  ld.w 0xc[sp],lp
ram:00084eda  ld.w 0x4[sp],r29
ram:00084ede  ld.w 0x8[sp],r28
ram:00084ee2  addi 0x10,sp,sp
ram:00084ee6  jmp [lp]
*/
