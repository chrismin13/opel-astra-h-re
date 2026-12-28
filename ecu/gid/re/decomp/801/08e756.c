// FUN_ram_0008e756 @ ram:0008e756  (50 bytes)

bool FUN_ram_0008e756(int param_1,undefined4 param_2)

{
  bool bVar1;
  
  bVar1 = *(byte *)(param_1 + 6) < 6;
  if (bVar1) {
    *(undefined4 *)((uint)*(byte *)(param_1 + 6) * 4 + param_1 + 0xc) = param_2;
    *(char *)(param_1 + 6) = *(char *)(param_1 + 6) + '\x01';
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0008e756  ld.bu 0x6[r6],r17
ram:0008e75a  cmp 0x6,r17
ram:0008e75c  bnc 0x0008e782
ram:0008e75e  ld.bu 0x6[r6],r14
ram:0008e762  mov r14,r15
ram:0008e764  shl 0x2,r15
ram:0008e766  mov r15,r16
ram:0008e768  movea 0xc,r6,r12
ram:0008e76c  mov r16,r13
ram:0008e76e  add r12,r13
ram:0008e770  st.w r7,0x0[r13]
ram:0008e774  ld.bu 0x6[r6],r11
ram:0008e778  add 0x1,r11
ram:0008e77a  st.b r11,0x6[r6]
ram:0008e77e  mov 0x1,r11
ram:0008e780  br 0x0008e784
ram:0008e782  LAB_ram_0008e782: mov 0x0,r11
ram:0008e784  LAB_ram_0008e784: mov r11,r10
ram:0008e786  jmp [lp]
*/
