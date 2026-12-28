// FUN_ram_000b7022 @ ram:000b7022  (194 bytes)

void FUN_ram_000b7022(int param_1,int param_2,int param_3,int param_4)

{
  FUN_ram_000b791e(param_3 + param_1,param_4 + param_2);
  FUN_ram_000b791e(param_1 - param_3,param_4 + param_2);
  FUN_ram_000b791e(param_4 + param_1,param_3 + param_2);
  FUN_ram_000b791e(param_4 + param_1,param_2 - param_3);
  if (param_4 != 0) {
    FUN_ram_000b791e(param_3 + param_1,param_2 - param_4);
    FUN_ram_000b791e(param_1 - param_3,param_2 - param_4);
    FUN_ram_000b791e(param_1 - param_4,param_3 + param_2);
    FUN_ram_000b791e(param_1 - param_4,param_2 - param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000b7022  addi -0x28,sp,sp
ram:000b7026  st.w lp,0x24[sp]
ram:000b702a  st.w r21,0x20[sp]
ram:000b702e  st.w r22,0x1c[sp]
ram:000b7032  st.w r23,0x18[sp]
ram:000b7036  st.w r24,0x14[sp]
ram:000b703a  st.w r25,0x10[sp]
ram:000b703e  st.w r26,0xc[sp]
ram:000b7042  st.w r27,0x8[sp]
ram:000b7046  st.w r28,0x4[sp]
ram:000b704a  st.w r29,0x0[sp]
ram:000b704e  mov r6,r29
ram:000b7050  mov r7,r28
ram:000b7052  mov r8,r21
ram:000b7054  mov r9,r27
ram:000b7056  mov r21,r26
ram:000b7058  add r29,r26
ram:000b705a  mov r27,r25
ram:000b705c  add r28,r25
ram:000b705e  mov r26,r6
ram:000b7060  mov r25,r7
ram:000b7062  jarl 0x000b791e,lp
ram:000b7066  mov r29,r24
ram:000b7068  sub r21,r24
ram:000b706a  mov r24,r6
ram:000b706c  mov r25,r7
ram:000b706e  jarl 0x000b791e,lp
ram:000b7072  mov r27,r25
ram:000b7074  add r29,r25
ram:000b7076  mov r21,r23
ram:000b7078  add r28,r23
ram:000b707a  mov r25,r6
ram:000b707c  mov r23,r7
ram:000b707e  jarl 0x000b791e,lp
ram:000b7082  mov r28,r22
ram:000b7084  sub r21,r22
ram:000b7086  mov r25,r6
ram:000b7088  mov r22,r7
ram:000b708a  jarl 0x000b791e,lp
ram:000b708e  cmp r0,r27
ram:000b7090  be 0x000b70b6
ram:000b7092  sub r27,r28
ram:000b7094  mov r26,r6
ram:000b7096  mov r28,r7
ram:000b7098  jarl 0x000b791e,lp
ram:000b709c  mov r24,r6
ram:000b709e  mov r28,r7
ram:000b70a0  jarl 0x000b791e,lp
ram:000b70a4  sub r27,r29
ram:000b70a6  mov r29,r6
ram:000b70a8  mov r23,r7
ram:000b70aa  jarl 0x000b791e,lp
ram:000b70ae  mov r29,r6
ram:000b70b0  mov r22,r7
ram:000b70b2  jarl 0x000b791e,lp
ram:000b70b6  LAB_ram_000b70b6: ld.w 0x20[sp],r21
ram:000b70ba  ld.w 0x1c[sp],r22
ram:000b70be  ld.w 0x18[sp],r23
ram:000b70c2  ld.w 0x14[sp],r24
ram:000b70c6  ld.w 0x10[sp],r25
ram:000b70ca  ld.w 0xc[sp],r26
ram:000b70ce  ld.w 0x8[sp],r27
ram:000b70d2  ld.w 0x4[sp],r28
ram:000b70d6  ld.w 0x0[sp],r29
ram:000b70da  ld.w 0x24[sp],lp
ram:000b70de  addi 0x28,sp,sp
ram:000b70e2  jmp [lp]
*/
