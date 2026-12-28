// FUN_ram_0003859a @ ram:0003859a  (62 bytes)

undefined4 FUN_ram_0003859a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_0003853c(param_1);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    FUN_ram_00038654(param_1,uVar2);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003859a  add -0xc,sp
ram:0003859c  st.w lp,0x8[sp]
ram:000385a0  st.w r28,0x4[sp]
ram:000385a4  st.w r29,0x0[sp]
ram:000385a8  mov r6,r28
ram:000385aa  mov 0x0,r29
ram:000385ac  mov r28,r6
ram:000385ae  jarl 0x0003853c,lp
ram:000385b2  mov r10,r11
ram:000385b4  cmp r0,r11
ram:000385b6  bne 0x000385c4
ram:000385b8  ld.w 0x4[r28],r29
ram:000385bc  mov r28,r6
ram:000385be  mov r29,r7
ram:000385c0  jarl 0x00038654,lp
ram:000385c4  LAB_ram_000385c4: mov r29,r11
ram:000385c6  mov r11,r10
ram:000385c8  ld.w 0x8[sp],lp
ram:000385cc  ld.w 0x0[sp],r29
ram:000385d0  ld.w 0x4[sp],r28
ram:000385d4  add 0xc,sp
ram:000385d6  jmp [lp]
*/
