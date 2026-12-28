// FUN_ram_00075766 @ ram:00075766  (72 bytes)

void FUN_ram_00075766(int param_1)

{
  uint uVar1;
  
  FUN_ram_0007c310(param_1 + 0x74);
  uVar1 = FUN_ram_000759d0(param_1);
  FUN_ram_000bd96e(param_1 + 0xc,"%d.%d",uVar1 / 10,uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:00075766  add -0x8,sp
ram:00075768  st.w lp,0x4[sp]
ram:0007576c  st.w r29,0x0[sp]
ram:00075770  mov r6,r29
ram:00075772  movea 0x74,r29,r6
ram:00075776  jarl 0x0007c310,lp
ram:0007577a  mov r29,r6
ram:0007577c  jarl 0x000759d0,lp
ram:00075780  movea 0xc,r29,r6
ram:00075784  mov r10,r17
ram:00075786  mov 0xa,r16
ram:00075788  divu r16,r17,r0
ram:0007578c  mov r17,r8
ram:0007578e  mov r10,r14
ram:00075790  mov 0xa,r13
ram:00075792  divu r13,r14,r15
ram:00075796  mov r15,r9
ram:00075798  mov 0xd4bc0,r7
ram:0007579e  jarl 0x000bd96e,lp
ram:000757a2  ld.w 0x4[sp],lp
ram:000757a6  ld.w 0x0[sp],r29
ram:000757aa  add 0x8,sp
ram:000757ac  jmp [lp]
*/
