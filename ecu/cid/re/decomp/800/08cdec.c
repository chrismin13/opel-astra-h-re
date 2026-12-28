// CWodPage_AddItem @ ram:0008cdec  (52 bytes)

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
ram:0008cdec  ld.bu 0xa[r6],r17
ram:0008cdf0  addi -0x1e,r17,r0
ram:0008cdf4  bc 0x0008ce1a
ram:0008cdf6  ld.bu 0xa[r6],r14
ram:0008cdfa  mov r14,r15
ram:0008cdfc  shl 0x2,r15
ram:0008cdfe  mov r15,r16
ram:0008ce00  movea 0x14,r6,r12
ram:0008ce04  mov r16,r13
ram:0008ce06  add r12,r13
ram:0008ce08  st.w r7,0x0[r13]
ram:0008ce0c  ld.bu 0xa[r6],r11
ram:0008ce10  add 0x1,r11
ram:0008ce12  st.b r11,0xa[r6]
ram:0008ce16  mov 0x1,r11
ram:0008ce18  br 0x0008ce1c
ram:0008ce1a  LAB_ram_0008ce1a: mov 0x0,r11
ram:0008ce1c  LAB_ram_0008ce1c: mov r11,r10
ram:0008ce1e  jmp [lp]
*/
