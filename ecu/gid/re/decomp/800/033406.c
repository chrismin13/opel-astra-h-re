// FUN_ram_00033406 @ ram:00033406  (66 bytes)

undefined4 FUN_ram_00033406(int param_1)

{
  undefined1 uStack_9;
  
  FUN_ram_000aae26(param_1 + 4,param_1 + 3,param_1 + 2);
  FUN_ram_000aaa22(param_1 + 1,param_1,&uStack_9);
  return 1;
}


/* ---- disassembly ----
ram:00033406  add -0xc,sp
ram:00033408  st.w lp,0x8[sp]
ram:0003340c  st.w r29,0x4[sp]
ram:00033410  mov r6,r29
ram:00033412  addi 0x4,r29,r17
ram:00033416  mov r17,r6
ram:00033418  addi 0x3,r29,r16
ram:0003341c  mov r16,r7
ram:0003341e  addi 0x2,r29,r15
ram:00033422  mov r15,r8
ram:00033424  jarl 0x000aae26,lp
ram:00033428  addi 0x1,r29,r14
ram:0003342c  mov r14,r6
ram:0003342e  mov r29,r7
ram:00033430  movea 0x3,sp,r8
ram:00033434  jarl 0x000aaa22,lp
ram:00033438  mov 0x1,r11
ram:0003343a  mov r11,r10
ram:0003343c  ld.w 0x8[sp],lp
ram:00033440  ld.w 0x4[sp],r29
ram:00033444  add 0xc,sp
ram:00033446  jmp [lp]
*/
