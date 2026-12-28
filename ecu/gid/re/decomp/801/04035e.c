// FUN_ram_0004035e @ ram:0004035e  (48 bytes)

undefined4 FUN_ram_0004035e(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,s_4_2_6_0_____ram_00008584,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004035e  add -0x4,sp
ram:00040360  st.w lp,0x0[sp]
ram:00040364  mov r7,r10
ram:00040366  zxb r9
ram:00040368  mov r9,r17
ram:0004036a  cmp r0,r17
ram:0004036c  be 0x00040374
ram:0004036e  movea 0x31,r0,r11
ram:00040372  br 0x00040384
ram:00040374  LAB_ram_00040374: mov r10,r6
ram:00040376  mov 0x8584,r7
ram:0004037c  mov 0xb,r8
ram:0004037e  jarl 0x000acbce,lp
ram:00040382  mov 0x0,r11
ram:00040384  LAB_ram_00040384: mov r11,r10
ram:00040386  ld.w 0x0[sp],lp
ram:0004038a  add 0x4,sp
ram:0004038c  jmp [lp]
*/
