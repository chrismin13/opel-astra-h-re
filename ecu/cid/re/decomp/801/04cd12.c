// Mem_Move_c @ ram:0004cd12  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_c(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0004cd12  cmp r0,r8
ram:0004cd14  be 0x0004cd52
ram:0004cd16  mov r6,r10
ram:0004cd18  mov r10,r17
ram:0004cd1a  sub r7,r17
ram:0004cd1c  cmp r8,r17
ram:0004cd1e  bh 0x0004cd42
ram:0004cd20  mov r8,r14
ram:0004cd22  add r10,r14
ram:0004cd24  addi -0x1,r14,r10
ram:0004cd28  mov r8,r13
ram:0004cd2a  add r7,r13
ram:0004cd2c  addi -0x1,r13,r7
ram:0004cd30  LAB_ram_0004cd30: ld.b 0x0[r7],r12
ram:0004cd34  add -0x1,r7
ram:0004cd36  st.b r12,0x0[r10]
ram:0004cd3a  add -0x1,r10
ram:0004cd3c  add -0x1,r8
ram:0004cd3e  bne 0x0004cd30
ram:0004cd40  br 0x0004cd52
ram:0004cd42  LAB_ram_0004cd42: ld.b 0x0[r7],r11
ram:0004cd46  add 0x1,r7
ram:0004cd48  st.b r11,0x0[r10]
ram:0004cd4c  add 0x1,r10
ram:0004cd4e  add -0x1,r8
ram:0004cd50  bne 0x0004cd42
ram:0004cd52  LAB_ram_0004cd52: mov r6,r10
ram:0004cd54  jmp [lp]
*/
