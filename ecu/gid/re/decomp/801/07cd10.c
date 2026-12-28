// FUN_ram_0007cd10 @ ram:0007cd10  (104 bytes)

uint FUN_ram_0007cd10(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  if (DAT_ram_010023bc <= DAT_ram_01045708) {
    uVar2 = FUN_ram_00073590();
    FUN_ram_00090b2a(uVar2);
    uVar1 = DAT_ram_010023bc + 500;
    DAT_ram_010023bc = uVar1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007cd10  add -0x4,sp
ram:0007cd12  st.w lp,0x0[sp]
ram:0007cd16  mov r6,r11
ram:0007cd18  ld.w 0x0[r11],r10
ram:0007cd1c  addi 0x18,r10,r10
ram:0007cd20  ld.h 0x0[r10],r16
ram:0007cd24  mov r16,r17
ram:0007cd26  add r11,r17
ram:0007cd28  mov r17,r6
ram:0007cd2a  ld.w 0x4[r10],r15
ram:0007cd2e  mov 0x7cd36,lp
ram:0007cd34  jmp [r15]
ram:0007cd36  movhi 0x104,r0,r14
ram:0007cd3a  ld.w 0x5708[r14],r14
ram:0007cd3e  movhi 0x100,r0,r19
ram:0007cd42  ld.w 0x23bc[r19],r19
ram:0007cd46  cmp r14,r19
ram:0007cd48  bh 0x0007cd70
ram:0007cd4a  jarl 0x00073590,lp
ram:0007cd4e  mov r10,r6
ram:0007cd50  jarl 0x00090b2a,lp
ram:0007cd54  movhi 0x100,r0,r19
ram:0007cd58  ld.w 0x23bc[r19],r19
ram:0007cd5c  addi 0x1f4,r19,r19
ram:0007cd60  movhi 0x100,r0,r1
ram:0007cd64  st.w r19,0x23bc[r1]
ram:0007cd68  movhi 0x100,r0,r10
ram:0007cd6c  ld.w 0x23bc[r10],r10
ram:0007cd70  LAB_ram_0007cd70: ld.w 0x0[sp],lp
ram:0007cd74  add 0x4,sp
ram:0007cd76  jmp [lp]
*/
