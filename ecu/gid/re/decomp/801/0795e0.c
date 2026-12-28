// FUN_ram_000795e0 @ ram:000795e0  (50 bytes)

undefined4 FUN_ram_000795e0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*(uint *)(param_1 + 0xac) < 0x65) ||
     (uVar1 = FUN_ram_0007bda8(param_1 + 0xcc), uVar1 < 0x32c9)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000795e0  add -0x4,sp
ram:000795e2  st.w lp,0x0[sp]
ram:000795e6  mov r6,r10
ram:000795e8  ld.w 0xac[r10],r17
ram:000795ec  addi -0x65,r17,r0
ram:000795f0  bnc 0x00079606
ram:000795f2  movea 0xcc,r10,r6
ram:000795f6  jarl 0x0007bda8,lp
ram:000795fa  mov r10,r11
ram:000795fc  addi -0x32c9,r11,r0
ram:00079600  bnc 0x00079606
ram:00079602  mov 0x1,r11
ram:00079604  br 0x00079608
ram:00079606  LAB_ram_00079606: mov 0x0,r11
ram:00079608  LAB_ram_00079608: mov r11,r10
ram:0007960a  ld.w 0x0[sp],lp
ram:0007960e  add 0x4,sp
ram:00079610  jmp [lp]
*/
