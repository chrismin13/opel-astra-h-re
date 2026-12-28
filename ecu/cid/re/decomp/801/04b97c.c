// Pool_ListByIndex @ ram:0004b97c  (52 bytes)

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
ram:0004b97c  zxb r7
ram:0004b97e  mov 0x3,r17
ram:0004b980  st.b r17,0x0[r8]
ram:0004b984  cmp 0x3,r7
ram:0004b986  bnc 0x0004b9ac
ram:0004b988  mulhi 0x93c,r7,r10
ram:0004b98c  movhi 0x1,r6,r14
ram:0004b990  movea 0x5a8,r14,r14
ram:0004b994  mov r10,r15
ram:0004b996  add r14,r15
ram:0004b998  ld.bu 0x938[r15],r13
ram:0004b99c  cmp r0,r13
ram:0004b99e  be 0x0004b9ac
ram:0004b9a0  movhi 0x1,r6,r11
ram:0004b9a4  movea 0x5a8,r11,r11
ram:0004b9a8  add r11,r10
ram:0004b9aa  br 0x0004b9ae
ram:0004b9ac  LAB_ram_0004b9ac: mov 0x0,r10
ram:0004b9ae  LAB_ram_0004b9ae: jmp [lp]
*/
