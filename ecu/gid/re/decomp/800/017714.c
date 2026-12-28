// FUN_ram_00017714 @ ram:00017714  (70 bytes)

void FUN_ram_00017714(void)

{
  DAT_ram_0104599f = DAT_ram_0104599f | 0xf;
  DAT_ram_010459b6 = DAT_ram_010459b6 | 0xf;
  FUN_ram_000267bc();
  return;
}


/* ---- disassembly ----
ram:00017714  add -0x8,sp
ram:00017716  st.w lp,0x4[sp]
ram:0001771a  st.w r29,0x0[sp]
ram:0001771e  mov r6,r29
ram:00017720  zxh r29
ram:00017722  mov 0x104599f,r17
ram:00017728  ld.bu 0x0[r17],r16
ram:0001772c  ori 0xf,r16,r16
ram:00017730  st.b r16,0x0[r17]
ram:00017734  mov 0x10459b6,r15
ram:0001773a  ld.bu 0x0[r15],r14
ram:0001773e  ori 0xf,r14,r14
ram:00017742  st.b r14,0x0[r15]
ram:00017746  jarl 0x000267bc,lp
ram:0001774a  mov r29,r6
ram:0001774c  mov r6,r29
ram:0001774e  ld.w 0x4[sp],lp
ram:00017752  ld.w 0x0[sp],r29
ram:00017756  add 0x8,sp
ram:00017758  jmp [lp]
*/
