// FUN_ram_0007552e @ ram:0007552e  (118 bytes)

uint FUN_ram_0007552e(int param_1)

{
  int iVar1;
  uint local_c;
  
  local_c = 0;
  iVar1 = FUN_ram_00070ef2(param_1);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    local_c = *(uint *)(param_1 + 0x68);
    FUN_ram_00075636(param_1,&local_c);
    local_c = local_c / 1000;
  }
  else {
    local_c = *(uint *)(param_1 + 0x68);
    FUN_ram_00075636(param_1,&local_c);
    local_c = local_c / 0x649;
  }
  return local_c;
}


/* ---- disassembly ----
ram:0007552e  add -0xc,sp
ram:00075530  st.w lp,0x8[sp]
ram:00075534  st.w r29,0x4[sp]
ram:00075538  mov r6,r29
ram:0007553a  st.w r0,0x0[sp]
ram:0007553e  mov r29,r6
ram:00075540  jarl 0x00070ef2,lp
ram:00075544  cmp r0,r10
ram:00075546  be 0x0007554c
ram:00075548  cmp 0x1,r10
ram:0007554a  bne 0x00075570
ram:0007554c  LAB_ram_0007554c: ld.w 0x68[r29],r17
ram:00075550  st.w r17,0x0[sp]
ram:00075554  mov r29,r6
ram:00075556  movea 0x0,sp,r7
ram:0007555a  jarl 0x00075636,lp
ram:0007555e  ld.w 0x0[sp],r16
ram:00075562  movea 0x3e8,r0,r15
ram:00075566  divu r15,r16,r0
ram:0007556a  st.w r16,0x0[sp]
ram:0007556e  br 0x00075592
ram:00075570  LAB_ram_00075570: ld.w 0x68[r29],r14
ram:00075574  st.w r14,0x0[sp]
ram:00075578  mov r29,r6
ram:0007557a  movea 0x0,sp,r7
ram:0007557e  jarl 0x00075636,lp
ram:00075582  ld.w 0x0[sp],r13
ram:00075586  movea 0x649,r0,r12
ram:0007558a  divu r12,r13,r0
ram:0007558e  st.w r13,0x0[sp]
ram:00075592  LAB_ram_00075592: ld.w 0x0[sp],r11
ram:00075596  mov r11,r10
ram:00075598  ld.w 0x8[sp],lp
ram:0007559c  ld.w 0x4[sp],r29
ram:000755a0  add 0xc,sp
ram:000755a2  jmp [lp]
*/
