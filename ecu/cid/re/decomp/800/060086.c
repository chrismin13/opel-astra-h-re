// Mem_Move_p @ ram:00060086  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_p(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  bool bVar3;
  
  if (param_3 != 0) {
    puVar2 = param_1;
    if (param_3 < (uint)((int)param_1 - (int)param_2)) {
      do {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        bVar3 = param_3 != 1;
        param_3 = param_3 - 1;
      } while (bVar3);
    }
    else {
      puVar2 = param_1 + param_3;
      param_2 = param_2 + param_3;
      do {
        puVar2 = puVar2 + -1;
        param_2 = param_2 + -1;
        *puVar2 = *param_2;
        bVar3 = param_3 != 1;
        param_3 = param_3 - 1;
      } while (bVar3);
    }
  }
  return param_1;
}


/* ---- disassembly ----
ram:00060086  cmp r0,r8
ram:00060088  be 0x000600c6
ram:0006008a  mov r6,r10
ram:0006008c  mov r10,r17
ram:0006008e  sub r7,r17
ram:00060090  cmp r8,r17
ram:00060092  bh 0x000600b6
ram:00060094  mov r8,r14
ram:00060096  add r10,r14
ram:00060098  addi -0x1,r14,r10
ram:0006009c  mov r8,r13
ram:0006009e  add r7,r13
ram:000600a0  addi -0x1,r13,r7
ram:000600a4  LAB_ram_000600a4: ld.b 0x0[r7],r12
ram:000600a8  add -0x1,r7
ram:000600aa  st.b r12,0x0[r10]
ram:000600ae  add -0x1,r10
ram:000600b0  add -0x1,r8
ram:000600b2  bne 0x000600a4
ram:000600b4  br 0x000600c6
ram:000600b6  LAB_ram_000600b6: ld.b 0x0[r7],r11
ram:000600ba  add 0x1,r7
ram:000600bc  st.b r11,0x0[r10]
ram:000600c0  add 0x1,r10
ram:000600c2  add -0x1,r8
ram:000600c4  bne 0x000600b6
ram:000600c6  LAB_ram_000600c6: mov r6,r10
ram:000600c8  jmp [lp]
*/
