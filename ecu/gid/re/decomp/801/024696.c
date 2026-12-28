// FUN_ram_00024696 @ ram:00024696  (50 bytes)

void FUN_ram_00024696(char param_1,ushort param_2,ushort param_3)

{
  if (param_1 != '\0') {
    FUN_ram_00024e46(~param_2 & param_3);
  }
  return;
}


/* ---- disassembly ----
ram:00024696  add -0x4,sp
ram:00024698  st.w lp,0x0[sp]
ram:0002469c  zxb r6
ram:0002469e  zxh r7
ram:000246a0  zxh r8
ram:000246a2  mov r6,r17
ram:000246a4  cmp r0,r17
ram:000246a6  be 0x000246c0
ram:000246a8  mov r8,r16
ram:000246aa  mov r7,r15
ram:000246ac  not r15,r14
ram:000246ae  mov r14,r13
ram:000246b0  and r16,r13
ram:000246b2  mov r13,r12
ram:000246b4  zxh r12
ram:000246b6  mov r12,r10
ram:000246b8  mov r10,r11
ram:000246ba  mov r11,r6
ram:000246bc  jarl 0x00024e46,lp
ram:000246c0  LAB_ram_000246c0: ld.w 0x0[sp],lp
ram:000246c4  add 0x4,sp
ram:000246c6  jmp [lp]
*/
