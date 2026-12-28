// FUN_ram_000500d2 @ ram:000500d2  (92 bytes)

int FUN_ram_000500d2(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x44c0), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,0x50,0xdc,FUN_ram_000500a0);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xdc;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0xd8) = 0;
    } while (uVar2 < 0x50);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000500d2  add -0x8,sp
ram:000500d4  st.w lp,0x4[sp]
ram:000500d8  st.w r29,0x0[sp]
ram:000500dc  mov r6,r29
ram:000500de  cmp r0,r29
ram:000500e0  bne 0x000500f0
ram:000500e2  movea 0x44c0,r0,r6
ram:000500e6  jarl 0x000b6166,lp
ram:000500ea  mov r10,r29
ram:000500ec  cmp r0,r29
ram:000500ee  be 0x00050120
ram:000500f0  LAB_ram_000500f0: mov r29,r6
ram:000500f2  mov 0x500a0,r9
ram:000500f8  movea 0x50,r0,r7
ram:000500fc  movea 0xdc,r0,r8
ram:00050100  jarl 0x000b5dd8,lp
ram:00050104  jarl 0x00008a18,lp
ram:00050108  mov 0x0,r10
ram:0005010a  LAB_ram_0005010a: mov r10,r17
ram:0005010c  mul 0xdc,r17,r0
ram:00050110  add 0x1,r10
ram:00050112  zxh r10
ram:00050114  add r29,r17
ram:00050116  st.b r0,0xd8[r17]
ram:0005011a  addi -0x50,r10,r0
ram:0005011e  bnc 0x0005010a
ram:00050120  LAB_ram_00050120: mov r29,r10
ram:00050122  ld.w 0x0[sp],r29
ram:00050126  ld.w 0x4[sp],lp
ram:0005012a  add 0x8,sp
ram:0005012c  jmp [lp]
*/
