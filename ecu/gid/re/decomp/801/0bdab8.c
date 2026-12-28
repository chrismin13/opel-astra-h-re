// FUN_ram_000bdab8 @ ram:000bdab8  (74 bytes)

uint FUN_ram_000bdab8(uint param_1,uint param_2,uint param_3)

{
  for (; param_1 != 0; param_1 = param_1 / 10) {
    *(char *)(param_2 - 1) = (char)(param_1 % 10) + '0';
    param_2 = param_2 - 1;
  }
  if (param_3 != 0) {
    for (; param_3 < param_2; param_2 = param_2 - 1) {
      *(undefined1 *)(param_2 - 1) = 0x30;
    }
  }
  return param_2;
}


/* ---- disassembly ----
ram:000bdab8  add -0x8,sp
ram:000bdaba  st.w lp,0x4[sp]
ram:000bdabe  st.w r28,0x0[sp]
ram:000bdac2  mov sp,r28
ram:000bdac4  br 0x000bdadc
ram:000bdac6  LAB_ram_000bdac6: mov r6,r11
ram:000bdac8  mov 0xa,r10
ram:000bdaca  divu r10,r11,r12
ram:000bdace  addi 0x30,r12,r12
ram:000bdad2  st.b r12,-0x1[r7]
ram:000bdad6  add -0x1,r7
ram:000bdad8  divu r10,r6,r0
ram:000bdadc  LAB_ram_000bdadc: cmp r0,r6
ram:000bdade  bne 0x000bdac6
ram:000bdae0  cmp r0,r8
ram:000bdae2  be 0x000bdaf4
ram:000bdae4  br 0x000bdaf0
ram:000bdae6  LAB_ram_000bdae6: movea 0x30,r0,r6
ram:000bdaea  st.b r6,-0x1[r7]
ram:000bdaee  add -0x1,r7
ram:000bdaf0  LAB_ram_000bdaf0: cmp r7,r8
ram:000bdaf2  bc 0x000bdae6
ram:000bdaf4  LAB_ram_000bdaf4: ld.w 0x0[sp],r28
ram:000bdaf8  ld.w 0x4[sp],lp
ram:000bdafc  mov r7,r10
ram:000bdafe  add 0x8,sp
ram:000bdb00  jmp [lp]
*/
