// FUN_ram_0008cbfe @ ram:0008cbfe  (42 bytes)

bool FUN_ram_0008cbfe(int param_1)

{
  bool bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x110) < 0x19;
  if (bVar1) {
    *(char *)(param_1 + 0x110) = *(char *)(param_1 + 0x110) + '\x01';
    *(undefined1 *)(param_1 + 0x3661) = 1;
    *(undefined1 *)(param_1 + 0x3663) = 1;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0008cbfe  ld.bu 0x110[r6],r17
ram:0008cc02  addi -0x19,r17,r0
ram:0008cc06  bc 0x0008cc22
ram:0008cc08  ld.bu 0x110[r6],r16
ram:0008cc0c  add 0x1,r16
ram:0008cc0e  st.b r16,0x110[r6]
ram:0008cc12  mov 0x1,r15
ram:0008cc14  st.b r15,0x3661[r6]
ram:0008cc18  mov 0x1,r14
ram:0008cc1a  st.b r14,0x3663[r6]
ram:0008cc1e  mov 0x1,r11
ram:0008cc20  br 0x0008cc24
ram:0008cc22  LAB_ram_0008cc22: mov 0x0,r11
ram:0008cc24  LAB_ram_0008cc24: mov r11,r10
ram:0008cc26  jmp [lp]
*/
