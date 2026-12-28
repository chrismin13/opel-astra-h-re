// FUN_ram_0007c86e @ ram:0007c86e  (104 bytes)

uint FUN_ram_0007c86e(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if (DAT_ram_010023b8 <= DAT_ram_01044de0) {
    uVar2 = FUN_ram_000732d2();
    FUN_ram_00090164(uVar2);
    uVar1 = DAT_ram_010023b8 + 500;
    DAT_ram_010023b8 = uVar1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007c86e  add -0x4,sp
ram:0007c870  st.w lp,0x0[sp]
ram:0007c874  mov r6,r11
ram:0007c876  ld.w 0x0[r11],r10
ram:0007c87a  addi 0x18,r10,r10
ram:0007c87e  ld.h 0x0[r10],r16
ram:0007c882  mov r16,r17
ram:0007c884  add r11,r17
ram:0007c886  mov r17,r6
ram:0007c888  ld.w 0x4[r10],r15
ram:0007c88c  mov 0x7c894,lp
ram:0007c892  jmp [r15]
ram:0007c894  movhi 0x104,r0,r14
ram:0007c898  ld.w 0x4de0[r14],r14
ram:0007c89c  movhi 0x100,r0,r19
ram:0007c8a0  ld.w 0x23b8[r19],r19
ram:0007c8a4  cmp r14,r19
ram:0007c8a6  bh 0x0007c8ce
ram:0007c8a8  jarl 0x000732d2,lp
ram:0007c8ac  mov r10,r6
ram:0007c8ae  jarl 0x00090164,lp
ram:0007c8b2  movhi 0x100,r0,r19
ram:0007c8b6  ld.w 0x23b8[r19],r19
ram:0007c8ba  addi 0x1f4,r19,r19
ram:0007c8be  movhi 0x100,r0,r1
ram:0007c8c2  st.w r19,0x23b8[r1]
ram:0007c8c6  movhi 0x100,r0,r10
ram:0007c8ca  ld.w 0x23b8[r10],r10
ram:0007c8ce  LAB_ram_0007c8ce: ld.w 0x0[sp],lp
ram:0007c8d2  add 0x4,sp
ram:0007c8d4  jmp [lp]
*/
