// FUN_ram_0005a4cc @ ram:0005a4cc  (68 bytes)

undefined1 * FUN_ram_0005a4cc(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005a4cc  cmp r0,r8
ram:0005a4ce  be 0x0005a50c
ram:0005a4d0  mov r6,r10
ram:0005a4d2  mov r10,r17
ram:0005a4d4  sub r7,r17
ram:0005a4d6  cmp r8,r17
ram:0005a4d8  bh 0x0005a4fc
ram:0005a4da  mov r8,r14
ram:0005a4dc  add r10,r14
ram:0005a4de  addi -0x1,r14,r10
ram:0005a4e2  mov r8,r13
ram:0005a4e4  add r7,r13
ram:0005a4e6  addi -0x1,r13,r7
ram:0005a4ea  LAB_ram_0005a4ea: ld.b 0x0[r7],r12
ram:0005a4ee  add -0x1,r7
ram:0005a4f0  st.b r12,0x0[r10]
ram:0005a4f4  add -0x1,r10
ram:0005a4f6  add -0x1,r8
ram:0005a4f8  bne 0x0005a4ea
ram:0005a4fa  br 0x0005a50c
ram:0005a4fc  LAB_ram_0005a4fc: ld.b 0x0[r7],r11
ram:0005a500  add 0x1,r7
ram:0005a502  st.b r11,0x0[r10]
ram:0005a506  add 0x1,r10
ram:0005a508  add -0x1,r8
ram:0005a50a  bne 0x0005a4fc
ram:0005a50c  LAB_ram_0005a50c: mov r6,r10
ram:0005a50e  jmp [lp]
*/
