// FUN_ram_0007c84e @ ram:0007c84e  (78 bytes)

void FUN_ram_0007c84e(int param_1,int param_2,int param_3)

{
  if (param_2 == 0xc) {
    *(char *)(param_3 + 4) = (char)*(undefined2 *)(param_1 + 10);
    *(char *)(param_3 + 5) = (char)((ushort)*(undefined2 *)(param_1 + 10) >> 8);
    *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_3 + 6);
  }
  return;
}


/* ---- disassembly ----
ram:0007c84e  mov r7,r10
ram:0007c850  cmp 0xc,r10
ram:0007c852  bne 0x0007c89a
ram:0007c854  addi 0x4,r8,r17
ram:0007c858  ld.hu 0xa[r6],r16
ram:0007c85c  andi 0xff,r16,r15
ram:0007c860  mov r15,r14
ram:0007c862  zxb r14
ram:0007c864  st.b r14,0x0[r17]
ram:0007c868  addi 0x5,r8,r13
ram:0007c86c  ld.hu 0xa[r6],r12
ram:0007c870  mov r12,r11
ram:0007c872  sar 0x8,r11
ram:0007c874  andi 0xff,r11,r10
ram:0007c878  mov r10,r17
ram:0007c87a  zxb r17
ram:0007c87c  st.b r17,0x0[r13]
ram:0007c880  mov 0x0,r10
ram:0007c882  mov 0x0,r11
ram:0007c884  mov r10,r16
ram:0007c886  mov r11,r15
ram:0007c888  mov r15,r14
ram:0007c88a  or r16,r14
ram:0007c88c  addi 0x6,r8,r13
ram:0007c890  ld.bu 0x0[r13],r12
ram:0007c894  or r14,r12
ram:0007c896  st.b r12,0x0[r13]
ram:0007c89a  LAB_ram_0007c89a: jmp [lp]
*/
