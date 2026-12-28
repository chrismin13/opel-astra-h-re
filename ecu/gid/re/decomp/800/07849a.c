// FUN_ram_0007849a @ ram:0007849a  (64 bytes)

void FUN_ram_0007849a(int param_1,uint param_2)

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
ram:0007849a  mov -0x1,r16
ram:0007849c  ld.w 0xb0[r6],r15
ram:000784a0  mov r16,r17
ram:000784a2  sub r15,r17
ram:000784a4  cmp r7,r17
ram:000784a6  bc 0x000784b4
ram:000784a8  ld.w 0xb0[r6],r14
ram:000784ac  add r7,r14
ram:000784ae  st.w r14,0xb0[r6]
ram:000784b2  br 0x000784d8
ram:000784b4  LAB_ram_000784b4: ld.bu 0xac[r6],r13
ram:000784b8  addi -0xfe,r13,r0
ram:000784bc  bnc 0x000784c4
ram:000784be  st.b r0,0xac[r6]
ram:000784c2  br 0x000784ce
ram:000784c4  LAB_ram_000784c4: ld.bu 0xac[r6],r12
ram:000784c8  add 0x1,r12
ram:000784ca  st.b r12,0xac[r6]
ram:000784ce  LAB_ram_000784ce: ld.w 0xb0[r6],r11
ram:000784d2  add r7,r11
ram:000784d4  st.w r11,0xb0[r6]
ram:000784d8  LAB_ram_000784d8: jmp [lp]
*/
