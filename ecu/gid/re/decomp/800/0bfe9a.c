// FUN_ram_000bfe9a @ ram:000bfe9a  (40 bytes)

undefined4 FUN_ram_000bfe9a(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_ram_000bfe52();
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *puVar1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000bfe9a  add -0x8,sp
ram:000bfe9c  st.w lp,0x4[sp]
ram:000bfea0  st.w r28,0x0[sp]
ram:000bfea4  mov sp,r28
ram:000bfea6  jarl 0x000bfe52,lp
ram:000bfeaa  mov r10,r6
ram:000bfeac  cmp r0,r6
ram:000bfeae  mov 0x0,r10
ram:000bfeb0  be 0x000bfeb6
ram:000bfeb2  ld.w 0x0[r6],r10
ram:000bfeb6  LAB_ram_000bfeb6: ld.w 0x4[sp],lp
ram:000bfeba  ld.w 0x0[sp],r28
ram:000bfebe  add 0x8,sp
ram:000bfec0  jmp [lp]
*/
