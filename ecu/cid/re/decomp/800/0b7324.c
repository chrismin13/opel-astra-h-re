// sscanf_get @ ram:000b7324  (50 bytes)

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
ram:000b7324  add -0x8,sp
ram:000b7326  st.w lp,0x4[sp]
ram:000b732a  st.w r28,0x0[sp]
ram:000b732e  ld.w 0x0[r6],r10
ram:000b7332  ld.bu 0x0[r10],r10
ram:000b7336  mov sp,r28
ram:000b7338  cmp r0,r10
ram:000b733a  be 0x000b7348
ram:000b733c  ld.w 0x0[r6],r12
ram:000b7340  add 0x1,r12
ram:000b7342  st.w r12,0x0[r6]
ram:000b7346  br 0x000b734a
ram:000b7348  LAB_ram_000b7348: mov -0x1,r10
ram:000b734a  LAB_ram_000b734a: ld.w 0x4[sp],lp
ram:000b734e  ld.w 0x0[sp],r28
ram:000b7352  add 0x8,sp
ram:000b7354  jmp [lp]
*/
