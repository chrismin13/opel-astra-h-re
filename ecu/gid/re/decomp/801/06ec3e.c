// FUN_ram_0006ec3e @ ram:0006ec3e  (56 bytes)

void FUN_ram_0006ec3e(void)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0006ec76();
  if (uVar1 != DAT_ram_01029ee4) {
    DAT_ram_01029ee4 = (ushort)uVar1;
    FUN_ram_0003a3a2(0x73,&DAT_ram_01029ee4,2);
  }
  return;
}


/* ---- disassembly ----
ram:0006ec3e  add -0x4,sp
ram:0006ec40  st.w lp,0x0[sp]
ram:0006ec44  jarl 0x0006ec76,lp
ram:0006ec48  mov r10,r17
ram:0006ec4a  movhi 0x103,r0,r16
ram:0006ec4e  ld.hu -0x611c[r16],r16
ram:0006ec52  cmp r16,r17
ram:0006ec54  be 0x0006ec6e
ram:0006ec56  movhi 0x103,r0,r1
ram:0006ec5a  st.h r10,-0x611c[r1]
ram:0006ec5e  mov 0x1029ee4,r7
ram:0006ec64  movea 0x73,r0,r6
ram:0006ec68  mov 0x2,r8
ram:0006ec6a  jarl 0x0003a3a2,lp
ram:0006ec6e  LAB_ram_0006ec6e: ld.w 0x0[sp],lp
ram:0006ec72  add 0x4,sp
ram:0006ec74  jmp [lp]
*/
