// FUN_ram_000703fa @ ram:000703fa  (66 bytes)

void FUN_ram_000703fa(int param_1)

{
  *(undefined4 *)(param_1 + 0x78) = 0;
  FUN_ram_0007c310(param_1 + 0x7c);
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:000703fa  add -0x8,sp
ram:000703fc  st.w lp,0x4[sp]
ram:00070400  st.w r29,0x0[sp]
ram:00070404  mov r6,r29
ram:00070406  st.w r0,0x78[r29]
ram:0007040a  movea 0x7c,r29,r6
ram:0007040e  jarl 0x0007c310,lp
ram:00070412  ld.w 0x64[r29],r10
ram:00070416  addi 0xa0,r10,r10
ram:0007041a  ld.h 0x0[r10],r16
ram:0007041e  mov r16,r17
ram:00070420  add r29,r17
ram:00070422  mov r17,r6
ram:00070424  ld.w 0x4[r10],r15
ram:00070428  mov 0x70430,lp
ram:0007042e  jmp [r15]
ram:00070430  ld.w 0x4[sp],lp
ram:00070434  ld.w 0x0[sp],r29
ram:00070438  add 0x8,sp
ram:0007043a  jmp [lp]
*/
