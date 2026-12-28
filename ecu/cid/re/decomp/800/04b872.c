// Pool_ListByIndex @ ram:0004b872  (52 bytes)

/* list object 0..2 if in use; also reports the maximum 3 */

int Pool_ListByIndex(int param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  
  *param_3 = 3;
  if (((param_2 & 0xff) < 3) &&
     (iVar1 = (param_2 & 0xff) * 0x93c, *(char *)(iVar1 + param_1 + 0x10ee0) != '\0')) {
    iVar1 = iVar1 + param_1 + 0x105a8;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:0004b872  zxb r7
ram:0004b874  mov 0x3,r17
ram:0004b876  st.b r17,0x0[r8]
ram:0004b87a  cmp 0x3,r7
ram:0004b87c  bnc 0x0004b8a2
ram:0004b87e  mulhi 0x93c,r7,r10
ram:0004b882  movhi 0x1,r6,r14
ram:0004b886  movea 0x5a8,r14,r14
ram:0004b88a  mov r10,r15
ram:0004b88c  add r14,r15
ram:0004b88e  ld.bu 0x938[r15],r13
ram:0004b892  cmp r0,r13
ram:0004b894  be 0x0004b8a2
ram:0004b896  movhi 0x1,r6,r11
ram:0004b89a  movea 0x5a8,r11,r11
ram:0004b89e  add r11,r10
ram:0004b8a0  br 0x0004b8a4
ram:0004b8a2  LAB_ram_0004b8a2: mov 0x0,r10
ram:0004b8a4  LAB_ram_0004b8a4: jmp [lp]
*/
