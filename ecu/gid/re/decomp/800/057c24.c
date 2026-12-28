// FUN_ram_00057c24 @ ram:00057c24  (108 bytes)

void FUN_ram_00057c24(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x69c) = 1;
  if ((*(ushort *)(param_1 + 0x18a) & 7) == 0) {
    uVar1 = FUN_ram_0005ef72(&DAT_ram_010289b4,0);
  }
  else {
    uVar1 = FUN_ram_0005ef72(&DAT_ram_010289b4,1);
  }
  *(undefined4 *)(param_1 + 0x184) = uVar1;
  FUN_ram_00038fe2(param_1 + 0x6a0);
  FUN_ram_000577a2(param_1);
  FUN_ram_00057884(param_1);
  FUN_ram_0005775e(param_1);
  FUN_ram_000579f6(param_1,0x400 < *(ushort *)(param_1 + 0x69e));
  return;
}


/* ---- disassembly ----
ram:00057c24  add -0x8,sp
ram:00057c26  st.w lp,0x4[sp]
ram:00057c2a  st.w r29,0x0[sp]
ram:00057c2e  mov r6,r29
ram:00057c30  ld.h 0x18a[r29],r16
ram:00057c34  mov 0x1,r17
ram:00057c36  st.b r17,0x69c[r29]
ram:00057c3a  mov 0x10289b4,r6
ram:00057c40  andi 0x7,r16,r15
ram:00057c44  be 0x00057c4e
ram:00057c46  mov 0x1,r7
ram:00057c48  jarl 0x0005ef72,lp
ram:00057c4c  br 0x00057c54
ram:00057c4e  LAB_ram_00057c4e: mov 0x0,r7
ram:00057c50  jarl 0x0005ef72,lp
ram:00057c54  LAB_ram_00057c54: st.w r10,0x184[r29]
ram:00057c58  movea 0x6a0,r29,r6
ram:00057c5c  jarl 0x00038fe2,lp
ram:00057c60  mov r29,r6
ram:00057c62  jarl 0x000577a2,lp
ram:00057c66  mov r29,r6
ram:00057c68  jarl 0x00057884,lp
ram:00057c6c  mov r29,r6
ram:00057c6e  jarl 0x0005775e,lp
ram:00057c72  ld.hu 0x69e[r29],r11
ram:00057c76  mov r29,r6
ram:00057c78  addi -0x401,r11,r0
ram:00057c7c  setfc r7
ram:00057c80  jarl 0x000579f6,lp
ram:00057c84  ld.w 0x0[sp],r29
ram:00057c88  ld.w 0x4[sp],lp
ram:00057c8c  add 0x8,sp
ram:00057c8e  jmp [lp]
*/
