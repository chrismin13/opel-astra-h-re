// FUN_ram_0008d83c @ ram:0008d83c  (96 bytes)

void FUN_ram_0008d83c(int param_1,uint param_2,char param_3,undefined2 param_4)

{
  if (param_3 == '\0') {
    FUN_ram_0008bda4((param_2 & 0xff) * 0x110 + param_1 + 0x114,param_4);
    *(undefined1 *)(param_1 + 0x3661) = 1;
  }
  else {
    FUN_ram_0008bda4((param_2 & 0xff) * 0x110 + param_1 + 0x1ba4,param_4);
    *(undefined1 *)(param_1 + 0x3663) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008d83c  add -0x8,sp
ram:0008d83e  st.w lp,0x4[sp]
ram:0008d842  st.w r29,0x0[sp]
ram:0008d846  mov r6,r29
ram:0008d848  mov r7,r10
ram:0008d84a  zxb r10
ram:0008d84c  zxb r8
ram:0008d84e  zxh r9
ram:0008d850  mov r8,r17
ram:0008d852  cmp r0,r17
ram:0008d854  be 0x0008d874
ram:0008d856  mulhi 0x110,r10,r16
ram:0008d85a  movea 0x1ba4,r29,r14
ram:0008d85e  mov r16,r15
ram:0008d860  add r14,r15
ram:0008d862  mov r15,r6
ram:0008d864  mov r9,r13
ram:0008d866  mov r13,r7
ram:0008d868  jarl 0x0008bda4,lp
ram:0008d86c  mov 0x1,r12
ram:0008d86e  st.b r12,0x3663[r29]
ram:0008d872  br 0x0008d890
ram:0008d874  LAB_ram_0008d874: mulhi 0x110,r10,r11
ram:0008d878  movea 0x114,r29,r17
ram:0008d87c  mov r11,r10
ram:0008d87e  add r17,r10
ram:0008d880  mov r10,r6
ram:0008d882  mov r9,r16
ram:0008d884  mov r16,r7
ram:0008d886  jarl 0x0008bda4,lp
ram:0008d88a  mov 0x1,r15
ram:0008d88c  st.b r15,0x3661[r29]
ram:0008d890  LAB_ram_0008d890: ld.w 0x4[sp],lp
ram:0008d894  ld.w 0x0[sp],r29
ram:0008d898  add 0x8,sp
ram:0008d89a  jmp [lp]
*/
