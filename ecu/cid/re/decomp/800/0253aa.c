// node_present @ ram:000253aa  (66 bytes)

/* (node) In the ring now */

bool node_present(uint param_1)

{
  return (~(uint)DAT_ram_01083d30 & (uint)nm_nodes_present & 1 << (param_1 & 0x1f) & 0xffffU) != 0;
}


/* ---- disassembly ----
ram:000253aa  zxb r6
ram:000253ac  mov r6,r17
ram:000253ae  mov 0x1,r15
ram:000253b0  mov r15,r16
ram:000253b2  shl r17,r16
ram:000253b6  mov r16,r14
ram:000253b8  zxh r14
ram:000253ba  mov r14,r10
ram:000253bc  mov r10,r13
ram:000253be  movhi 0x10d,r0,r12
ram:000253c2  ld.hu 0x3fb2[r12],r12
ram:000253c6  movhi 0x108,r0,r11
ram:000253ca  ld.hu 0x3d30[r11],r11
ram:000253ce  not r11,r10
ram:000253d0  mov r10,r17
ram:000253d2  and r12,r17
ram:000253d4  mov r17,r16
ram:000253d6  and r13,r16
ram:000253d8  cmp r0,r16
ram:000253da  be 0x000253e0
ram:000253dc  mov 0x1,r10
ram:000253de  br 0x000253e2
ram:000253e0  LAB_ram_000253e0: mov 0x0,r10
ram:000253e2  LAB_ram_000253e2: mov r10,r15
ram:000253e4  mov r15,r11
ram:000253e6  zxb r11
ram:000253e8  mov r11,r10
ram:000253ea  jmp [lp]
*/
