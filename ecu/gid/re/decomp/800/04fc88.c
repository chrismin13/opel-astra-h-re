// FUN_ram_0004fc88 @ ram:0004fc88  (46 bytes)

undefined1 FUN_ram_0004fc88(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_ram_0004f822();
  uVar1 = 0;
  if (iVar2 != 0) {
    iVar2 = FUN_ram_0004f822(param_1);
    uVar1 = *(undefined1 *)(iVar2 + 0x17c);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004fc88  add -0x8,sp
ram:0004fc8a  st.w lp,0x4[sp]
ram:0004fc8e  st.w r29,0x0[sp]
ram:0004fc92  mov r6,r29
ram:0004fc94  jarl 0x0004f822,lp
ram:0004fc98  cmp r0,r10
ram:0004fc9a  be 0x0004fca8
ram:0004fc9c  mov r29,r6
ram:0004fc9e  jarl 0x0004f822,lp
ram:0004fca2  ld.bu 0x17c[r10],r17
ram:0004fca6  mov r17,r10
ram:0004fca8  LAB_ram_0004fca8: ld.w 0x4[sp],lp
ram:0004fcac  ld.w 0x0[sp],r29
ram:0004fcb0  zxb r10
ram:0004fcb2  add 0x8,sp
ram:0004fcb4  jmp [lp]
*/
