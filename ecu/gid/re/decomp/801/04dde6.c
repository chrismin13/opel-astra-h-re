// FUN_ram_0004dde6 @ ram:0004dde6  (52 bytes)

int FUN_ram_0004dde6(int param_1,uint param_2,undefined1 *param_3)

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
ram:0004dde6  zxb r7
ram:0004dde8  mov 0x3,r17
ram:0004ddea  st.b r17,0x0[r8]
ram:0004ddee  cmp 0x3,r7
ram:0004ddf0  bnc 0x0004de16
ram:0004ddf2  mulhi 0x93c,r7,r10
ram:0004ddf6  movhi 0x1,r6,r14
ram:0004ddfa  movea 0x5a8,r14,r14
ram:0004ddfe  mov r10,r15
ram:0004de00  add r14,r15
ram:0004de02  ld.bu 0x938[r15],r13
ram:0004de06  cmp r0,r13
ram:0004de08  be 0x0004de16
ram:0004de0a  movhi 0x1,r6,r11
ram:0004de0e  movea 0x5a8,r11,r11
ram:0004de12  add r11,r10
ram:0004de14  br 0x0004de18
ram:0004de16  LAB_ram_0004de16: mov 0x0,r10
ram:0004de18  LAB_ram_0004de18: jmp [lp]
*/
