// FUN_ram_0004dbe2 @ ram:0004dbe2  (72 bytes)

void FUN_ram_0004dbe2(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d6f6(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:0004dbe2  add -0xc,sp
ram:0004dbe4  st.w lp,0x8[sp]
ram:0004dbe8  st.w r28,0x4[sp]
ram:0004dbec  st.w r29,0x0[sp]
ram:0004dbf0  mov r7,r29
ram:0004dbf2  ld.w 0x2c[r29],r10
ram:0004dbf6  st.w r0,0x78[r29]
ram:0004dbfa  mov r6,r28
ram:0004dbfc  ld.h 0xf8[r10],r16
ram:0004dc00  mov 0x0,r7
ram:0004dc02  ld.w 0xfc[r10],r15
ram:0004dc06  mov 0x4dc12,lp
ram:0004dc0c  mov r16,r6
ram:0004dc0e  add r29,r6
ram:0004dc10  jmp [r15]
ram:0004dc12  mov r28,r6
ram:0004dc14  mov r29,r7
ram:0004dc16  jarl 0x0004d6f6,lp
ram:0004dc1a  ld.w 0x4[sp],r28
ram:0004dc1e  ld.w 0x0[sp],r29
ram:0004dc22  ld.w 0x8[sp],lp
ram:0004dc26  add 0xc,sp
ram:0004dc28  jmp [lp]
*/
