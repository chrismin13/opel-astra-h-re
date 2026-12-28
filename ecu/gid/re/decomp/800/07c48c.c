// FUN_ram_0007c48c @ ram:0007c48c  (102 bytes)

undefined4 * FUN_ram_0007c48c(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x10), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d52a4;
    *param_1 = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007c48c  add -0x4,sp
ram:0007c48e  st.w lp,0x0[sp]
ram:0007c492  cmp r0,r6
ram:0007c494  bne 0x0007c4a6
ram:0007c496  movea 0x10,r0,r6
ram:0007c49a  jarl 0x000b52a6,lp
ram:0007c49e  mov r10,r11
ram:0007c4a0  mov r11,r6
ram:0007c4a2  cmp r0,r6
ram:0007c4a4  be 0x0007c4e6
ram:0007c4a6  LAB_ram_0007c4a6: mov 0xd52a4,r17
ram:0007c4ac  st.w r17,0x0[r6]
ram:0007c4b0  mov 0xd891c,r16
ram:0007c4b6  st.w r16,0x0[r6]
ram:0007c4ba  st.b r0,0x4[r6]
ram:0007c4be  st.b r0,0x5[r6]
ram:0007c4c2  st.h r0,0x6[r6]
ram:0007c4c6  mov 0x1,r15
ram:0007c4c8  st.b r15,0x8[r6]
ram:0007c4cc  mov 0xd895c,r14
ram:0007c4d2  st.w r14,0x0[r6]
ram:0007c4d6  st.b r0,0xc[r6]
ram:0007c4da  movea 0xc,r6,r12
ram:0007c4de  addi 0x1,r12,r13
ram:0007c4e2  st.b r0,0x0[r13]
ram:0007c4e6  LAB_ram_0007c4e6: mov r6,r11
ram:0007c4e8  mov r11,r10
ram:0007c4ea  ld.w 0x0[sp],lp
ram:0007c4ee  add 0x4,sp
ram:0007c4f0  jmp [lp]
*/
