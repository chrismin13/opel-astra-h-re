// FUN_ram_000bc03c @ ram:000bc03c  (72 bytes)

void FUN_ram_000bc03c(undefined2 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000baa34();
  *(undefined2 *)(param_2 + 4) = param_1;
  if (*(code **)(iVar1 + 0x10) == (code *)0x0) {
    FUN_ram_000b8e42(param_2);
  }
  else {
    (**(code **)(iVar1 + 0x10))();
  }
  return;
}


/* ---- disassembly ----
ram:000bc03c  add -0xc,sp
ram:000bc03e  st.w lp,0x8[sp]
ram:000bc042  st.w r28,0x4[sp]
ram:000bc046  mov r7,r28
ram:000bc048  st.w r29,0x0[sp]
ram:000bc04c  shl 0x10,r6
ram:000bc04e  sar 0x10,r6
ram:000bc050  mov r6,r29
ram:000bc052  jarl 0x000baa34,lp
ram:000bc056  st.h r29,0x4[r28]
ram:000bc05a  ld.w 0x10[r10],r29
ram:000bc05e  mov r28,r6
ram:000bc060  cmp r0,r29
ram:000bc062  be 0x000bc070
ram:000bc064  movhi 0xc,r0,lp
ram:000bc068  movea -0x3f92,lp,lp
ram:000bc06c  jmp [r29]
ram:000bc06e  br 0x000bc074
ram:000bc070  LAB_ram_000bc070: jarl 0x000b8e42,lp
ram:000bc074  LAB_ram_000bc074: ld.w 0x4[sp],r28
ram:000bc078  ld.w 0x0[sp],r29
ram:000bc07c  ld.w 0x8[sp],lp
ram:000bc080  add 0xc,sp
ram:000bc082  jmp [lp]
*/
