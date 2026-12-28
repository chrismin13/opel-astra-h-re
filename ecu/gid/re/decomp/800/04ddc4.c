// FUN_ram_0004ddc4 @ ram:0004ddc4  (52 bytes)

int FUN_ram_0004ddc4(int param_1,uint param_2,undefined1 *param_3)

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
ram:0004ddc4  zxb r7
ram:0004ddc6  mov 0x3,r17
ram:0004ddc8  st.b r17,0x0[r8]
ram:0004ddcc  cmp 0x3,r7
ram:0004ddce  bnc 0x0004ddf4
ram:0004ddd0  mulhi 0x93c,r7,r10
ram:0004ddd4  movhi 0x1,r6,r14
ram:0004ddd8  movea 0x5a8,r14,r14
ram:0004dddc  mov r10,r15
ram:0004ddde  add r14,r15
ram:0004dde0  ld.bu 0x938[r15],r13
ram:0004dde4  cmp r0,r13
ram:0004dde6  be 0x0004ddf4
ram:0004dde8  movhi 0x1,r6,r11
ram:0004ddec  movea 0x5a8,r11,r11
ram:0004ddf0  add r11,r10
ram:0004ddf2  br 0x0004ddf6
ram:0004ddf4  LAB_ram_0004ddf4: mov 0x0,r10
ram:0004ddf6  LAB_ram_0004ddf6: jmp [lp]
*/
