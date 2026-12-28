// FUN_ram_0001887e @ ram:0001887e  (78 bytes)

void FUN_ram_0001887e(void)

{
  DAT_ram_010459b1 = DAT_ram_010459b1 | 0xf8;
  DAT_ram_010459c8 = DAT_ram_010459c8 | 0xf8;
  FUN_ram_00026520();
  return;
}


/* ---- disassembly ----
ram:0001887e  add -0x8,sp
ram:00018880  st.w lp,0x4[sp]
ram:00018884  st.w r29,0x0[sp]
ram:00018888  mov r6,r29
ram:0001888a  zxh r29
ram:0001888c  mov 0x104599f,r16
ram:00018892  addi 0x12,r16,r17
ram:00018896  ld.bu 0x0[r17],r15
ram:0001889a  ori 0xf8,r15,r15
ram:0001889e  st.b r15,0x0[r17]
ram:000188a2  mov 0x10459b6,r13
ram:000188a8  addi 0x12,r13,r14
ram:000188ac  ld.bu 0x0[r14],r12
ram:000188b0  ori 0xf8,r12,r12
ram:000188b4  st.b r12,0x0[r14]
ram:000188b8  jarl 0x00026520,lp
ram:000188bc  mov r29,r6
ram:000188be  mov r6,r29
ram:000188c0  ld.w 0x4[sp],lp
ram:000188c4  ld.w 0x0[sp],r29
ram:000188c8  add 0x8,sp
ram:000188ca  jmp [lp]
*/
