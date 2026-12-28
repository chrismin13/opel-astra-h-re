// FUN_ram_00069046 @ ram:00069046  (48 bytes)

void FUN_ram_00069046(int param_1)

{
  DAT_ram_0100047c = param_1;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  return;
}


/* ---- disassembly ----
ram:00069046  add -0x4,sp
ram:00069048  st.w lp,0x0[sp]
ram:0006904c  mov r6,r11
ram:0006904e  movhi 0x100,r0,r1
ram:00069052  st.w r11,0x47c[r1]
ram:00069056  ld.w 0x2c[r11],r10
ram:0006905a  ld.h 0x10[r10],r16
ram:0006905e  ld.w 0x14[r10],r15
ram:00069062  mov 0x6906e,lp
ram:00069068  mov r16,r6
ram:0006906a  add r11,r6
ram:0006906c  jmp [r15]
ram:0006906e  ld.w 0x0[sp],lp
ram:00069072  add 0x4,sp
ram:00069074  jmp [lp]
*/
