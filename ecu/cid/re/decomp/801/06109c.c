// CListWindow_Text @ ram:0006109c  (28 bytes)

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
ram:0006109c  zxh r7
ram:0006109e  mov 0x0,r10
ram:000610a0  addi -0x40,r7,r17
ram:000610a4  addi -0x20,r17,r0
ram:000610a8  bc 0x000610b6
ram:000610aa  mov r7,r10
ram:000610ac  mul 0xdc,r10,r0
ram:000610b0  movea -0xa30,r6,r15
ram:000610b4  add r15,r10
ram:000610b6  LAB_ram_000610b6: jmp [lp]
*/
