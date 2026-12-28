// FUN_ram_0005cdd6 @ ram:0005cdd6  (68 bytes)

void FUN_ram_0005cdd6(int param_1)

{
  int iVar1;
  
  FUN_ram_0005cd8a();
  (**(code **)(*(int *)(param_1 + 0x278) + 0x5c))
            (param_1 + 0x24c + (int)*(short *)(*(int *)(param_1 + 0x278) + 0x58));
  iVar1 = FUN_ram_00050760();
  FUN_ram_0004d99c(iVar1 + 4,param_1);
  return;
}


/* ---- disassembly ----
ram:0005cdd6  add -0x8,sp
ram:0005cdd8  st.w lp,0x4[sp]
ram:0005cddc  st.w r29,0x0[sp]
ram:0005cde0  mov r6,r29
ram:0005cde2  jarl 0x0005cd8a,lp
ram:0005cde6  ld.w 0x278[r29],r10
ram:0005cdea  ld.h 0x58[r10],r16
ram:0005cdee  ld.w 0x5c[r10],r14
ram:0005cdf2  movea 0x24c,r29,r6
ram:0005cdf6  mov 0x5ce00,lp
ram:0005cdfc  add r16,r6
ram:0005cdfe  jmp [r14]
ram:0005ce00  jarl 0x00050760,lp
ram:0005ce04  movea 0x4,r10,r6
ram:0005ce08  mov r29,r7
ram:0005ce0a  jarl 0x0004d99c,lp
ram:0005ce0e  ld.w 0x0[sp],r29
ram:0005ce12  ld.w 0x4[sp],lp
ram:0005ce16  add 0x8,sp
ram:0005ce18  jmp [lp]
*/
