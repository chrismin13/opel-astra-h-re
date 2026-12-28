// FUN_ram_0002cabe @ ram:0002cabe  (72 bytes)

undefined4 FUN_ram_0002cabe(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  FUN_ram_000ad284();
  if ((DAT_ram_01003589 != '\0') && (DAT_ram_0100358b != '\0')) {
    uVar1 = 1;
  }
  FUN_ram_000ad29a();
  return uVar1;
}


/* ---- disassembly ----
ram:0002cabe  add -0x8,sp
ram:0002cac0  st.w lp,0x4[sp]
ram:0002cac4  st.w r29,0x0[sp]
ram:0002cac8  mov 0x0,r29
ram:0002caca  jarl 0x000ad284,lp
ram:0002cace  movhi 0x100,r0,r17
ram:0002cad2  ld.bu 0x3589[r17],r17
ram:0002cad6  cmp r0,r17
ram:0002cad8  be 0x0002caee
ram:0002cada  mov 0x1003588,r15
ram:0002cae0  addi 0x2,r15,r16
ram:0002cae4  ld.bu 0x1[r16],r14
ram:0002cae8  cmp r0,r14
ram:0002caea  be 0x0002caee
ram:0002caec  mov 0x1,r29
ram:0002caee  LAB_ram_0002caee: jarl 0x000ad29a,lp
ram:0002caf2  mov r29,r13
ram:0002caf4  mov r13,r11
ram:0002caf6  zxb r11
ram:0002caf8  mov r11,r10
ram:0002cafa  ld.w 0x4[sp],lp
ram:0002cafe  ld.w 0x0[sp],r29
ram:0002cb02  add 0x8,sp
ram:0002cb04  jmp [lp]
*/
