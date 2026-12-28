// FUN_ram_00045216 @ ram:00045216  (64 bytes)

undefined4 FUN_ram_00045216(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_ram_000be948(*(undefined4 *)(param_2 + 8));
  uVar2 = FUN_ram_000bebf4((int)((ulonglong)uVar2 >> 0x20),(int)uVar2,0,0x408f4000);
  uVar1 = FUN_ram_000be7f4((int)((ulonglong)uVar2 >> 0x20),(int)uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:00045216  add -0x4,sp
ram:00045218  st.w lp,0x0[sp]
ram:0004521c  ld.w 0x8[r7],r12
ram:00045220  mov r12,r6
ram:00045222  jarl 0x000be948,lp
ram:00045226  mov r10,r14
ram:00045228  mov r11,r15
ram:0004522a  mov 0x408f4000,r13
ram:00045230  mov 0x0,r12
ram:00045232  mov r12,r8
ram:00045234  mov r13,r9
ram:00045236  mov r14,r6
ram:00045238  mov r15,r7
ram:0004523a  jarl 0x000bebf4,lp
ram:0004523e  mov r10,r12
ram:00045240  mov r11,r13
ram:00045242  mov r12,r6
ram:00045244  mov r13,r7
ram:00045246  jarl 0x000be7f4,lp
ram:0004524a  mov r10,r11
ram:0004524c  mov r11,r10
ram:0004524e  ld.w 0x0[sp],lp
ram:00045252  add 0x4,sp
ram:00045254  jmp [lp]
*/
