// FUN_ram_0000f922 @ ram:0000f922  (74 bytes)

undefined4 FUN_ram_0000f922(int param_1)

{
  if (*(int *)(&DAT_ram_01003088 + param_1 * 4) == 7) {
    (&DAT_ram_01003081)[param_1 * 4] = (&DAT_ram_01003081)[param_1 * 4] | 0x10;
  }
  else {
    FUN_ram_0000ccc8(param_1,5);
  }
  return 0;
}


/* ---- disassembly ----
ram:0000f922  add -0x4,sp
ram:0000f924  st.w lp,0x0[sp]
ram:0000f928  mov r6,r10
ram:0000f92a  mov r10,r16
ram:0000f92c  shl 0x2,r16
ram:0000f92e  mov r16,r17
ram:0000f930  mov 0x1003088,r14
ram:0000f936  mov r17,r15
ram:0000f938  add r14,r15
ram:0000f93a  ld.w 0x0[r15],r13
ram:0000f93e  cmp 0x7,r13
ram:0000f940  bne 0x0000f958
ram:0000f942  mov r10,r11
ram:0000f944  shl 0x2,r11
ram:0000f946  mov r11,r12
ram:0000f948  mov 0x1003080,r17
ram:0000f94e  mov r12,r10
ram:0000f950  add r17,r10
ram:0000f952  set1 0x4,0x1[r10]
ram:0000f956  br 0x0000f960
ram:0000f958  LAB_ram_0000f958: mov r10,r6
ram:0000f95a  mov 0x5,r7
ram:0000f95c  jarl 0x0000ccc8,lp
ram:0000f960  LAB_ram_0000f960: mov 0x0,r11
ram:0000f962  mov r11,r10
ram:0000f964  ld.w 0x0[sp],lp
ram:0000f968  add 0x4,sp
ram:0000f96a  jmp [lp]
*/
