// FUN_ram_00057798 @ ram:00057798  (68 bytes)

void FUN_ram_00057798(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00050760();
  if (*(char *)(param_1 + 0x69c) == '\0') {
    FUN_ram_0005a0a0(iVar1 + 0x16458 + (uint)*(byte *)(iVar1 + 0x16f4e) * 400);
  }
  else {
    FUN_ram_0005a03e();
  }
  return;
}


/* ---- disassembly ----
ram:00057798  add -0x8,sp
ram:0005779a  st.w lp,0x4[sp]
ram:0005779e  st.w r29,0x0[sp]
ram:000577a2  mov r6,r29
ram:000577a4  jarl 0x00050760,lp
ram:000577a8  movhi 0x1,r10,r10
ram:000577ac  movea 0x5c14,r10,r10
ram:000577b0  ld.bu 0x133a[r10],r16
ram:000577b4  ld.bu 0x69c[r29],r14
ram:000577b8  mulhi 0x190,r16,r17
ram:000577bc  movea 0x844,r10,r6
ram:000577c0  add r17,r6
ram:000577c2  cmp r0,r14
ram:000577c4  be 0x000577cc
ram:000577c6  jarl 0x0005a03e,lp
ram:000577ca  br 0x000577d0
ram:000577cc  LAB_ram_000577cc: jarl 0x0005a0a0,lp
ram:000577d0  LAB_ram_000577d0: ld.w 0x0[sp],r29
ram:000577d4  ld.w 0x4[sp],lp
ram:000577d8  add 0x8,sp
ram:000577da  jmp [lp]
*/
