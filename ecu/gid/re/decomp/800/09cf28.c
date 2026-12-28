// FUN_ram_0009cf28 @ ram:0009cf28  (60 bytes)

void FUN_ram_0009cf28(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 1) != 0) {
    uVar1 = FUN_ram_0009e864();
    uVar1 = FUN_ram_0009e924(uVar1);
    FUN_ram_0008c7da(param_1 + 0xe0,uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:0009cf28  add -0x8,sp
ram:0009cf2a  st.w lp,0x4[sp]
ram:0009cf2e  st.w r29,0x0[sp]
ram:0009cf32  mov r6,r29
ram:0009cf34  zxh r7
ram:0009cf36  mov r7,r17
ram:0009cf38  andi 0x1,r17,r16
ram:0009cf3c  cmp r0,r16
ram:0009cf3e  be 0x0009cf58
ram:0009cf40  jarl 0x0009e864,lp
ram:0009cf44  mov r10,r6
ram:0009cf46  jarl 0x0009e924,lp
ram:0009cf4a  movea 0xe0,r29,r6
ram:0009cf4e  mov r10,r15
ram:0009cf50  mov r15,r14
ram:0009cf52  mov r14,r7
ram:0009cf54  jarl 0x0008c7da,lp
ram:0009cf58  LAB_ram_0009cf58: ld.w 0x4[sp],lp
ram:0009cf5c  ld.w 0x0[sp],r29
ram:0009cf60  add 0x8,sp
ram:0009cf62  jmp [lp]
*/
