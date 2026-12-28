// FUN_ram_000580ac @ ram:000580ac  (46 bytes)

void FUN_ram_000580ac(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0x17e) = param_2 & 0xff;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
  return;
}


/* ---- disassembly ----
ram:000580ac  add -0x4,sp
ram:000580ae  st.w lp,0x0[sp]
ram:000580b2  mov r6,r11
ram:000580b4  ld.w 0x2c[r11],r10
ram:000580b8  zxb r7
ram:000580ba  st.h r7,0x17e[r11]
ram:000580be  ld.h 0xd0[r10],r16
ram:000580c2  ld.w 0xd4[r10],r15
ram:000580c6  mov 0x580d2,lp
ram:000580cc  mov r16,r6
ram:000580ce  add r11,r6
ram:000580d0  jmp [r15]
ram:000580d2  ld.w 0x0[sp],lp
ram:000580d6  add 0x4,sp
ram:000580d8  jmp [lp]
*/
