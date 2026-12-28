// FUN_ram_00068454 @ ram:00068454  (50 bytes)

undefined1 FUN_ram_00068454(int *param_1)

{
  undefined1 uVar1;
  
  if (*param_1 == 2) {
    uVar1 = 0;
    if (param_1[2] != 0) {
      uVar1 = FUN_ram_00068454();
    }
  }
  else {
    uVar1 = *param_1 == 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00068454  add -0x4,sp
ram:00068456  st.w lp,0x0[sp]
ram:0006845a  ld.w 0x0[r6],r10
ram:0006845e  cmp 0x2,r10
ram:00068460  bne 0x00068474
ram:00068462  ld.w 0x8[r6],r6
ram:00068466  mov 0x0,r10
ram:00068468  cmp r0,r6
ram:0006846a  be 0x0006847e
ram:0006846c  jarl 0x00068454,lp
ram:00068470  zxb r10
ram:00068472  br 0x0006847e
ram:00068474  LAB_ram_00068474: cmp 0x1,r10
ram:00068476  setfe r17
ram:0006847a  mov r17,r10
ram:0006847c  zxb r10
ram:0006847e  LAB_ram_0006847e: ld.w 0x0[sp],lp
ram:00068482  add 0x4,sp
ram:00068484  jmp [lp]
*/
