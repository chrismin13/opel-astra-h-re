// FUN_ram_00060780 @ ram:00060780  (68 bytes)

undefined1 * FUN_ram_00060780(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00060780  cmp r0,r8
ram:00060782  be 0x000607c0
ram:00060784  mov r6,r10
ram:00060786  mov r10,r17
ram:00060788  sub r7,r17
ram:0006078a  cmp r8,r17
ram:0006078c  bh 0x000607b0
ram:0006078e  mov r8,r14
ram:00060790  add r10,r14
ram:00060792  addi -0x1,r14,r10
ram:00060796  mov r8,r13
ram:00060798  add r7,r13
ram:0006079a  addi -0x1,r13,r7
ram:0006079e  LAB_ram_0006079e: ld.b 0x0[r7],r12
ram:000607a2  add -0x1,r7
ram:000607a4  st.b r12,0x0[r10]
ram:000607a8  add -0x1,r10
ram:000607aa  add -0x1,r8
ram:000607ac  bne 0x0006079e
ram:000607ae  br 0x000607c0
ram:000607b0  LAB_ram_000607b0: ld.b 0x0[r7],r11
ram:000607b4  add 0x1,r7
ram:000607b6  st.b r11,0x0[r10]
ram:000607ba  add 0x1,r10
ram:000607bc  add -0x1,r8
ram:000607be  bne 0x000607b0
ram:000607c0  LAB_ram_000607c0: mov r6,r10
ram:000607c2  jmp [lp]
*/
