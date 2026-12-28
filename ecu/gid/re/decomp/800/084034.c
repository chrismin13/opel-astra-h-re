// FUN_ram_00084034 @ ram:00084034  (66 bytes)

void FUN_ram_00084034(int param_1)

{
  FUN_ram_0008b656(param_1 + 0xcc,0xb);
  FUN_ram_0008b656(param_1 + 0x1dc,0xc);
  FUN_ram_0008b656(param_1 + 0x2ec,0xd);
  return;
}


/* ---- disassembly ----
ram:00084034  add -0x8,sp
ram:00084036  st.w lp,0x4[sp]
ram:0008403a  st.w r29,0x0[sp]
ram:0008403e  mov r6,r29
ram:00084040  movea 0xcc,r29,r6
ram:00084044  mov 0xb,r7
ram:00084046  jarl 0x0008b656,lp
ram:0008404a  movea 0xcc,r29,r16
ram:0008404e  addi 0x110,r16,r17
ram:00084052  mov r17,r6
ram:00084054  mov 0xc,r7
ram:00084056  jarl 0x0008b656,lp
ram:0008405a  movea 0xcc,r29,r14
ram:0008405e  addi 0x220,r14,r15
ram:00084062  mov r15,r6
ram:00084064  mov 0xd,r7
ram:00084066  jarl 0x0008b656,lp
ram:0008406a  ld.w 0x4[sp],lp
ram:0008406e  ld.w 0x0[sp],r29
ram:00084072  add 0x8,sp
ram:00084074  jmp [lp]
*/
