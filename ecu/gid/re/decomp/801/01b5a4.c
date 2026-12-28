// FUN_ram_0001b5a4 @ ram:0001b5a4  (60 bytes)

undefined4 FUN_ram_0001b5a4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((DAT_ram_01003176 == '\0') && (iVar1 = FUN_ram_0001ec7c(), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001b5a4  add -0x8,sp
ram:0001b5a6  st.w lp,0x4[sp]
ram:0001b5aa  st.w r29,0x0[sp]
ram:0001b5ae  mov 0x1,r29
ram:0001b5b0  movhi 0x100,r0,r17
ram:0001b5b4  ld.bu 0x3176[r17],r17
ram:0001b5b8  cmp r0,r17
ram:0001b5ba  bne 0x0001b5c8
ram:0001b5bc  jarl 0x0001ec7c,lp
ram:0001b5c0  mov r10,r11
ram:0001b5c2  cmp r0,r11
ram:0001b5c4  bne 0x0001b5c8
ram:0001b5c6  mov 0x0,r29
ram:0001b5c8  LAB_ram_0001b5c8: mov r29,r16
ram:0001b5ca  zxb r16
ram:0001b5cc  mov r16,r15
ram:0001b5ce  mov r15,r11
ram:0001b5d0  zxb r11
ram:0001b5d2  mov r11,r10
ram:0001b5d4  ld.w 0x4[sp],lp
ram:0001b5d8  ld.w 0x0[sp],r29
ram:0001b5dc  add 0x8,sp
ram:0001b5de  jmp [lp]
*/
