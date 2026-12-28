// FUN_ram_000383fa @ ram:000383fa  (46 bytes)

undefined4 FUN_ram_000383fa(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_0003829a(param_1);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000383fa  add -0x8,sp
ram:000383fc  st.w lp,0x4[sp]
ram:00038400  st.w r29,0x0[sp]
ram:00038404  mov r6,r29
ram:00038406  mov r29,r6
ram:00038408  jarl 0x0003829a,lp
ram:0003840c  mov r10,r11
ram:0003840e  cmp r0,r11
ram:00038410  be 0x00038416
ram:00038412  mov 0x0,r11
ram:00038414  br 0x0003841a
ram:00038416  LAB_ram_00038416: ld.w 0x4[r29],r11
ram:0003841a  LAB_ram_0003841a: mov r11,r10
ram:0003841c  ld.w 0x4[sp],lp
ram:00038420  ld.w 0x0[sp],r29
ram:00038424  add 0x8,sp
ram:00038426  jmp [lp]
*/
