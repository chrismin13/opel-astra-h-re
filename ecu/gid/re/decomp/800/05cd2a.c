// FUN_ram_0005cd2a @ ram:0005cd2a  (34 bytes)

undefined1 FUN_ram_0005cd2a(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x318) == 0) {
    uVar1 = FUN_ram_0005c22a();
  }
  else {
    uVar1 = FUN_ram_0005c462();
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005cd2a  add -0x4,sp
ram:0005cd2c  st.w lp,0x0[sp]
ram:0005cd30  ld.w 0x318[r6],r17
ram:0005cd34  cmp r0,r17
ram:0005cd36  bne 0x0005cd3e
ram:0005cd38  jarl 0x0005c22a,lp
ram:0005cd3c  br 0x0005cd42
ram:0005cd3e  LAB_ram_0005cd3e: jarl 0x0005c462,lp
ram:0005cd42  LAB_ram_0005cd42: ld.w 0x0[sp],lp
ram:0005cd46  zxb r10
ram:0005cd48  add 0x4,sp
ram:0005cd4a  jmp [lp]
*/
