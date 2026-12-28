// FUN_ram_000545aa @ ram:000545aa  (76 bytes)

undefined2 * FUN_ram_000545aa(undefined2 *param_1)

{
  uint uVar1;
  
  if ((param_1 != (undefined2 *)0x0) ||
     (param_1 = (undefined2 *)FUN_ram_000b6166(0x108), param_1 != (undefined2 *)0x0)) {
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
ram:000545aa  add -0x4,sp
ram:000545ac  st.w lp,0x0[sp]
ram:000545b0  cmp r0,r6
ram:000545b2  bne 0x000545c2
ram:000545b4  movea 0x108,r0,r6
ram:000545b8  jarl 0x000b6166,lp
ram:000545bc  mov r10,r6
ram:000545be  cmp r0,r6
ram:000545c0  be 0x000545ec
ram:000545c2  LAB_ram_000545c2: st.h r0,0x0[r6]
ram:000545c6  st.h r0,0x2[r6]
ram:000545ca  st.h r0,0x104[r6]
ram:000545ce  st.h r0,0x106[r6]
ram:000545d2  mov 0x0,r10
ram:000545d4  LAB_ram_000545d4: mov r10,r17
ram:000545d6  shl 0x1,r17
ram:000545d8  add r6,r17
ram:000545da  ori 0xffff,r0,r13
ram:000545de  st.h r13,0x4[r17]
ram:000545e2  add 0x1,r10
ram:000545e4  and r13,r10
ram:000545e6  addi -0x80,r10,r0
ram:000545ea  bnc 0x000545d4
ram:000545ec  LAB_ram_000545ec: ld.w 0x0[sp],lp
ram:000545f0  mov r6,r10
ram:000545f2  add 0x4,sp
ram:000545f4  jmp [lp]
*/
