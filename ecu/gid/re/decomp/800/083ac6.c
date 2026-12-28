// FUN_ram_00083ac6 @ ram:00083ac6  (92 bytes)

void FUN_ram_00083ac6(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if ((uint)param_1[0x152] <= DAT_ram_01044de0) {
    uVar1 = FUN_ram_000732d2();
    FUN_ram_00090164(uVar1);
    param_1[0x152] = param_1[0x152] + 500;
  }
  return;
}


/* ---- disassembly ----
ram:00083ac6  add -0x8,sp
ram:00083ac8  st.w lp,0x4[sp]
ram:00083acc  st.w r29,0x0[sp]
ram:00083ad0  mov r6,r29
ram:00083ad2  ld.w 0x0[r29],r10
ram:00083ad6  addi 0x18,r10,r10
ram:00083ada  ld.h 0x0[r10],r16
ram:00083ade  mov r16,r17
ram:00083ae0  add r29,r17
ram:00083ae2  mov r17,r6
ram:00083ae4  ld.w 0x4[r10],r15
ram:00083ae8  mov 0x83af0,lp
ram:00083aee  jmp [r15]
ram:00083af0  movhi 0x104,r0,r14
ram:00083af4  ld.w 0x4de0[r14],r14
ram:00083af8  ld.w 0x548[r29],r13
ram:00083afc  cmp r14,r13
ram:00083afe  bh 0x00083b16
ram:00083b00  jarl 0x000732d2,lp
ram:00083b04  mov r10,r6
ram:00083b06  jarl 0x00090164,lp
ram:00083b0a  ld.w 0x548[r29],r12
ram:00083b0e  addi 0x1f4,r12,r12
ram:00083b12  st.w r12,0x548[r29]
ram:00083b16  LAB_ram_00083b16: ld.w 0x4[sp],lp
ram:00083b1a  ld.w 0x0[sp],r29
ram:00083b1e  add 0x8,sp
ram:00083b20  jmp [lp]
*/
