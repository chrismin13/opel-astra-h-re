// FUN_ram_0006f47a @ ram:0006f47a  (44 bytes)

undefined2 FUN_ram_0006f47a(void)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_ram_0006f578();
  uVar2 = DAT_ram_01029db4;
  if (iVar1 != 0) {
    uVar2 = 0x20;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006f47a  add -0x4,sp
ram:0006f47c  st.w lp,0x0[sp]
ram:0006f480  jarl 0x0006f578,lp
ram:0006f484  mov r10,r11
ram:0006f486  cmp r0,r11
ram:0006f488  bne 0x0006f498
ram:0006f48a  movhi 0x103,r0,r17
ram:0006f48e  ld.hu -0x624c[r17],r17
ram:0006f492  mov r17,r11
ram:0006f494  zxh r11
ram:0006f496  br 0x0006f49c
ram:0006f498  LAB_ram_0006f498: movea 0x20,r0,r11
ram:0006f49c  LAB_ram_0006f49c: mov r11,r10
ram:0006f49e  ld.w 0x0[sp],lp
ram:0006f4a2  add 0x4,sp
ram:0006f4a4  jmp [lp]
*/
