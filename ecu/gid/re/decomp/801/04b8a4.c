// FUN_ram_0004b8a4 @ ram:0004b8a4  (56 bytes)

uint FUN_ram_0004b8a4(undefined2 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_ram_0004b854(param_1,0);
  uVar2 = 0;
  do {
    if ((byte)(&DAT_ram_010003a8)[uVar2 * 4] == uVar1) {
      return uVar2;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004b8a4  add -0x4,sp
ram:0004b8a6  st.w lp,0x0[sp]
ram:0004b8aa  zxh r6
ram:0004b8ac  mov 0x0,r7
ram:0004b8ae  jarl 0x0004b854,lp
ram:0004b8b2  mov r10,r14
ram:0004b8b4  mov 0x0,r10
ram:0004b8b6  LAB_ram_0004b8b6: mov r10,r16
ram:0004b8b8  shl 0x2,r16
ram:0004b8ba  movhi 0x100,r16,r16
ram:0004b8be  ld.bu 0x3a8[r16],r12
ram:0004b8c2  cmp r14,r12
ram:0004b8c4  bne 0x0004b8ca
ram:0004b8c6  zxh r10
ram:0004b8c8  br 0x0004b8d4
ram:0004b8ca  LAB_ram_0004b8ca: add 0x1,r10
ram:0004b8cc  zxh r10
ram:0004b8ce  cmp 0x5,r10
ram:0004b8d0  bc 0x0004b8b6
ram:0004b8d2  mov 0x0,r10
ram:0004b8d4  LAB_ram_0004b8d4: ld.w 0x0[sp],lp
ram:0004b8d8  add 0x4,sp
ram:0004b8da  jmp [lp]
*/
