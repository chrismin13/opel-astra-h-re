// FUN_ram_000614c2 @ ram:000614c2  (62 bytes)

void FUN_ram_000614c2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_ram_00039638(param_1 + 0x9c);
  uVar1 = FUN_ram_00038c28(param_2);
  FUN_ram_000393f6(param_1 + 0x9c,param_2,uVar1,1);
  return;
}


/* ---- disassembly ----
ram:000614c2  add -0xc,sp
ram:000614c4  st.w lp,0x8[sp]
ram:000614c8  st.w r28,0x4[sp]
ram:000614cc  mov r7,r28
ram:000614ce  st.w r29,0x0[sp]
ram:000614d2  mov r6,r29
ram:000614d4  movea 0x9c,r29,r6
ram:000614d8  jarl 0x00039638,lp
ram:000614dc  mov r28,r6
ram:000614de  jarl 0x00038c28,lp
ram:000614e2  mov r10,r8
ram:000614e4  movea 0x9c,r29,r6
ram:000614e8  mov r28,r7
ram:000614ea  mov 0x1,r9
ram:000614ec  jarl 0x000393f6,lp
ram:000614f0  ld.w 0x4[sp],r28
ram:000614f4  ld.w 0x0[sp],r29
ram:000614f8  ld.w 0x8[sp],lp
ram:000614fc  add 0xc,sp
ram:000614fe  jmp [lp]
*/
