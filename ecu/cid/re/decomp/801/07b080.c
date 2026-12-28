// CCounterParkHeater_DpidRequest @ ram:0007b080  (78 bytes)

/* DPID 0C b4-5 */

void CCounterParkHeater_DpidRequest(int param_1,int param_2,int param_3)

{
  if (param_2 == 0xc) {
    *(char *)(param_3 + 4) = (char)*(undefined2 *)(param_1 + 10);
    *(char *)(param_3 + 5) = (char)((ushort)*(undefined2 *)(param_1 + 10) >> 8);
    *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_3 + 6);
  }
  return;
}


/* ---- disassembly ----
ram:0007b080  mov r7,r10
ram:0007b082  cmp 0xc,r10
ram:0007b084  bne 0x0007b0cc
ram:0007b086  addi 0x4,r8,r17
ram:0007b08a  ld.hu 0xa[r6],r16
ram:0007b08e  andi 0xff,r16,r15
ram:0007b092  mov r15,r14
ram:0007b094  zxb r14
ram:0007b096  st.b r14,0x0[r17]
ram:0007b09a  addi 0x5,r8,r13
ram:0007b09e  ld.hu 0xa[r6],r12
ram:0007b0a2  mov r12,r11
ram:0007b0a4  sar 0x8,r11
ram:0007b0a6  andi 0xff,r11,r10
ram:0007b0aa  mov r10,r17
ram:0007b0ac  zxb r17
ram:0007b0ae  st.b r17,0x0[r13]
ram:0007b0b2  mov 0x0,r10
ram:0007b0b4  mov 0x0,r11
ram:0007b0b6  mov r10,r16
ram:0007b0b8  mov r11,r15
ram:0007b0ba  mov r15,r14
ram:0007b0bc  or r16,r14
ram:0007b0be  addi 0x6,r8,r13
ram:0007b0c2  ld.bu 0x0[r13],r12
ram:0007b0c6  or r14,r12
ram:0007b0c8  st.b r12,0x0[r13]
ram:0007b0cc  LAB_ram_0007b0cc: jmp [lp]
*/
