// FUN_ram_0006202a @ ram:0006202a  (54 bytes)

void FUN_ram_0006202a(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006202a  add -0xc,sp
ram:0006202c  st.w lp,0x8[sp]
ram:00062030  st.w r28,0x4[sp]
ram:00062034  st.w r29,0x0[sp]
ram:00062038  mov r6,r29
ram:0006203a  mov r7,r28
ram:0006203c  cmp r0,r29
ram:0006203e  be 0x00062050
ram:00062040  mov 0x0,r7
ram:00062042  jarl 0x000690f8,lp
ram:00062046  shr 0x1,r28
ram:00062048  bnc 0x00062050
ram:0006204a  mov r29,r6
ram:0006204c  jarl 0x000b62e8,lp
ram:00062050  LAB_ram_00062050: ld.w 0x4[sp],r28
ram:00062054  ld.w 0x0[sp],r29
ram:00062058  ld.w 0x8[sp],lp
ram:0006205c  add 0xc,sp
ram:0006205e  jmp [lp]
*/
