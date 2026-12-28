// host_open @ ram:000bb548  (98 bytes)

/* Host call 4 */

void host_open(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_2 & 0x100) == 0) {
    uVar1 = 0x30004;
    param_3 = param_2;
  }
  else {
    uVar1 = 0x40004;
  }
  host_call(uVar1,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000bb548  addi -0x20,sp,sp
ram:000bb54c  st.w r9,0x1c[sp]
ram:000bb550  st.w lp,0xc[sp]
ram:000bb554  st.w r28,0x8[sp]
ram:000bb558  addi 0x8,sp,r28
ram:000bb55c  mov r7,r9
ram:000bb55e  st.w r8,0x18[sp]
ram:000bb562  mov r9,r12
ram:000bb564  shr 0x9,r12
ram:000bb566  mov r6,r7
ram:000bb568  mov r9,r8
ram:000bb56a  bnc 0x000bb592
ram:000bb56c  movea 0x10,sp,r10
ram:000bb570  andi 0x7,r10,r10
ram:000bb574  st.w r10,0x4[sp]
ram:000bb578  movea 0x1b,sp,r11
ram:000bb57c  mov -0x4,r12
ram:000bb57e  and r12,r11
ram:000bb580  add 0x4,r11
ram:000bb582  st.w r11,0x0[sp]
ram:000bb586  ld.w -0x4[r11],r9
ram:000bb58a  mov 0x40004,r6
ram:000bb590  br 0x000bb598
ram:000bb592  LAB_ram_000bb592: mov 0x30004,r6
ram:000bb598  LAB_ram_000bb598: jarl 0x000bb436,lp
ram:000bb59c  ld.w 0xc[sp],lp
ram:000bb5a0  ld.w 0x8[sp],r28
ram:000bb5a4  addi 0x20,sp,sp
ram:000bb5a8  jmp [lp]
*/
