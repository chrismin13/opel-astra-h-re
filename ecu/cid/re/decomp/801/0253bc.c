// node_present @ ram:000253bc  (66 bytes)

/* (node) In the ring now */

bool node_present(uint param_1)

{
  return (~(uint)DAT_ram_01083d30 & (uint)nm_nodes_present & 1 << (param_1 & 0x1f) & 0xffffU) != 0;
}


/* ---- disassembly ----
ram:000253bc  zxb r6
ram:000253be  mov r6,r17
ram:000253c0  mov 0x1,r15
ram:000253c2  mov r15,r16
ram:000253c4  shl r17,r16
ram:000253c8  mov r16,r14
ram:000253ca  zxh r14
ram:000253cc  mov r14,r10
ram:000253ce  mov r10,r13
ram:000253d0  movhi 0x10d,r0,r12
ram:000253d4  ld.hu 0x48da[r12],r12
ram:000253d8  movhi 0x108,r0,r11
ram:000253dc  ld.hu 0x3d30[r11],r11
ram:000253e0  not r11,r10
ram:000253e2  mov r10,r17
ram:000253e4  and r12,r17
ram:000253e6  mov r17,r16
ram:000253e8  and r13,r16
ram:000253ea  cmp r0,r16
ram:000253ec  be 0x000253f2
ram:000253ee  mov 0x1,r10
ram:000253f0  br 0x000253f4
ram:000253f2  LAB_ram_000253f2: mov 0x0,r10
ram:000253f4  LAB_ram_000253f4: mov r10,r15
ram:000253f6  mov r15,r11
ram:000253f8  zxb r11
ram:000253fa  mov r11,r10
ram:000253fc  jmp [lp]
*/
