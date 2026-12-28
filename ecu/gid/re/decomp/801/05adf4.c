// FUN_ram_0005adf4 @ ram:0005adf4  (68 bytes)

undefined1 * FUN_ram_0005adf4(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005adf4  cmp r0,r8
ram:0005adf6  be 0x0005ae34
ram:0005adf8  mov r6,r10
ram:0005adfa  mov r10,r17
ram:0005adfc  sub r7,r17
ram:0005adfe  cmp r8,r17
ram:0005ae00  bh 0x0005ae24
ram:0005ae02  mov r8,r14
ram:0005ae04  add r10,r14
ram:0005ae06  addi -0x1,r14,r10
ram:0005ae0a  mov r8,r13
ram:0005ae0c  add r7,r13
ram:0005ae0e  addi -0x1,r13,r7
ram:0005ae12  LAB_ram_0005ae12: ld.b 0x0[r7],r12
ram:0005ae16  add -0x1,r7
ram:0005ae18  st.b r12,0x0[r10]
ram:0005ae1c  add -0x1,r10
ram:0005ae1e  add -0x1,r8
ram:0005ae20  bne 0x0005ae12
ram:0005ae22  br 0x0005ae34
ram:0005ae24  LAB_ram_0005ae24: ld.b 0x0[r7],r11
ram:0005ae28  add 0x1,r7
ram:0005ae2a  st.b r11,0x0[r10]
ram:0005ae2e  add 0x1,r10
ram:0005ae30  add -0x1,r8
ram:0005ae32  bne 0x0005ae24
ram:0005ae34  LAB_ram_0005ae34: mov r6,r10
ram:0005ae36  jmp [lp]
*/
