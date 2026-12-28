// FUN_ram_000673ce @ ram:000673ce  (126 bytes)

void FUN_ram_000673ce(int param_1)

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
  FUN_ram_00038fe2(param_1 + 0x7c);
  FUN_ram_00038f1e(param_1 + 0x7c,FUN_ram_00067268,5);
  uVar1 = FUN_ram_00067224(param_1);
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  FUN_ram_000672a6(param_1,0);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:000673ce  add -0x8,sp
ram:000673d0  st.w lp,0x4[sp]
ram:000673d4  st.w r29,0x0[sp]
ram:000673d8  mov r6,r29
ram:000673da  st.b r0,0x68[r29]
ram:000673de  st.b r0,0x6a[r29]
ram:000673e2  st.b r0,0x71[r29]
ram:000673e6  st.w r0,0x6c[r29]
ram:000673ea  st.b r0,0x70[r29]
ram:000673ee  st.b r0,0xd[r29]
ram:000673f2  st.b r0,0x73[r29]
ram:000673f6  st.b r0,0x74[r29]
ram:000673fa  st.b r0,0x69[r29]
ram:000673fe  movea 0x7c,r29,r6
ram:00067402  jarl 0x00038fe2,lp
ram:00067406  movea 0x7c,r29,r6
ram:0006740a  mov 0x67268,r7
ram:00067410  mov 0x5,r8
ram:00067412  jarl 0x00038f1e,lp
ram:00067416  mov r29,r6
ram:00067418  jarl 0x00067224,lp
ram:0006741c  st.w r10,0x98[r29]
ram:00067420  mov r29,r6
ram:00067422  mov 0x0,r7
ram:00067424  jarl 0x000672a6,lp
ram:00067428  ld.w 0x2c[r29],r10
ram:0006742c  ld.h 0x18[r10],r15
ram:00067430  ld.w 0x1c[r10],r14
ram:00067434  mov 0x67440,lp
ram:0006743a  mov r15,r6
ram:0006743c  add r29,r6
ram:0006743e  jmp [r14]
ram:00067440  ld.w 0x0[sp],r29
ram:00067444  ld.w 0x4[sp],lp
ram:00067448  add 0x8,sp
ram:0006744a  jmp [lp]
*/
