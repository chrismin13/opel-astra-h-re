// FUN_ram_00077a28 @ ram:00077a28  (94 bytes)

void FUN_ram_00077a28(int param_1)

{
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::CalculateFunction()+++\n");
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::CalculateFunction()---\n");
  return;
}


/* ---- disassembly ----
ram:00077a28  add -0x8,sp
ram:00077a2a  st.w lp,0x4[sp]
ram:00077a2e  st.w r29,0x0[sp]
ram:00077a32  mov r6,r29
ram:00077a34  mov 0xf,r6
ram:00077a36  movea 0x20,r0,r7
ram:00077a3a  jarl 0x0002ea78,lp
ram:00077a3e  mov 0xd55fc,r6
ram:00077a44  jarl 0x0002eac0,lp
ram:00077a48  ld.w 0x64[r29],r10
ram:00077a4c  addi 0xa0,r10,r10
ram:00077a50  ld.h 0x0[r10],r16
ram:00077a54  mov r16,r17
ram:00077a56  add r29,r17
ram:00077a58  mov r17,r6
ram:00077a5a  ld.w 0x4[r10],r15
ram:00077a5e  mov 0x77a66,lp
ram:00077a64  jmp [r15]
ram:00077a66  mov 0xf,r6
ram:00077a68  movea 0x20,r0,r7
ram:00077a6c  jarl 0x0002ea78,lp
ram:00077a70  mov 0xd561c,r6
ram:00077a76  jarl 0x0002eac0,lp
ram:00077a7a  ld.w 0x4[sp],lp
ram:00077a7e  ld.w 0x0[sp],r29
ram:00077a82  add 0x8,sp
ram:00077a84  jmp [lp]
*/
