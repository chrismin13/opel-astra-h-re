// FUN_ram_0004b882 @ ram:0004b882  (56 bytes)

uint FUN_ram_0004b882(undefined2 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_ram_0004b832(param_1,0);
  uVar2 = 0;
  do {
    if ((byte)(&DAT_ram_010003a4)[uVar2 * 4] == uVar1) {
      return uVar2;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004b882  add -0x4,sp
ram:0004b884  st.w lp,0x0[sp]
ram:0004b888  zxh r6
ram:0004b88a  mov 0x0,r7
ram:0004b88c  jarl 0x0004b832,lp
ram:0004b890  mov r10,r14
ram:0004b892  mov 0x0,r10
ram:0004b894  LAB_ram_0004b894: mov r10,r16
ram:0004b896  shl 0x2,r16
ram:0004b898  movhi 0x100,r16,r16
ram:0004b89c  ld.bu 0x3a4[r16],r12
ram:0004b8a0  cmp r14,r12
ram:0004b8a2  bne 0x0004b8a8
ram:0004b8a4  zxh r10
ram:0004b8a6  br 0x0004b8b2
ram:0004b8a8  LAB_ram_0004b8a8: add 0x1,r10
ram:0004b8aa  zxh r10
ram:0004b8ac  cmp 0x5,r10
ram:0004b8ae  bc 0x0004b894
ram:0004b8b0  mov 0x0,r10
ram:0004b8b2  LAB_ram_0004b8b2: ld.w 0x0[sp],lp
ram:0004b8b6  add 0x4,sp
ram:0004b8b8  jmp [lp]
*/
