// FUN_ram_0004236e @ ram:0004236e  (80 bytes)

undefined4 FUN_ram_0004236e(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,s_DELPH04_ram_00008590,7);
    *(undefined1 *)(param_2 + 7) = 0x30;
    *(undefined1 *)(param_2 + 8) = 0x30;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004236e  add -0x8,sp
ram:00042370  st.w lp,0x4[sp]
ram:00042374  st.w r29,0x0[sp]
ram:00042378  mov r7,r29
ram:0004237a  zxb r9
ram:0004237c  mov r9,r17
ram:0004237e  cmp r0,r17
ram:00042380  be 0x00042388
ram:00042382  movea 0x31,r0,r11
ram:00042386  br 0x000423b0
ram:00042388  LAB_ram_00042388: mov r29,r6
ram:0004238a  mov 0x8590,r7
ram:00042390  mov 0x7,r8
ram:00042392  jarl 0x000abd0e,lp
ram:00042396  addi 0x7,r29,r16
ram:0004239a  movea 0x30,r0,r15
ram:0004239e  st.b r15,0x0[r16]
ram:000423a2  addi 0x8,r29,r14
ram:000423a6  movea 0x30,r0,r13
ram:000423aa  st.b r13,0x0[r14]
ram:000423ae  mov 0x0,r11
ram:000423b0  LAB_ram_000423b0: mov r11,r10
ram:000423b2  ld.w 0x4[sp],lp
ram:000423b6  ld.w 0x0[sp],r29
ram:000423ba  add 0x8,sp
ram:000423bc  jmp [lp]
*/
