// FUN_ram_0007c3ac @ ram:0007c3ac  (78 bytes)

void FUN_ram_0007c3ac(int param_1,int param_2,int param_3)

{
  if (param_2 == 0xc) {
    *(char *)(param_3 + 4) = (char)*(undefined2 *)(param_1 + 10);
    *(char *)(param_3 + 5) = (char)((ushort)*(undefined2 *)(param_1 + 10) >> 8);
    *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_3 + 6);
  }
  return;
}


/* ---- disassembly ----
ram:0007c3ac  mov r7,r10
ram:0007c3ae  cmp 0xc,r10
ram:0007c3b0  bne 0x0007c3f8
ram:0007c3b2  addi 0x4,r8,r17
ram:0007c3b6  ld.hu 0xa[r6],r16
ram:0007c3ba  andi 0xff,r16,r15
ram:0007c3be  mov r15,r14
ram:0007c3c0  zxb r14
ram:0007c3c2  st.b r14,0x0[r17]
ram:0007c3c6  addi 0x5,r8,r13
ram:0007c3ca  ld.hu 0xa[r6],r12
ram:0007c3ce  mov r12,r11
ram:0007c3d0  sar 0x8,r11
ram:0007c3d2  andi 0xff,r11,r10
ram:0007c3d6  mov r10,r17
ram:0007c3d8  zxb r17
ram:0007c3da  st.b r17,0x0[r13]
ram:0007c3de  mov 0x0,r10
ram:0007c3e0  mov 0x0,r11
ram:0007c3e2  mov r10,r16
ram:0007c3e4  mov r11,r15
ram:0007c3e6  mov r15,r14
ram:0007c3e8  or r16,r14
ram:0007c3ea  addi 0x6,r8,r13
ram:0007c3ee  ld.bu 0x0[r13],r12
ram:0007c3f2  or r14,r12
ram:0007c3f4  st.b r12,0x0[r13]
ram:0007c3f8  LAB_ram_0007c3f8: jmp [lp]
*/
