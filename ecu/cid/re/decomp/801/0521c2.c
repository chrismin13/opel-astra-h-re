// ListRange_ctor @ ram:000521c2  (76 bytes)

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
ram:000521c2  add -0x4,sp
ram:000521c4  st.w lp,0x0[sp]
ram:000521c8  cmp r0,r6
ram:000521ca  bne 0x000521da
ram:000521cc  movea 0x108,r0,r6
ram:000521d0  jarl 0x000b0a9c,lp
ram:000521d4  mov r10,r6
ram:000521d6  cmp r0,r6
ram:000521d8  be 0x00052204
ram:000521da  LAB_ram_000521da: st.h r0,0x0[r6]
ram:000521de  st.h r0,0x2[r6]
ram:000521e2  st.h r0,0x104[r6]
ram:000521e6  st.h r0,0x106[r6]
ram:000521ea  mov 0x0,r10
ram:000521ec  LAB_ram_000521ec: mov r10,r17
ram:000521ee  shl 0x1,r17
ram:000521f0  add r6,r17
ram:000521f2  ori 0xffff,r0,r13
ram:000521f6  st.h r13,0x4[r17]
ram:000521fa  add 0x1,r10
ram:000521fc  and r13,r10
ram:000521fe  addi -0x80,r10,r0
ram:00052202  bnc 0x000521ec
ram:00052204  LAB_ram_00052204: ld.w 0x0[sp],lp
ram:00052208  mov r6,r10
ram:0005220a  add 0x4,sp
ram:0005220c  jmp [lp]
*/
