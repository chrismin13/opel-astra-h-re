// CWodPage_AddItem @ ram:0008d89a  (52 bytes)

/* Up to 30 items */

bool CWodPage_AddItem(int param_1,undefined4 param_2)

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
ram:0008d89a  ld.bu 0xa[r6],r17
ram:0008d89e  addi -0x1e,r17,r0
ram:0008d8a2  bc 0x0008d8c8
ram:0008d8a4  ld.bu 0xa[r6],r14
ram:0008d8a8  mov r14,r15
ram:0008d8aa  shl 0x2,r15
ram:0008d8ac  mov r15,r16
ram:0008d8ae  movea 0x14,r6,r12
ram:0008d8b2  mov r16,r13
ram:0008d8b4  add r12,r13
ram:0008d8b6  st.w r7,0x0[r13]
ram:0008d8ba  ld.bu 0xa[r6],r11
ram:0008d8be  add 0x1,r11
ram:0008d8c0  st.b r11,0xa[r6]
ram:0008d8c4  mov 0x1,r11
ram:0008d8c6  br 0x0008d8ca
ram:0008d8c8  LAB_ram_0008d8c8: mov 0x0,r11
ram:0008d8ca  LAB_ram_0008d8ca: mov r11,r10
ram:0008d8cc  jmp [lp]
*/
