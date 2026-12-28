// FUN_ram_0006900c @ ram:0006900c  (48 bytes)

void FUN_ram_0006900c(int param_1)

{
  DAT_ram_01000478 = param_1;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  return;
}


/* ---- disassembly ----
ram:0006900c  add -0x4,sp
ram:0006900e  st.w lp,0x0[sp]
ram:00069012  mov r6,r11
ram:00069014  movhi 0x100,r0,r1
ram:00069018  st.w r11,0x478[r1]
ram:0006901c  ld.w 0x2c[r11],r10
ram:00069020  ld.h 0x10[r10],r16
ram:00069024  ld.w 0x14[r10],r15
ram:00069028  mov 0x69034,lp
ram:0006902e  mov r16,r6
ram:00069030  add r11,r6
ram:00069032  jmp [r15]
ram:00069034  ld.w 0x0[sp],lp
ram:00069038  add 0x4,sp
ram:0006903a  jmp [lp]
*/
