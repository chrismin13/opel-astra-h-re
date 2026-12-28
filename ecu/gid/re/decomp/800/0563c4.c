// FUN_ram_000563c4 @ ram:000563c4  (70 bytes)

void FUN_ram_000563c4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    iVar1 = FUN_ram_0005073e();
    uVar2 = FUN_ram_00038eca(iVar1 + 0x178c8);
    FUN_ram_000614c6(param_1 + 0xf8,iVar1 + 0x178c8,uVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000563c4  add -0xc,sp
ram:000563c6  st.w lp,0x8[sp]
ram:000563ca  st.w r29,0x0[sp]
ram:000563ce  st.w r28,0x4[sp]
ram:000563d2  mov r6,r28
ram:000563d4  ld.bu 0xd8[r28],r17
ram:000563d8  cmp r0,r17
ram:000563da  be 0x000563fa
ram:000563dc  jarl 0x0005073e,lp
ram:000563e0  movhi 0x1,r10,r29
ram:000563e4  movea 0x78c8,r29,r29
ram:000563e8  mov r29,r6
ram:000563ea  jarl 0x00038eca,lp
ram:000563ee  mov r10,r8
ram:000563f0  movea 0xf8,r28,r6
ram:000563f4  mov r29,r7
ram:000563f6  jarl 0x000614c6,lp
ram:000563fa  LAB_ram_000563fa: ld.w 0x4[sp],r28
ram:000563fe  ld.w 0x0[sp],r29
ram:00056402  ld.w 0x8[sp],lp
ram:00056406  add 0xc,sp
ram:00056408  jmp [lp]
*/
