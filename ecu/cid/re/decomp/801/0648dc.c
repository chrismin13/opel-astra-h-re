// Mem_Move_s @ ram:000648dc  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_s(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000648dc  cmp r0,r8
ram:000648de  be 0x0006491c
ram:000648e0  mov r6,r10
ram:000648e2  mov r10,r17
ram:000648e4  sub r7,r17
ram:000648e6  cmp r8,r17
ram:000648e8  bh 0x0006490c
ram:000648ea  mov r8,r14
ram:000648ec  add r10,r14
ram:000648ee  addi -0x1,r14,r10
ram:000648f2  mov r8,r13
ram:000648f4  add r7,r13
ram:000648f6  addi -0x1,r13,r7
ram:000648fa  LAB_ram_000648fa: ld.b 0x0[r7],r12
ram:000648fe  add -0x1,r7
ram:00064900  st.b r12,0x0[r10]
ram:00064904  add -0x1,r10
ram:00064906  add -0x1,r8
ram:00064908  bne 0x000648fa
ram:0006490a  br 0x0006491c
ram:0006490c  LAB_ram_0006490c: ld.b 0x0[r7],r11
ram:00064910  add 0x1,r7
ram:00064912  st.b r11,0x0[r10]
ram:00064916  add 0x1,r10
ram:00064918  add -0x1,r8
ram:0006491a  bne 0x0006490c
ram:0006491c  LAB_ram_0006491c: mov r6,r10
ram:0006491e  jmp [lp]
*/
