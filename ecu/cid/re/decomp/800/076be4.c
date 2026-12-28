// CAbsConsumption_Add @ ram:00076be4  (64 bytes)

/* Adds fuel (10 uL) with overflow count */

void CAbsConsumption_Add(int param_1,uint param_2)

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
ram:00076be4  mov -0x1,r16
ram:00076be6  ld.w 0xb0[r6],r15
ram:00076bea  mov r16,r17
ram:00076bec  sub r15,r17
ram:00076bee  cmp r7,r17
ram:00076bf0  bc 0x00076bfe
ram:00076bf2  ld.w 0xb0[r6],r14
ram:00076bf6  add r7,r14
ram:00076bf8  st.w r14,0xb0[r6]
ram:00076bfc  br 0x00076c22
ram:00076bfe  LAB_ram_00076bfe: ld.bu 0xac[r6],r13
ram:00076c02  addi -0xfe,r13,r0
ram:00076c06  bnc 0x00076c0e
ram:00076c08  st.b r0,0xac[r6]
ram:00076c0c  br 0x00076c18
ram:00076c0e  LAB_ram_00076c0e: ld.bu 0xac[r6],r12
ram:00076c12  add 0x1,r12
ram:00076c14  st.b r12,0xac[r6]
ram:00076c18  LAB_ram_00076c18: ld.w 0xb0[r6],r11
ram:00076c1c  add r7,r11
ram:00076c1e  st.w r11,0xb0[r6]
ram:00076c22  LAB_ram_00076c22: jmp [lp]
*/
