// FUN_ram_0006841a @ ram:0006841a  (50 bytes)

undefined1 FUN_ram_0006841a(int *param_1)

{
  undefined1 uVar1;
  
  if (*param_1 == 2) {
    uVar1 = 0;
    if (param_1[2] != 0) {
      uVar1 = FUN_ram_0006841a();
    }
  }
  else {
    uVar1 = *param_1 == 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006841a  add -0x4,sp
ram:0006841c  st.w lp,0x0[sp]
ram:00068420  ld.w 0x0[r6],r10
ram:00068424  cmp 0x2,r10
ram:00068426  bne 0x0006843a
ram:00068428  ld.w 0x8[r6],r6
ram:0006842c  mov 0x0,r10
ram:0006842e  cmp r0,r6
ram:00068430  be 0x00068444
ram:00068432  jarl 0x0006841a,lp
ram:00068436  zxb r10
ram:00068438  br 0x00068444
ram:0006843a  LAB_ram_0006843a: cmp 0x1,r10
ram:0006843c  setfe r17
ram:00068440  mov r17,r10
ram:00068442  zxb r10
ram:00068444  LAB_ram_00068444: ld.w 0x0[sp],lp
ram:00068448  add 0x4,sp
ram:0006844a  jmp [lp]
*/
