// FUN_ram_000bd642 @ ram:000bd642  (66 bytes)

undefined1 * FUN_ram_000bd642(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000bd642  mov r6,r11
ram:000bd644  mov r7,r9
ram:000bd646  mov r8,r10
ram:000bd648  cmp r0,r10
ram:000bd64a  be 0x000bd680
ram:000bd64c  mov r11,r8
ram:000bd64e  mov r8,r12
ram:000bd650  sub r9,r12
ram:000bd652  cmp r10,r12
ram:000bd654  bh 0x000bd670
ram:000bd656  add r10,r8
ram:000bd658  add -0x1,r8
ram:000bd65a  add r10,r9
ram:000bd65c  add -0x1,r9
ram:000bd65e  LAB_ram_000bd65e: ld.b 0x0[r9],r7
ram:000bd662  add -0x1,r9
ram:000bd664  st.b r7,0x0[r8]
ram:000bd668  add -0x1,r8
ram:000bd66a  add -0x1,r10
ram:000bd66c  bne 0x000bd65e
ram:000bd66e  br 0x000bd680
ram:000bd670  LAB_ram_000bd670: ld.b 0x0[r9],r6
ram:000bd674  add 0x1,r9
ram:000bd676  st.b r6,0x0[r8]
ram:000bd67a  add 0x1,r8
ram:000bd67c  add -0x1,r10
ram:000bd67e  bne 0x000bd670
ram:000bd680  LAB_ram_000bd680: mov r11,r10
ram:000bd682  jmp [lp]
*/
