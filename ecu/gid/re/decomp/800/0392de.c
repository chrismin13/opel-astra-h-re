// FUN_ram_000392de @ ram:000392de  (56 bytes)

int FUN_ram_000392de(int param_1,int param_2)

{
  if (param_1 != param_2) {
    FUN_ram_000398da(param_1);
    FUN_ram_000397fa(param_1,param_2);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000392de  add -0xc,sp
ram:000392e0  st.w lp,0x8[sp]
ram:000392e4  st.w r28,0x4[sp]
ram:000392e8  st.w r29,0x0[sp]
ram:000392ec  mov r6,r29
ram:000392ee  mov r7,r28
ram:000392f0  cmp r28,r29
ram:000392f2  be 0x00039302
ram:000392f4  mov r29,r6
ram:000392f6  jarl 0x000398da,lp
ram:000392fa  mov r29,r6
ram:000392fc  mov r28,r7
ram:000392fe  jarl 0x000397fa,lp
ram:00039302  LAB_ram_00039302: mov r29,r11
ram:00039304  mov r11,r10
ram:00039306  ld.w 0x8[sp],lp
ram:0003930a  ld.w 0x0[sp],r29
ram:0003930e  ld.w 0x4[sp],r28
ram:00039312  add 0xc,sp
ram:00039314  jmp [lp]
*/
