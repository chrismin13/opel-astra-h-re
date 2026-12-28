// FUN_ram_000420f6 @ ram:000420f6  (48 bytes)

undefined4 FUN_ram_000420f6(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:000420f6  add -0x4,sp
ram:000420f8  st.w lp,0x0[sp]
ram:000420fc  mov r7,r10
ram:000420fe  zxb r9
ram:00042100  mov r9,r17
ram:00042102  cmp r0,r17
ram:00042104  be 0x0004210c
ram:00042106  movea 0x31,r0,r11
ram:0004210a  br 0x0004211c
ram:0004210c  LAB_ram_0004210c: mov r10,r6
ram:0004210e  mov 0x8584,r7
ram:00042114  mov 0xb,r8
ram:00042116  jarl 0x000acbce,lp
ram:0004211a  mov 0x0,r11
ram:0004211c  LAB_ram_0004211c: mov r11,r10
ram:0004211e  ld.w 0x0[sp],lp
ram:00042122  add 0x4,sp
ram:00042124  jmp [lp]
*/
