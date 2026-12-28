// FUN_ram_0007b8ca @ ram:0007b8ca  (92 bytes)

void FUN_ram_0007b8ca(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if ((uint)param_1[0x9fa] <= DAT_ram_01045708) {
    uVar1 = FUN_ram_00073590();
    FUN_ram_00090b2a(uVar1);
    param_1[0x9fa] = param_1[0x9fa] + 500;
  }
  return;
}


/* ---- disassembly ----
ram:0007b8ca  add -0x8,sp
ram:0007b8cc  st.w lp,0x4[sp]
ram:0007b8d0  st.w r29,0x0[sp]
ram:0007b8d4  mov r6,r29
ram:0007b8d6  ld.w 0x0[r29],r10
ram:0007b8da  addi 0x18,r10,r10
ram:0007b8de  ld.h 0x0[r10],r16
ram:0007b8e2  mov r16,r17
ram:0007b8e4  add r29,r17
ram:0007b8e6  mov r17,r6
ram:0007b8e8  ld.w 0x4[r10],r15
ram:0007b8ec  mov 0x7b8f4,lp
ram:0007b8f2  jmp [r15]
ram:0007b8f4  movhi 0x104,r0,r14
ram:0007b8f8  ld.w 0x5708[r14],r14
ram:0007b8fc  ld.w 0x27e8[r29],r13
ram:0007b900  cmp r14,r13
ram:0007b902  bh 0x0007b91a
ram:0007b904  jarl 0x00073590,lp
ram:0007b908  mov r10,r6
ram:0007b90a  jarl 0x00090b2a,lp
ram:0007b90e  ld.w 0x27e8[r29],r12
ram:0007b912  addi 0x1f4,r12,r12
ram:0007b916  st.w r12,0x27e8[r29]
ram:0007b91a  LAB_ram_0007b91a: ld.w 0x4[sp],lp
ram:0007b91e  ld.w 0x0[sp],r29
ram:0007b922  add 0x8,sp
ram:0007b924  jmp [lp]
*/
