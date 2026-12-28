// FUN_ram_0005cd64 @ ram:0005cd64  (34 bytes)

undefined1 FUN_ram_0005cd64(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x318) == 0) {
    uVar1 = FUN_ram_0005c264();
  }
  else {
    uVar1 = FUN_ram_0005c49c();
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005cd64  add -0x4,sp
ram:0005cd66  st.w lp,0x0[sp]
ram:0005cd6a  ld.w 0x318[r6],r17
ram:0005cd6e  cmp r0,r17
ram:0005cd70  bne 0x0005cd78
ram:0005cd72  jarl 0x0005c264,lp
ram:0005cd76  br 0x0005cd7c
ram:0005cd78  LAB_ram_0005cd78: jarl 0x0005c49c,lp
ram:0005cd7c  LAB_ram_0005cd7c: ld.w 0x0[sp],lp
ram:0005cd80  zxb r10
ram:0005cd82  add 0x4,sp
ram:0005cd84  jmp [lp]
*/
