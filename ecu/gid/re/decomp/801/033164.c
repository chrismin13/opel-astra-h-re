// FUN_ram_00033164 @ ram:00033164  (66 bytes)

undefined4 FUN_ram_00033164(int param_1)

{
  undefined1 uStack_9;
  
  FUN_ram_000abce4(param_1 + 4,param_1 + 3,param_1 + 2);
  FUN_ram_000ab8e0(param_1 + 1,param_1,&uStack_9);
  return 1;
}


/* ---- disassembly ----
ram:00033164  add -0xc,sp
ram:00033166  st.w lp,0x8[sp]
ram:0003316a  st.w r29,0x4[sp]
ram:0003316e  mov r6,r29
ram:00033170  addi 0x4,r29,r17
ram:00033174  mov r17,r6
ram:00033176  addi 0x3,r29,r16
ram:0003317a  mov r16,r7
ram:0003317c  addi 0x2,r29,r15
ram:00033180  mov r15,r8
ram:00033182  jarl 0x000abce4,lp
ram:00033186  addi 0x1,r29,r14
ram:0003318a  mov r14,r6
ram:0003318c  mov r29,r7
ram:0003318e  movea 0x3,sp,r8
ram:00033192  jarl 0x000ab8e0,lp
ram:00033196  mov 0x1,r11
ram:00033198  mov r11,r10
ram:0003319a  ld.w 0x8[sp],lp
ram:0003319e  ld.w 0x4[sp],r29
ram:000331a2  add 0xc,sp
ram:000331a4  jmp [lp]
*/
