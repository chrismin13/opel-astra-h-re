// FUN_ram_0008448c @ ram:0008448c  (92 bytes)

void FUN_ram_0008448c(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if ((uint)param_1[0x152] <= DAT_ram_01045708) {
    uVar1 = FUN_ram_00073590();
    FUN_ram_00090b2a(uVar1);
    param_1[0x152] = param_1[0x152] + 500;
  }
  return;
}


/* ---- disassembly ----
ram:0008448c  add -0x8,sp
ram:0008448e  st.w lp,0x4[sp]
ram:00084492  st.w r29,0x0[sp]
ram:00084496  mov r6,r29
ram:00084498  ld.w 0x0[r29],r10
ram:0008449c  addi 0x18,r10,r10
ram:000844a0  ld.h 0x0[r10],r16
ram:000844a4  mov r16,r17
ram:000844a6  add r29,r17
ram:000844a8  mov r17,r6
ram:000844aa  ld.w 0x4[r10],r15
ram:000844ae  mov 0x844b6,lp
ram:000844b4  jmp [r15]
ram:000844b6  movhi 0x104,r0,r14
ram:000844ba  ld.w 0x5708[r14],r14
ram:000844be  ld.w 0x548[r29],r13
ram:000844c2  cmp r14,r13
ram:000844c4  bh 0x000844dc
ram:000844c6  jarl 0x00073590,lp
ram:000844ca  mov r10,r6
ram:000844cc  jarl 0x00090b2a,lp
ram:000844d0  ld.w 0x548[r29],r12
ram:000844d4  addi 0x1f4,r12,r12
ram:000844d8  st.w r12,0x548[r29]
ram:000844dc  LAB_ram_000844dc: ld.w 0x4[sp],lp
ram:000844e0  ld.w 0x0[sp],r29
ram:000844e4  add 0x8,sp
ram:000844e6  jmp [lp]
*/
