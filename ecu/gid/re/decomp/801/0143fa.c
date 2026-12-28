// FUN_ram_000143fa @ ram:000143fa  (108 bytes)

void FUN_ram_000143fa(void)

{
  DAT_ram_0104571c = DAT_ram_0104571c & 0xfc | 2;
  if (DAT_ram_01003134 != 0) {
    DAT_ram_01003138 = (ushort)DAT_ram_0104571d * 10;
    DAT_ram_01003134 = 3;
    FUN_ram_0000a15c();
    FUN_ram_0000c754(0,0);
    FUN_ram_0000c1c2(0);
    FUN_ram_00013dea();
  }
  return;
}


/* ---- disassembly ----
ram:000143fa  add -0x4,sp
ram:000143fc  st.w lp,0x0[sp]
ram:00014400  movhi 0x104,r0,r17
ram:00014404  ld.b 0x571c[r17],r17
ram:00014408  movea 0xfc,r0,r18
ram:0001440c  and r18,r17
ram:0001440e  ori 0x2,r17,r17
ram:00014412  movhi 0x104,r0,r1
ram:00014416  st.b r17,0x571c[r1]
ram:0001441a  movhi 0x100,r0,r15
ram:0001441e  ld.w 0x3134[r15],r15
ram:00014422  cmp r0,r15
ram:00014424  be 0x0001445e
ram:00014426  movhi 0x104,r0,r13
ram:0001442a  ld.bu 0x571d[r13],r13
ram:0001442e  mulhi 0xa,r13,r14
ram:00014432  mov r14,r12
ram:00014434  sxh r12
ram:00014436  movhi 0x100,r0,r1
ram:0001443a  st.h r12,0x3138[r1]
ram:0001443e  mov 0x3,r11
ram:00014440  movhi 0x100,r0,r1
ram:00014444  st.w r11,0x3134[r1]
ram:00014448  jarl 0x0000a15c,lp
ram:0001444c  mov 0x0,r6
ram:0001444e  mov 0x0,r7
ram:00014450  jarl 0x0000c754,lp
ram:00014454  mov 0x0,r6
ram:00014456  jarl 0x0000c1c2,lp
ram:0001445a  jarl 0x00013dea,lp
ram:0001445e  LAB_ram_0001445e: ld.w 0x0[sp],lp
ram:00014462  add 0x4,sp
ram:00014464  jmp [lp]
*/
