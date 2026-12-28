// FUN_ram_0003826c @ ram:0003826c  (46 bytes)

void FUN_ram_0003826c(ushort *param_1,ushort param_2)

{
  if ((int)(uint)param_2 < (int)((uint)param_1[1] - (uint)*param_1)) {
    *param_1 = *param_1 + param_2;
  }
  else {
    *param_1 = param_1[1];
  }
  return;
}


/* ---- disassembly ----
ram:0003826c  zxh r7
ram:0003826e  mov r7,r17
ram:00038270  ld.hu 0x2[r6],r16
ram:00038274  ld.hu 0x0[r6],r15
ram:00038278  mov r16,r14
ram:0003827a  sub r15,r14
ram:0003827c  cmp r14,r17
ram:0003827e  bge 0x00038290
ram:00038280  mov r7,r13
ram:00038282  mov r13,r12
ram:00038284  ld.hu 0x0[r6],r11
ram:00038288  add r12,r11
ram:0003828a  st.h r11,0x0[r6]
ram:0003828e  br 0x00038298
ram:00038290  LAB_ram_00038290: ld.hu 0x2[r6],r10
ram:00038294  st.h r10,0x0[r6]
ram:00038298  LAB_ram_00038298: jmp [lp]
*/
