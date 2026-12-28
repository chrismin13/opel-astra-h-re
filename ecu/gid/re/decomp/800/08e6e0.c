// FUN_ram_0008e6e0 @ ram:0008e6e0  (52 bytes)

bool FUN_ram_0008e6e0(int param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = *(byte *)(param_1 + 10) < 0x1e;
  if (bVar1) {
    *(undefined4 *)((uint)*(byte *)(param_1 + 10) * 4 + param_1 + 0x14) = param_2;
    *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + '\x01';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0008e6e0  ld.bu 0xa[r6],r17
ram:0008e6e4  addi -0x1e,r17,r0
ram:0008e6e8  bc 0x0008e70e
ram:0008e6ea  ld.bu 0xa[r6],r14
ram:0008e6ee  mov r14,r15
ram:0008e6f0  shl 0x2,r15
ram:0008e6f2  mov r15,r16
ram:0008e6f4  movea 0x14,r6,r12
ram:0008e6f8  mov r16,r13
ram:0008e6fa  add r12,r13
ram:0008e6fc  st.w r7,0x0[r13]
ram:0008e700  ld.bu 0xa[r6],r11
ram:0008e704  add 0x1,r11
ram:0008e706  st.b r11,0xa[r6]
ram:0008e70a  mov 0x1,r11
ram:0008e70c  br 0x0008e710
ram:0008e70e  LAB_ram_0008e70e: mov 0x0,r11
ram:0008e710  LAB_ram_0008e710: mov r11,r10
ram:0008e712  jmp [lp]
*/
