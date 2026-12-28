// FUN_ram_000b5014 @ ram:000b5014  (84 bytes)

void FUN_ram_000b5014(void)

{
  FUN_ram_000b4dc0();
  return;
}


/* ---- disassembly ----
ram:000b5014  addi -0x24,sp,sp
ram:000b5018  st.w lp,0x20[sp]
ram:000b501c  ld.w 0x24[sp],r11
ram:000b5020  mov r9,r10
ram:000b5022  mov 0x0,r9
ram:000b5024  st.w r28,0x1c[sp]
ram:000b5028  addi 0x1c,sp,r28
ram:000b502c  cmp r0,r6
ram:000b502e  bne 0x000b5038
ram:000b5030  movhi 0x0,gp,r9
ram:000b5034  ld.w -0x576c[r9],r9
ram:000b5038  LAB_ram_000b5038: st.w r0,0x0[sp]
ram:000b503c  st.w r11,0x8[sp]
ram:000b5040  st.w r0,0xc[sp]
ram:000b5044  st.w r0,0x10[sp]
ram:000b5048  st.w r0,0x14[sp]
ram:000b504c  st.w r10,0x4[sp]
ram:000b5050  mov 0x1,r10
ram:000b5052  st.w r10,0x18[sp]
ram:000b5056  jarl 0x000b4dc0,lp
ram:000b505a  ld.w 0x20[sp],lp
ram:000b505e  ld.w 0x1c[sp],r28
ram:000b5062  addi 0x24,sp,sp
ram:000b5066  jmp [lp]
*/
