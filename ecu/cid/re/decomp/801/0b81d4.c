// sscanf_get @ ram:000b81d4  (50 bytes)

/* String input */

uint sscanf_get(int *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)*param_1;
  if (uVar1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_1 = *param_1 + 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b81d4  add -0x8,sp
ram:000b81d6  st.w lp,0x4[sp]
ram:000b81da  st.w r28,0x0[sp]
ram:000b81de  ld.w 0x0[r6],r10
ram:000b81e2  ld.bu 0x0[r10],r10
ram:000b81e6  mov sp,r28
ram:000b81e8  cmp r0,r10
ram:000b81ea  be 0x000b81f8
ram:000b81ec  ld.w 0x0[r6],r12
ram:000b81f0  add 0x1,r12
ram:000b81f2  st.w r12,0x0[r6]
ram:000b81f6  br 0x000b81fa
ram:000b81f8  LAB_ram_000b81f8: mov -0x1,r10
ram:000b81fa  LAB_ram_000b81fa: ld.w 0x4[sp],lp
ram:000b81fe  ld.w 0x0[sp],r28
ram:000b8202  add 0x8,sp
ram:000b8204  jmp [lp]
*/
