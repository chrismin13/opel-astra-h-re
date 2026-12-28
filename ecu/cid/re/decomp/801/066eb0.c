// CWnd_IsInverse @ ram:00066eb0  (50 bytes)

/* 1 inverse, 2 as the parent */

undefined1 CWnd_IsInverse(int *param_1)

{
  undefined1 uVar1;
  
  if (*param_1 == 2) {
    uVar1 = 0;
    if (param_1[2] != 0) {
      uVar1 = CWnd_IsInverse();
    }
  }
  else {
    uVar1 = *param_1 == 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00066eb0  add -0x4,sp
ram:00066eb2  st.w lp,0x0[sp]
ram:00066eb6  ld.w 0x0[r6],r10
ram:00066eba  cmp 0x2,r10
ram:00066ebc  bne 0x00066ed0
ram:00066ebe  ld.w 0x8[r6],r6
ram:00066ec2  mov 0x0,r10
ram:00066ec4  cmp r0,r6
ram:00066ec6  be 0x00066eda
ram:00066ec8  jarl 0x00066eb0,lp
ram:00066ecc  zxb r10
ram:00066ece  br 0x00066eda
ram:00066ed0  LAB_ram_00066ed0: cmp 0x1,r10
ram:00066ed2  setfe r17
ram:00066ed6  mov r17,r10
ram:00066ed8  zxb r10
ram:00066eda  LAB_ram_00066eda: ld.w 0x0[sp],lp
ram:00066ede  add 0x4,sp
ram:00066ee0  jmp [lp]
*/
