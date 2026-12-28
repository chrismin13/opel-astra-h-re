// CWnd_IsInverse @ ram:00066d8e  (50 bytes)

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
ram:00066d8e  add -0x4,sp
ram:00066d90  st.w lp,0x0[sp]
ram:00066d94  ld.w 0x0[r6],r10
ram:00066d98  cmp 0x2,r10
ram:00066d9a  bne 0x00066dae
ram:00066d9c  ld.w 0x8[r6],r6
ram:00066da0  mov 0x0,r10
ram:00066da2  cmp r0,r6
ram:00066da4  be 0x00066db8
ram:00066da6  jarl 0x00066d8e,lp
ram:00066daa  zxb r10
ram:00066dac  br 0x00066db8
ram:00066dae  LAB_ram_00066dae: cmp 0x1,r10
ram:00066db0  setfe r17
ram:00066db4  mov r17,r10
ram:00066db6  zxb r10
ram:00066db8  LAB_ram_00066db8: ld.w 0x0[sp],lp
ram:00066dbc  add 0x4,sp
ram:00066dbe  jmp [lp]
*/
