// FUN_ram_0007893c @ ram:0007893c  (64 bytes)

void FUN_ram_0007893c(int param_1,uint param_2)

{
  if (-*(int *)(param_1 + 0xb0) - 1U < param_2) {
    if (*(byte *)(param_1 + 0xac) < 0xfe) {
      *(char *)(param_1 + 0xac) = *(char *)(param_1 + 0xac) + '\x01';
    }
    else {
      *(undefined1 *)(param_1 + 0xac) = 0;
    }
    *(uint *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + param_2;
  }
  else {
    *(uint *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + param_2;
  }
  return;
}


/* ---- disassembly ----
ram:0007893c  mov -0x1,r16
ram:0007893e  ld.w 0xb0[r6],r15
ram:00078942  mov r16,r17
ram:00078944  sub r15,r17
ram:00078946  cmp r7,r17
ram:00078948  bc 0x00078956
ram:0007894a  ld.w 0xb0[r6],r14
ram:0007894e  add r7,r14
ram:00078950  st.w r14,0xb0[r6]
ram:00078954  br 0x0007897a
ram:00078956  LAB_ram_00078956: ld.bu 0xac[r6],r13
ram:0007895a  addi -0xfe,r13,r0
ram:0007895e  bnc 0x00078966
ram:00078960  st.b r0,0xac[r6]
ram:00078964  br 0x00078970
ram:00078966  LAB_ram_00078966: ld.bu 0xac[r6],r12
ram:0007896a  add 0x1,r12
ram:0007896c  st.b r12,0xac[r6]
ram:00078970  LAB_ram_00078970: ld.w 0xb0[r6],r11
ram:00078974  add r7,r11
ram:00078976  st.w r11,0xb0[r6]
ram:0007897a  LAB_ram_0007897a: jmp [lp]
*/
