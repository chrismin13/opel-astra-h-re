// FUN_ram_0006a812 @ ram:0006a812  (76 bytes)

uint FUN_ram_0006a812(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0006a756(param_1,param_2,param_3);
  if (uVar1 != 0) {
    FUN_ram_0003a3a2(0xa1,0,0);
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:0006a812  add -0x8,sp
ram:0006a814  st.w lp,0x4[sp]
ram:0006a818  st.w r29,0x0[sp]
ram:0006a81c  mov r6,r10
ram:0006a81e  zxh r10
ram:0006a820  mov r7,r12
ram:0006a822  mov r8,r11
ram:0006a824  zxh r11
ram:0006a826  mov r10,r17
ram:0006a828  mov r17,r6
ram:0006a82a  mov r12,r7
ram:0006a82c  mov r11,r16
ram:0006a82e  mov r16,r8
ram:0006a830  jarl 0x0006a756,lp
ram:0006a834  mov r10,r11
ram:0006a836  mov r11,r29
ram:0006a838  mov r29,r15
ram:0006a83a  cmp r0,r15
ram:0006a83c  be 0x0006a84a
ram:0006a83e  movea 0xa1,r0,r6
ram:0006a842  mov 0x0,r7
ram:0006a844  mov 0x0,r8
ram:0006a846  jarl 0x0003a3a2,lp
ram:0006a84a  LAB_ram_0006a84a: mov r29,r14
ram:0006a84c  mov r14,r11
ram:0006a84e  zxb r11
ram:0006a850  mov r11,r10
ram:0006a852  ld.w 0x4[sp],lp
ram:0006a856  ld.w 0x0[sp],r29
ram:0006a85a  add 0x8,sp
ram:0006a85c  jmp [lp]
*/
