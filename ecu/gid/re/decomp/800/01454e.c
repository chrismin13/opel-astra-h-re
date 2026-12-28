// FUN_ram_0001454e @ ram:0001454e  (98 bytes)

undefined1 FUN_ram_0001454e(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if ((&DAT_ram_000c1310)[param_2 & 0xffff] == '\0') {
    uVar1 = FUN_ram_00013f8a(param_1,param_2);
  }
  else if ((&DAT_ram_000c1310)[param_2 & 0xffff] == '\x01') {
    uVar1 = FUN_ram_0000d902(param_1,param_2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001454e  addi -0x14,sp,sp
ram:00014552  st.w r7,0x8[sp]
ram:00014556  st.w r6,0x4[sp]
ram:0001455a  st.w lp,0x0[sp]
ram:0001455e  mov 0x1,r11
ram:00014560  ld.hu 0x8[sp],r16
ram:00014564  mov 0xc1310,r15
ram:0001456a  mov r16,r17
ram:0001456c  add r15,r17
ram:0001456e  ld.bu 0x0[r17],r10
ram:00014572  cmp 0x1,r10
ram:00014574  bc 0x0001458c
ram:00014576  bne 0x0001459e
ram:00014578  movea 0x4,sp,r10
ram:0001457c  ld.w 0x0[r10],r6
ram:00014580  ld.w 0x4[r10],r7
ram:00014584  jarl 0x0000d902,lp
ram:00014588  mov r10,r11
ram:0001458a  br 0x0001459e
ram:0001458c  LAB_ram_0001458c: movea 0x4,sp,r10
ram:00014590  ld.w 0x0[r10],r6
ram:00014594  ld.w 0x4[r10],r7
ram:00014598  jarl 0x00013f8a,lp
ram:0001459c  mov r10,r11
ram:0001459e  LAB_ram_0001459e: mov r11,r14
ram:000145a0  mov r14,r11
ram:000145a2  zxb r11
ram:000145a4  mov r11,r10
ram:000145a6  ld.w 0x0[sp],lp
ram:000145aa  addi 0x14,sp,sp
ram:000145ae  jmp [lp]
*/
