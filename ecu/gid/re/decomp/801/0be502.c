// FUN_ram_000be502 @ ram:000be502  (66 bytes)

undefined1 * FUN_ram_000be502(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
        param_2 = param_2 + -1;
        puVar2 = puVar2 + -1;
        *puVar2 = *param_2;
        bVar3 = param_3 != 1;
        param_3 = param_3 - 1;
      } while (bVar3);
    }
  }
  return param_1;
}


/* ---- disassembly ----
ram:000be502  mov r6,r11
ram:000be504  mov r7,r9
ram:000be506  mov r8,r10
ram:000be508  cmp r0,r10
ram:000be50a  be 0x000be540
ram:000be50c  mov r11,r8
ram:000be50e  mov r8,r12
ram:000be510  sub r9,r12
ram:000be512  cmp r10,r12
ram:000be514  bh 0x000be530
ram:000be516  add r10,r8
ram:000be518  add -0x1,r8
ram:000be51a  add r10,r9
ram:000be51c  add -0x1,r9
ram:000be51e  LAB_ram_000be51e: ld.b 0x0[r9],r7
ram:000be522  add -0x1,r9
ram:000be524  st.b r7,0x0[r8]
ram:000be528  add -0x1,r8
ram:000be52a  add -0x1,r10
ram:000be52c  bne 0x000be51e
ram:000be52e  br 0x000be540
ram:000be530  LAB_ram_000be530: ld.b 0x0[r9],r6
ram:000be534  add 0x1,r9
ram:000be536  st.b r6,0x0[r8]
ram:000be53a  add 0x1,r8
ram:000be53c  add -0x1,r10
ram:000be53e  bne 0x000be530
ram:000be540  LAB_ram_000be540: mov r11,r10
ram:000be542  jmp [lp]
*/
