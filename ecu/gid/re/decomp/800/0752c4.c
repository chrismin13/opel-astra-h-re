// FUN_ram_000752c4 @ ram:000752c4  (72 bytes)

void FUN_ram_000752c4(int param_1)

{
  uint uVar1;
  
  FUN_ram_0007be6e(param_1 + 0x74);
  uVar1 = FUN_ram_0007552e(param_1);
  FUN_ram_000bcaae(param_1 + 0xc,"%d.%d",uVar1 / 10,uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:000752c4  add -0x8,sp
ram:000752c6  st.w lp,0x4[sp]
ram:000752ca  st.w r29,0x0[sp]
ram:000752ce  mov r6,r29
ram:000752d0  movea 0x74,r29,r6
ram:000752d4  jarl 0x0007be6e,lp
ram:000752d8  mov r29,r6
ram:000752da  jarl 0x0007552e,lp
ram:000752de  movea 0xc,r29,r6
ram:000752e2  mov r10,r17
ram:000752e4  mov 0xa,r16
ram:000752e6  divu r16,r17,r0
ram:000752ea  mov r17,r8
ram:000752ec  mov r10,r14
ram:000752ee  mov 0xa,r13
ram:000752f0  divu r13,r14,r15
ram:000752f4  mov r15,r9
ram:000752f6  mov 0xd3a84,r7
ram:000752fc  jarl 0x000bcaae,lp
ram:00075300  ld.w 0x4[sp],lp
ram:00075304  ld.w 0x0[sp],r29
ram:00075308  add 0x8,sp
ram:0007530a  jmp [lp]
*/
