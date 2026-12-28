// FUN_ram_000a905c @ ram:000a905c  (78 bytes)

undefined1 FUN_ram_000a905c(void)

{
  int iVar1;
  
  DAT_ram_01002572 = 0;
  iVar1 = FUN_ram_000a94a6();
  if (((iVar1 == DAT_ram_03ffa060) && (iVar1 != 0)) && (iVar1 = FUN_ram_0006ab6e(), iVar1 != 0)) {
    DAT_ram_01002572 = 1;
  }
  return DAT_ram_01002572;
}


/* ---- disassembly ----
ram:000a905c  add -0x4,sp
ram:000a905e  st.w lp,0x0[sp]
ram:000a9062  movhi 0x100,r0,r1
ram:000a9066  st.b r0,0x2572[r1]
ram:000a906a  jarl 0x000a94a6,lp
ram:000a906e  mov r10,r11
ram:000a9070  movhi 0x400,r0,r17
ram:000a9074  ld.w -0x5fa0[r17],r17
ram:000a9078  cmp r17,r11
ram:000a907a  bne 0x000a9094
ram:000a907c  cmp r0,r11
ram:000a907e  be 0x000a9094
ram:000a9080  jarl 0x0006ab6e,lp
ram:000a9084  mov r10,r11
ram:000a9086  cmp r0,r11
ram:000a9088  be 0x000a9094
ram:000a908a  mov 0x1,r16
ram:000a908c  movhi 0x100,r0,r1
ram:000a9090  st.b r16,0x2572[r1]
ram:000a9094  LAB_ram_000a9094: movhi 0x100,r0,r15
ram:000a9098  ld.bu 0x2572[r15],r15
ram:000a909c  mov r15,r11
ram:000a909e  zxb r11
ram:000a90a0  mov r11,r10
ram:000a90a2  ld.w 0x0[sp],lp
ram:000a90a6  add 0x4,sp
ram:000a90a8  jmp [lp]
*/
