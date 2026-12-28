// FUN_ram_0008d5c4 @ ram:0008d5c4  (42 bytes)

bool FUN_ram_0008d5c4(int param_1)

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
ram:0008d5c4  ld.bu 0x110[r6],r17
ram:0008d5c8  addi -0x19,r17,r0
ram:0008d5cc  bc 0x0008d5e8
ram:0008d5ce  ld.bu 0x110[r6],r16
ram:0008d5d2  add 0x1,r16
ram:0008d5d4  st.b r16,0x110[r6]
ram:0008d5d8  mov 0x1,r15
ram:0008d5da  st.b r15,0x3661[r6]
ram:0008d5de  mov 0x1,r14
ram:0008d5e0  st.b r14,0x3663[r6]
ram:0008d5e4  mov 0x1,r11
ram:0008d5e6  br 0x0008d5ea
ram:0008d5e8  LAB_ram_0008d5e8: mov 0x0,r11
ram:0008d5ea  LAB_ram_0008d5ea: mov r11,r10
ram:0008d5ec  jmp [lp]
*/
