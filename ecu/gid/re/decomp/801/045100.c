// FUN_ram_00045100 @ ram:00045100  (64 bytes)

undefined4 FUN_ram_00045100(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_ram_000bf808(*(undefined4 *)(param_2 + 8));
  uVar2 = FUN_ram_000bfab4((int)((ulonglong)uVar2 >> 0x20),(int)uVar2,0,0x408f4000);
  uVar1 = FUN_ram_000bf6b4((int)((ulonglong)uVar2 >> 0x20),(int)uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:00045100  add -0x4,sp
ram:00045102  st.w lp,0x0[sp]
ram:00045106  ld.w 0x8[r7],r12
ram:0004510a  mov r12,r6
ram:0004510c  jarl 0x000bf808,lp
ram:00045110  mov r10,r14
ram:00045112  mov r11,r15
ram:00045114  mov 0x408f4000,r13
ram:0004511a  mov 0x0,r12
ram:0004511c  mov r12,r8
ram:0004511e  mov r13,r9
ram:00045120  mov r14,r6
ram:00045122  mov r15,r7
ram:00045124  jarl 0x000bfab4,lp
ram:00045128  mov r10,r12
ram:0004512a  mov r11,r13
ram:0004512c  mov r12,r6
ram:0004512e  mov r13,r7
ram:00045130  jarl 0x000bf6b4,lp
ram:00045134  mov r10,r11
ram:00045136  mov r11,r10
ram:00045138  ld.w 0x0[sp],lp
ram:0004513c  add 0x4,sp
ram:0004513e  jmp [lp]
*/
