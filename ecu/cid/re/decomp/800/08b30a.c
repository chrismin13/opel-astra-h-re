// CWodList_AddRow @ ram:0008b30a  (42 bytes)

/* One more row, up to 25 */

bool CWodList_AddRow(int param_1)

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
ram:0008b30a  ld.bu 0x110[r6],r17
ram:0008b30e  addi -0x19,r17,r0
ram:0008b312  bc 0x0008b32e
ram:0008b314  ld.bu 0x110[r6],r16
ram:0008b318  add 0x1,r16
ram:0008b31a  st.b r16,0x110[r6]
ram:0008b31e  mov 0x1,r15
ram:0008b320  st.b r15,0x3661[r6]
ram:0008b324  mov 0x1,r14
ram:0008b326  st.b r14,0x3663[r6]
ram:0008b32a  mov 0x1,r11
ram:0008b32c  br 0x0008b330
ram:0008b32e  LAB_ram_0008b32e: mov 0x0,r11
ram:0008b330  LAB_ram_0008b330: mov r11,r10
ram:0008b332  jmp [lp]
*/
