// CListWindow_Text @ ram:00060f7a  (28 bytes)

/* object numbers 40..5F */

int CListWindow_Text(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_2 & 0xffff) - 0x40 < 0x20) {
    iVar1 = (param_2 & 0xffff) * 0xdc + param_1 + -0xa30;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00060f7a  zxh r7
ram:00060f7c  mov 0x0,r10
ram:00060f7e  addi -0x40,r7,r17
ram:00060f82  addi -0x20,r17,r0
ram:00060f86  bc 0x00060f94
ram:00060f88  mov r7,r10
ram:00060f8a  mul 0xdc,r10,r0
ram:00060f8e  movea -0xa30,r6,r15
ram:00060f92  add r15,r10
ram:00060f94  LAB_ram_00060f94: jmp [lp]
*/
