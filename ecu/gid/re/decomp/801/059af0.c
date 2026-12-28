// FUN_ram_00059af0 @ ram:00059af0  (68 bytes)

undefined1 * FUN_ram_00059af0(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00059af0  cmp r0,r8
ram:00059af2  be 0x00059b30
ram:00059af4  mov r6,r10
ram:00059af6  mov r10,r17
ram:00059af8  sub r7,r17
ram:00059afa  cmp r8,r17
ram:00059afc  bh 0x00059b20
ram:00059afe  mov r8,r14
ram:00059b00  add r10,r14
ram:00059b02  addi -0x1,r14,r10
ram:00059b06  mov r8,r13
ram:00059b08  add r7,r13
ram:00059b0a  addi -0x1,r13,r7
ram:00059b0e  LAB_ram_00059b0e: ld.b 0x0[r7],r12
ram:00059b12  add -0x1,r7
ram:00059b14  st.b r12,0x0[r10]
ram:00059b18  add -0x1,r10
ram:00059b1a  add -0x1,r8
ram:00059b1c  bne 0x00059b0e
ram:00059b1e  br 0x00059b30
ram:00059b20  LAB_ram_00059b20: ld.b 0x0[r7],r11
ram:00059b24  add 0x1,r7
ram:00059b26  st.b r11,0x0[r10]
ram:00059b2a  add 0x1,r10
ram:00059b2c  add -0x1,r8
ram:00059b2e  bne 0x00059b20
ram:00059b30  LAB_ram_00059b30: mov r6,r10
ram:00059b32  jmp [lp]
*/
