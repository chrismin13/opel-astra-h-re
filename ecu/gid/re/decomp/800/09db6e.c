// FUN_ram_0009db6e @ ram:0009db6e  (80 bytes)

void FUN_ram_0009db6e(int param_1,char param_2,undefined4 param_3,char param_4)

{
  if ((param_4 == -2) || ((param_4 == '\0' && (param_2 == '\0')))) {
    FUN_ram_0008ddc2(param_1 + 0x10,0x140);
    FUN_ram_0008e186(param_1 + 0x10,0);
    menu_set_cursor(param_1 + 0x10,2);
  }
  return;
}


/* ---- disassembly ----
ram:0009db6e  add -0x8,sp
ram:0009db70  st.w lp,0x4[sp]
ram:0009db74  st.w r29,0x0[sp]
ram:0009db78  mov r6,r29
ram:0009db7a  zxb r7
ram:0009db7c  zxb r9
ram:0009db7e  mov r9,r17
ram:0009db80  addi -0xfe,r17,r0
ram:0009db84  be 0x0009db92
ram:0009db86  mov r9,r16
ram:0009db88  cmp r0,r16
ram:0009db8a  bne 0x0009dbb2
ram:0009db8c  mov r7,r15
ram:0009db8e  cmp r0,r15
ram:0009db90  bne 0x0009dbb2
ram:0009db92  LAB_ram_0009db92: movea 0x10,r29,r6
ram:0009db96  movea 0x140,r0,r7
ram:0009db9a  jarl 0x0008ddc2,lp
ram:0009db9e  movea 0x10,r29,r6
ram:0009dba2  mov 0x0,r7
ram:0009dba4  jarl 0x0008e186,lp
ram:0009dba8  movea 0x10,r29,r6
ram:0009dbac  mov 0x2,r7
ram:0009dbae  jarl 0x0008ddda,lp
ram:0009dbb2  LAB_ram_0009dbb2: ld.w 0x4[sp],lp
ram:0009dbb6  ld.w 0x0[sp],r29
ram:0009dbba  add 0x8,sp
ram:0009dbbc  jmp [lp]
*/
