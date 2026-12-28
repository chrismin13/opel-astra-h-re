// FUN_ram_0005de20 @ ram:0005de20  (68 bytes)

undefined1 * FUN_ram_0005de20(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005de20  cmp r0,r8
ram:0005de22  be 0x0005de60
ram:0005de24  mov r6,r10
ram:0005de26  mov r10,r17
ram:0005de28  sub r7,r17
ram:0005de2a  cmp r8,r17
ram:0005de2c  bh 0x0005de50
ram:0005de2e  mov r8,r14
ram:0005de30  add r10,r14
ram:0005de32  addi -0x1,r14,r10
ram:0005de36  mov r8,r13
ram:0005de38  add r7,r13
ram:0005de3a  addi -0x1,r13,r7
ram:0005de3e  LAB_ram_0005de3e: ld.b 0x0[r7],r12
ram:0005de42  add -0x1,r7
ram:0005de44  st.b r12,0x0[r10]
ram:0005de48  add -0x1,r10
ram:0005de4a  add -0x1,r8
ram:0005de4c  bne 0x0005de3e
ram:0005de4e  br 0x0005de60
ram:0005de50  LAB_ram_0005de50: ld.b 0x0[r7],r11
ram:0005de54  add 0x1,r7
ram:0005de56  st.b r11,0x0[r10]
ram:0005de5a  add 0x1,r10
ram:0005de5c  add -0x1,r8
ram:0005de5e  bne 0x0005de50
ram:0005de60  LAB_ram_0005de60: mov r6,r10
ram:0005de62  jmp [lp]
*/
