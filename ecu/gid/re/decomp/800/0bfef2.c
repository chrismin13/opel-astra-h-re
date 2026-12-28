// FUN_ram_000bfef2 @ ram:000bfef2  (32 bytes)

undefined4 FUN_ram_000bfef2(void)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = '\x01';
  uVar1 = FUN_ram_000c0750();
  if (cVar2 != '\0') {
    FUN_ram_000bfec2(uVar1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000bfef2  add -0x4,sp
ram:000bfef4  st.w lp,0x0[sp]
ram:000bfef8  cmp 0x1,r0
ram:000bfefa  mov 0x0,r10
ram:000bfefc  jarl 0x000c0750,lp
ram:000bff00  bnc 0x000bff0a
ram:000bff02  mov r10,r6
ram:000bff04  jarl 0x000bfec2,lp
ram:000bff08  mov -0x1,r10
ram:000bff0a  LAB_ram_000bff0a: ld.w 0x0[sp],lp
ram:000bff0e  add 0x4,sp
ram:000bff10  jmp [lp]
*/
