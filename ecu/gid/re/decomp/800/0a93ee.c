// FUN_ram_000a93ee @ ram:000a93ee  (70 bytes)

undefined4 FUN_ram_000a93ee(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023edc(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_010714e4,0x41,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a93ee  add -0x8,sp
ram:000a93f0  st.w lp,0x4[sp]
ram:000a93f4  st.w r29,0x0[sp]
ram:000a93f8  mov r6,r29
ram:000a93fa  mov 0x0,r10
ram:000a93fc  mov 0x4,r6
ram:000a93fe  jarl 0x00023edc,lp
ram:000a9402  mov r10,r11
ram:000a9404  cmp r0,r11
ram:000a9406  bne 0x000a940c
ram:000a9408  mov 0x0,r11
ram:000a940a  br 0x000a9426
ram:000a940c  LAB_ram_000a940c: movea 0x41,r0,r10
ram:000a9410  mov r10,r17
ram:000a9412  mov r17,r7
ram:000a9414  ld.w 0x8[r29],r9
ram:000a9418  mov 0x10714e4,r6
ram:000a941e  mov 0x8,r8
ram:000a9420  jarl 0x0002232a,lp
ram:000a9424  mov 0x0,r11
ram:000a9426  LAB_ram_000a9426: mov r11,r10
ram:000a9428  ld.w 0x4[sp],lp
ram:000a942c  ld.w 0x0[sp],r29
ram:000a9430  add 0x8,sp
ram:000a9432  jmp [lp]
*/
