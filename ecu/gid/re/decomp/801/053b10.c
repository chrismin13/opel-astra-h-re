// FUN_ram_00053b10 @ ram:00053b10  (68 bytes)

undefined1 * FUN_ram_00053b10(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00053b10  cmp r0,r8
ram:00053b12  be 0x00053b50
ram:00053b14  mov r6,r10
ram:00053b16  mov r10,r17
ram:00053b18  sub r7,r17
ram:00053b1a  cmp r8,r17
ram:00053b1c  bh 0x00053b40
ram:00053b1e  mov r8,r14
ram:00053b20  add r10,r14
ram:00053b22  addi -0x1,r14,r10
ram:00053b26  mov r8,r13
ram:00053b28  add r7,r13
ram:00053b2a  addi -0x1,r13,r7
ram:00053b2e  LAB_ram_00053b2e: ld.b 0x0[r7],r12
ram:00053b32  add -0x1,r7
ram:00053b34  st.b r12,0x0[r10]
ram:00053b38  add -0x1,r10
ram:00053b3a  add -0x1,r8
ram:00053b3c  bne 0x00053b2e
ram:00053b3e  br 0x00053b50
ram:00053b40  LAB_ram_00053b40: ld.b 0x0[r7],r11
ram:00053b44  add 0x1,r7
ram:00053b46  st.b r11,0x0[r10]
ram:00053b4a  add 0x1,r10
ram:00053b4c  add -0x1,r8
ram:00053b4e  bne 0x00053b40
ram:00053b50  LAB_ram_00053b50: mov r6,r10
ram:00053b52  jmp [lp]
*/
