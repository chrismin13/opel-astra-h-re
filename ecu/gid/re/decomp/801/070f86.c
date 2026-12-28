// FUN_ram_00070f86 @ ram:00070f86  (40 bytes)

bool FUN_ram_00070f86(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_0007bcdc(param_1 + 0x3c);
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:00070f86  add -0x4,sp
ram:00070f88  st.w lp,0x0[sp]
ram:00070f8c  mov r6,r10
ram:00070f8e  movea 0x3c,r10,r6
ram:00070f92  jarl 0x0007bcdc,lp
ram:00070f96  mov r10,r11
ram:00070f98  cmp r0,r11
ram:00070f9a  be 0x00070fa0
ram:00070f9c  mov 0x1,r11
ram:00070f9e  br 0x00070fa2
ram:00070fa0  LAB_ram_00070fa0: mov 0x0,r11
ram:00070fa2  LAB_ram_00070fa2: zxb r11
ram:00070fa4  mov r11,r10
ram:00070fa6  ld.w 0x0[sp],lp
ram:00070faa  add 0x4,sp
ram:00070fac  jmp [lp]
*/
