// FUN_ram_0005de5a @ ram:0005de5a  (68 bytes)

undefined1 * FUN_ram_0005de5a(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005de5a  cmp r0,r8
ram:0005de5c  be 0x0005de9a
ram:0005de5e  mov r6,r10
ram:0005de60  mov r10,r17
ram:0005de62  sub r7,r17
ram:0005de64  cmp r8,r17
ram:0005de66  bh 0x0005de8a
ram:0005de68  mov r8,r14
ram:0005de6a  add r10,r14
ram:0005de6c  addi -0x1,r14,r10
ram:0005de70  mov r8,r13
ram:0005de72  add r7,r13
ram:0005de74  addi -0x1,r13,r7
ram:0005de78  LAB_ram_0005de78: ld.b 0x0[r7],r12
ram:0005de7c  add -0x1,r7
ram:0005de7e  st.b r12,0x0[r10]
ram:0005de82  add -0x1,r10
ram:0005de84  add -0x1,r8
ram:0005de86  bne 0x0005de78
ram:0005de88  br 0x0005de9a
ram:0005de8a  LAB_ram_0005de8a: ld.b 0x0[r7],r11
ram:0005de8e  add 0x1,r7
ram:0005de90  st.b r11,0x0[r10]
ram:0005de94  add 0x1,r10
ram:0005de96  add -0x1,r8
ram:0005de98  bne 0x0005de8a
ram:0005de9a  LAB_ram_0005de9a: mov r6,r10
ram:0005de9c  jmp [lp]
*/
