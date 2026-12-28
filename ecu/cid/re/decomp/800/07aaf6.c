// CCounterParkHeater_DpidRequest @ ram:0007aaf6  (78 bytes)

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
ram:0007aaf6  mov r7,r10
ram:0007aaf8  cmp 0xc,r10
ram:0007aafa  bne 0x0007ab42
ram:0007aafc  addi 0x4,r8,r17
ram:0007ab00  ld.hu 0xa[r6],r16
ram:0007ab04  andi 0xff,r16,r15
ram:0007ab08  mov r15,r14
ram:0007ab0a  zxb r14
ram:0007ab0c  st.b r14,0x0[r17]
ram:0007ab10  addi 0x5,r8,r13
ram:0007ab14  ld.hu 0xa[r6],r12
ram:0007ab18  mov r12,r11
ram:0007ab1a  sar 0x8,r11
ram:0007ab1c  andi 0xff,r11,r10
ram:0007ab20  mov r10,r17
ram:0007ab22  zxb r17
ram:0007ab24  st.b r17,0x0[r13]
ram:0007ab28  mov 0x0,r10
ram:0007ab2a  mov 0x0,r11
ram:0007ab2c  mov r10,r16
ram:0007ab2e  mov r11,r15
ram:0007ab30  mov r15,r14
ram:0007ab32  or r16,r14
ram:0007ab34  addi 0x6,r8,r13
ram:0007ab38  ld.bu 0x0[r13],r12
ram:0007ab3c  or r14,r12
ram:0007ab3e  st.b r12,0x0[r13]
ram:0007ab42  LAB_ram_0007ab42: jmp [lp]
*/
