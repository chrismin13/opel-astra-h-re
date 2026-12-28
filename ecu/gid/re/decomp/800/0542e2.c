// FUN_ram_000542e2 @ ram:000542e2  (44 bytes)

undefined4 FUN_ram_000542e2(ushort *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((uint)*param_1 <= (param_2 & 0xffff)) && ((param_2 & 0xffff) < (uint)param_1[1])) {
    uVar1 = FUN_ram_00053fbc(&DAT_ram_0105a260,param_1[(param_2 & 0x7f) + 2]);
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:000542e2  ld.hu 0x0[r6],r16
ram:000542e6  zxh r7
ram:000542e8  cmp r16,r7
ram:000542ea  bc 0x0005430a
ram:000542ec  ld.hu 0x2[r6],r14
ram:000542f0  cmp r14,r7
ram:000542f2  bnc 0x0005430a
ram:000542f4  andi 0x7f,r7,r12
ram:000542f8  shl 0x1,r12
ram:000542fa  add r6,r12
ram:000542fc  ld.hu 0x4[r12],r7
ram:00054300  mov 0x105a260,r6
ram:00054306  jr 0x00053fbc
ram:0005430a  LAB_ram_0005430a: mov 0x0,r10
ram:0005430c  jmp [lp]
*/
