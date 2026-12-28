// Mem_Move_m @ ram:0005c39a  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_m(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005c39a  cmp r0,r8
ram:0005c39c  be 0x0005c3da
ram:0005c39e  mov r6,r10
ram:0005c3a0  mov r10,r17
ram:0005c3a2  sub r7,r17
ram:0005c3a4  cmp r8,r17
ram:0005c3a6  bh 0x0005c3ca
ram:0005c3a8  mov r8,r14
ram:0005c3aa  add r10,r14
ram:0005c3ac  addi -0x1,r14,r10
ram:0005c3b0  mov r8,r13
ram:0005c3b2  add r7,r13
ram:0005c3b4  addi -0x1,r13,r7
ram:0005c3b8  LAB_ram_0005c3b8: ld.b 0x0[r7],r12
ram:0005c3bc  add -0x1,r7
ram:0005c3be  st.b r12,0x0[r10]
ram:0005c3c2  add -0x1,r10
ram:0005c3c4  add -0x1,r8
ram:0005c3c6  bne 0x0005c3b8
ram:0005c3c8  br 0x0005c3da
ram:0005c3ca  LAB_ram_0005c3ca: ld.b 0x0[r7],r11
ram:0005c3ce  add 0x1,r7
ram:0005c3d0  st.b r11,0x0[r10]
ram:0005c3d4  add 0x1,r10
ram:0005c3d6  add -0x1,r8
ram:0005c3d8  bne 0x0005c3ca
ram:0005c3da  LAB_ram_0005c3da: mov r6,r10
ram:0005c3dc  jmp [lp]
*/
