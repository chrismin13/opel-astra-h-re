// FUN_ram_00087628 @ ram:00087628  (48 bytes)

void FUN_ram_00087628(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000d7cfc;
    *(undefined4 *)(param_1 + 4) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00087628  add -0x4,sp
ram:0008762a  st.w lp,0x0[sp]
ram:0008762e  mov r6,r10
ram:00087630  cmp r0,r10
ram:00087632  be 0x00087650
ram:00087634  mov 0xd7cfc,r17
ram:0008763a  st.w r17,0x14[r10]
ram:0008763e  st.w r0,0x4[r10]
ram:00087642  andi 0x1,r7,r16
ram:00087646  cmp r0,r16
ram:00087648  be 0x00087650
ram:0008764a  mov r10,r6
ram:0008764c  jarl 0x000b5428,lp
ram:00087650  LAB_ram_00087650: ld.w 0x0[sp],lp
ram:00087654  add 0x4,sp
ram:00087656  jmp [lp]
*/
