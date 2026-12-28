// ListRange_ctor @ ram:000520a0  (76 bytes)

/* builds the object, start values */

undefined2 * ListRange_ctor(undefined2 *param_1)

{
  uint uVar1;
  
  if ((param_1 != (undefined2 *)0x0) ||
     (param_1 = (undefined2 *)operator_new(0x108), param_1 != (undefined2 *)0x0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[0x82] = 0;
    param_1[0x83] = 0;
    uVar1 = 0;
    do {
      param_1[uVar1 + 2] = 0xffff;
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < 0x80);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000520a0  add -0x4,sp
ram:000520a2  st.w lp,0x0[sp]
ram:000520a6  cmp r0,r6
ram:000520a8  bne 0x000520b8
ram:000520aa  movea 0x108,r0,r6
ram:000520ae  jarl 0x000afbec,lp
ram:000520b2  mov r10,r6
ram:000520b4  cmp r0,r6
ram:000520b6  be 0x000520e2
ram:000520b8  LAB_ram_000520b8: st.h r0,0x0[r6]
ram:000520bc  st.h r0,0x2[r6]
ram:000520c0  st.h r0,0x104[r6]
ram:000520c4  st.h r0,0x106[r6]
ram:000520c8  mov 0x0,r10
ram:000520ca  LAB_ram_000520ca: mov r10,r17
ram:000520cc  shl 0x1,r17
ram:000520ce  add r6,r17
ram:000520d0  ori 0xffff,r0,r13
ram:000520d4  st.h r13,0x4[r17]
ram:000520d8  add 0x1,r10
ram:000520da  and r13,r10
ram:000520dc  addi -0x80,r10,r0
ram:000520e0  bnc 0x000520ca
ram:000520e2  LAB_ram_000520e2: ld.w 0x0[sp],lp
ram:000520e6  mov r6,r10
ram:000520e8  add 0x4,sp
ram:000520ea  jmp [lp]
*/
