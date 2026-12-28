// FUN_ram_00067408 @ ram:00067408  (126 bytes)

void FUN_ram_00067408(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  FUN_ram_00038d40(param_1 + 0x7c);
  FUN_ram_00038c7c(param_1 + 0x7c,FUN_ram_000672a2,5);
  uVar1 = FUN_ram_0006725e(param_1);
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  FUN_ram_000672e0(param_1,0);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:00067408  add -0x8,sp
ram:0006740a  st.w lp,0x4[sp]
ram:0006740e  st.w r29,0x0[sp]
ram:00067412  mov r6,r29
ram:00067414  st.b r0,0x68[r29]
ram:00067418  st.b r0,0x6a[r29]
ram:0006741c  st.b r0,0x71[r29]
ram:00067420  st.w r0,0x6c[r29]
ram:00067424  st.b r0,0x70[r29]
ram:00067428  st.b r0,0xd[r29]
ram:0006742c  st.b r0,0x73[r29]
ram:00067430  st.b r0,0x74[r29]
ram:00067434  st.b r0,0x69[r29]
ram:00067438  movea 0x7c,r29,r6
ram:0006743c  jarl 0x00038d40,lp
ram:00067440  movea 0x7c,r29,r6
ram:00067444  mov 0x672a2,r7
ram:0006744a  mov 0x5,r8
ram:0006744c  jarl 0x00038c7c,lp
ram:00067450  mov r29,r6
ram:00067452  jarl 0x0006725e,lp
ram:00067456  st.w r10,0x98[r29]
ram:0006745a  mov r29,r6
ram:0006745c  mov 0x0,r7
ram:0006745e  jarl 0x000672e0,lp
ram:00067462  ld.w 0x2c[r29],r10
ram:00067466  ld.h 0x18[r10],r15
ram:0006746a  ld.w 0x1c[r10],r14
ram:0006746e  mov 0x6747a,lp
ram:00067474  mov r15,r6
ram:00067476  add r29,r6
ram:00067478  jmp [r14]
ram:0006747a  ld.w 0x0[sp],r29
ram:0006747e  ld.w 0x4[sp],lp
ram:00067482  add 0x8,sp
ram:00067484  jmp [lp]
*/
