// FUN_ram_0004fcaa @ ram:0004fcaa  (46 bytes)

undefined1 FUN_ram_0004fcaa(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_ram_0004f844();
  uVar1 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_ram_0004f844(param_1);
    uVar1 = *(undefined1 *)(iVar2 + 0x17c);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004fcaa  add -0x8,sp
ram:0004fcac  st.w lp,0x4[sp]
ram:0004fcb0  st.w r29,0x0[sp]
ram:0004fcb4  mov r6,r29
ram:0004fcb6  jarl 0x0004f844,lp
ram:0004fcba  cmp r0,r10
ram:0004fcbc  be 0x0004fcca
ram:0004fcbe  mov r29,r6
ram:0004fcc0  jarl 0x0004f844,lp
ram:0004fcc4  ld.bu 0x17c[r10],r17
ram:0004fcc8  mov r17,r10
ram:0004fcca  LAB_ram_0004fcca: ld.w 0x4[sp],lp
ram:0004fcce  ld.w 0x0[sp],r29
ram:0004fcd2  zxb r10
ram:0004fcd4  add 0x8,sp
ram:0004fcd6  jmp [lp]
*/
