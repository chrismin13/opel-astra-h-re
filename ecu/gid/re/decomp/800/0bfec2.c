// FUN_ram_000bfec2 @ ram:000bfec2  (48 bytes)

void FUN_ram_000bfec2(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_ram_000bfe52();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000bfec2  add -0xc,sp
ram:000bfec4  st.w lp,0x8[sp]
ram:000bfec8  st.w r28,0x4[sp]
ram:000bfecc  addi 0x4,sp,r28
ram:000bfed0  st.w r29,0x0[sp]
ram:000bfed4  mov r6,r29
ram:000bfed6  jarl 0x000bfe52,lp
ram:000bfeda  cmp r0,r10
ram:000bfedc  be 0x000bfee2
ram:000bfede  st.w r29,0x0[r10]
ram:000bfee2  LAB_ram_000bfee2: ld.w 0x0[sp],r29
ram:000bfee6  ld.w 0x8[sp],lp
ram:000bfeea  ld.w 0x4[sp],r28
ram:000bfeee  add 0xc,sp
ram:000bfef0  jmp [lp]
*/
