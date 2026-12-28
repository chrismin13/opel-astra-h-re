// FUN_ram_000422f8 @ ram:000422f8  (48 bytes)

undefined4 FUN_ram_000422f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,s_4_2_6_0_____ram_00008584,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000422f8  add -0x4,sp
ram:000422fa  st.w lp,0x0[sp]
ram:000422fe  mov r7,r10
ram:00042300  zxb r9
ram:00042302  mov r9,r17
ram:00042304  cmp r0,r17
ram:00042306  be 0x0004230e
ram:00042308  movea 0x31,r0,r11
ram:0004230c  br 0x0004231e
ram:0004230e  LAB_ram_0004230e: mov r10,r6
ram:00042310  mov 0x8584,r7
ram:00042316  mov 0xb,r8
ram:00042318  jarl 0x000abd0e,lp
ram:0004231c  mov 0x0,r11
ram:0004231e  LAB_ram_0004231e: mov r11,r10
ram:00042320  ld.w 0x0[sp],lp
ram:00042324  add 0x4,sp
ram:00042326  jmp [lp]
*/
