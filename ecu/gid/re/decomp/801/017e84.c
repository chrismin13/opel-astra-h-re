// FUN_ram_00017e84 @ ram:00017e84  (78 bytes)

void FUN_ram_00017e84(void)

{
  FUN_ram_0000a558();
  DAT_ram_01046346 = DAT_ram_01046346 | 0x10;
  DAT_ram_01045918 = DAT_ram_01045918 & 0xf0 | 9;
  FUN_ram_0000a526();
  FUN_ram_000267be();
  return;
}


/* ---- disassembly ----
ram:00017e84  add -0x4,sp
ram:00017e86  st.w lp,0x0[sp]
ram:00017e8a  jarl 0x0000a558,lp
ram:00017e8e  mov 0x104633b,r16
ram:00017e94  addi 0xb,r16,r17
ram:00017e98  mov r17,r15
ram:00017e9a  set1 0x4,0x0[r15]
ram:00017e9e  mov 0x1045918,r14
ram:00017ea4  ld.bu 0x0[r14],r13
ram:00017ea8  andi 0xf0,r13,r13
ram:00017eac  st.b r13,0x0[r14]
ram:00017eb0  mov 0x1045918,r12
ram:00017eb6  ld.bu 0x0[r12],r11
ram:00017eba  ori 0x9,r11,r11
ram:00017ebe  st.b r11,0x0[r12]
ram:00017ec2  jarl 0x0000a526,lp
ram:00017ec6  jarl 0x000267be,lp
ram:00017eca  ld.w 0x0[sp],lp
ram:00017ece  add 0x4,sp
ram:00017ed0  jmp [lp]
*/
