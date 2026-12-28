// FUN_ram_000b665e @ ram:000b665e  (96 bytes)

void FUN_ram_000b665e(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  FUN_ram_000b878e();
  FUN_ram_000b878e(param_1,param_4,param_3);
  FUN_ram_000b884c(param_1,param_2 + 1,param_4 + -1);
  FUN_ram_000b884c(param_3,param_2 + 1,param_4 + -1);
  return;
}


/* ---- disassembly ----
ram:000b665e  addi -0x14,sp,sp
ram:000b6662  st.w lp,0x10[sp]
ram:000b6666  st.w r26,0xc[sp]
ram:000b666a  mov r9,r26
ram:000b666c  st.w r29,0x0[sp]
ram:000b6670  mov r6,r29
ram:000b6672  st.w r28,0x4[sp]
ram:000b6676  mov r7,r28
ram:000b6678  st.w r27,0x8[sp]
ram:000b667c  mov r8,r27
ram:000b667e  jarl 0x000b878e,lp
ram:000b6682  mov r29,r6
ram:000b6684  mov r26,r7
ram:000b6686  mov r27,r8
ram:000b6688  jarl 0x000b878e,lp
ram:000b668c  mov r29,r6
ram:000b668e  add 0x1,r28
ram:000b6690  mov r28,r7
ram:000b6692  add -0x1,r26
ram:000b6694  mov r26,r8
ram:000b6696  jarl 0x000b884c,lp
ram:000b669a  mov r27,r6
ram:000b669c  mov r28,r7
ram:000b669e  mov r26,r8
ram:000b66a0  jarl 0x000b884c,lp
ram:000b66a4  ld.w 0xc[sp],r26
ram:000b66a8  ld.w 0x8[sp],r27
ram:000b66ac  ld.w 0x4[sp],r28
ram:000b66b0  ld.w 0x0[sp],r29
ram:000b66b4  ld.w 0x10[sp],lp
ram:000b66b8  addi 0x14,sp,sp
ram:000b66bc  jmp [lp]
*/
