// FUN_ram_00054570 @ ram:00054570  (76 bytes)

undefined2 * FUN_ram_00054570(undefined2 *param_1)

{
  uint uVar1;
  
  if ((param_1 != (undefined2 *)0x0) ||
     (param_1 = (undefined2 *)FUN_ram_000b52a6(0x108), param_1 != (undefined2 *)0x0)) {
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
ram:00054570  add -0x4,sp
ram:00054572  st.w lp,0x0[sp]
ram:00054576  cmp r0,r6
ram:00054578  bne 0x00054588
ram:0005457a  movea 0x108,r0,r6
ram:0005457e  jarl 0x000b52a6,lp
ram:00054582  mov r10,r6
ram:00054584  cmp r0,r6
ram:00054586  be 0x000545b2
ram:00054588  LAB_ram_00054588: st.h r0,0x0[r6]
ram:0005458c  st.h r0,0x2[r6]
ram:00054590  st.h r0,0x104[r6]
ram:00054594  st.h r0,0x106[r6]
ram:00054598  mov 0x0,r10
ram:0005459a  LAB_ram_0005459a: mov r10,r17
ram:0005459c  shl 0x1,r17
ram:0005459e  add r6,r17
ram:000545a0  ori 0xffff,r0,r13
ram:000545a4  st.h r13,0x4[r17]
ram:000545a8  add 0x1,r10
ram:000545aa  and r13,r10
ram:000545ac  addi -0x80,r10,r0
ram:000545b0  bnc 0x0005459a
ram:000545b2  LAB_ram_000545b2: ld.w 0x0[sp],lp
ram:000545b6  mov r6,r10
ram:000545b8  add 0x4,sp
ram:000545ba  jmp [lp]
*/
