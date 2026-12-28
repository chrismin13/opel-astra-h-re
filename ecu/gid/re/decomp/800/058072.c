// FUN_ram_00058072 @ ram:00058072  (46 bytes)

void FUN_ram_00058072(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0x17e) = param_2 & 0xff;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
  return;
}


/* ---- disassembly ----
ram:00058072  add -0x4,sp
ram:00058074  st.w lp,0x0[sp]
ram:00058078  mov r6,r11
ram:0005807a  ld.w 0x2c[r11],r10
ram:0005807e  zxb r7
ram:00058080  st.h r7,0x17e[r11]
ram:00058084  ld.h 0xd0[r10],r16
ram:00058088  ld.w 0xd4[r10],r15
ram:0005808c  mov 0x58098,lp
ram:00058092  mov r16,r6
ram:00058094  add r11,r6
ram:00058096  jmp [r15]
ram:00058098  ld.w 0x0[sp],lp
ram:0005809c  add 0x4,sp
ram:0005809e  jmp [lp]
*/
