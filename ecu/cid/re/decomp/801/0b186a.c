// gl_poly_prev_y @ ram:000b186a  (46 bytes)

/* Last different y before a polygon point */

int gl_poly_prev_y(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if (param_3 + -1 <= iVar2) {
      return param_4;
    }
    if (param_2 == 0) {
      param_2 = param_3;
    }
    param_2 = param_2 + -1;
    iVar1 = (int)*(short *)(param_2 * 4 + param_1 + 2);
    if (iVar1 != param_4) break;
    iVar2 = iVar2 + 1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000b186a  mov r9,r11
ram:000b186c  mov 0x0,r10
ram:000b186e  br 0x000b188c
ram:000b1870  LAB_ram_000b1870: cmp r0,r7
ram:000b1872  bne 0x000b1876
ram:000b1874  mov r8,r7
ram:000b1876  LAB_ram_000b1876: add -0x1,r7
ram:000b1878  mov r7,r17
ram:000b187a  shl 0x2,r17
ram:000b187c  add r6,r17
ram:000b187e  ld.h 0x2[r17],r9
ram:000b1882  cmp r11,r9
ram:000b1884  be 0x000b188a
ram:000b1886  mov r9,r10
ram:000b1888  br 0x000b1896
ram:000b188a  LAB_ram_000b188a: add 0x1,r10
ram:000b188c  LAB_ram_000b188c: addi -0x1,r8,r14
ram:000b1890  cmp r14,r10
ram:000b1892  blt 0x000b1870
ram:000b1894  mov r11,r10
ram:000b1896  LAB_ram_000b1896: jmp [lp]
*/
