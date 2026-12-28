// CPriority_IsTimed @ ram:0003bdb8  (6 bytes)

/* 0: this priority never changes by itself */

undefined4 CPriority_IsTimed(void)

{
  return 0;
}


/* ---- disassembly ----
ram:0003bdb8  mov 0x0,r11
ram:0003bdba  mov r11,r10
ram:0003bdbc  jmp [lp]
*/
