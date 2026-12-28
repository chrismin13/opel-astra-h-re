// FUN_ram_0006eb82 @ ram:0006eb82  (56 bytes)

void FUN_ram_0006eb82(void)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0006ebba();
  if (uVar1 != DAT_ram_01029db8) {
    DAT_ram_01029db8 = (ushort)uVar1;
    FUN_ram_0003a638(0x73,&DAT_ram_01029db8,2);
  }
  return;
}


/* ---- disassembly ----
ram:0006eb82  add -0x4,sp
ram:0006eb84  st.w lp,0x0[sp]
ram:0006eb88  jarl 0x0006ebba,lp
ram:0006eb8c  mov r10,r17
ram:0006eb8e  movhi 0x103,r0,r16
ram:0006eb92  ld.hu -0x6248[r16],r16
ram:0006eb96  cmp r16,r17
ram:0006eb98  be 0x0006ebb2
ram:0006eb9a  movhi 0x103,r0,r1
ram:0006eb9e  st.h r10,-0x6248[r1]
ram:0006eba2  mov 0x1029db8,r7
ram:0006eba8  movea 0x73,r0,r6
ram:0006ebac  mov 0x2,r8
ram:0006ebae  jarl 0x0003a638,lp
ram:0006ebb2  LAB_ram_0006ebb2: ld.w 0x0[sp],lp
ram:0006ebb6  add 0x4,sp
ram:0006ebb8  jmp [lp]
*/
