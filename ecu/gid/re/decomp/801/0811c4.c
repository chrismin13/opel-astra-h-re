// FUN_ram_000811c4 @ ram:000811c4  (132 bytes)

void FUN_ram_000811c4(int param_1)

{
  *(undefined1 *)(param_1 + 0x540) = 1;
  *(undefined4 *)(param_1 + 0x4c0) = 0;
  *(undefined4 *)(param_1 + 0x4c4) = 0;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  FUN_ram_0007c310(param_1 + 0x4cc);
  FUN_ram_0007c310(param_1 + 0x4e4);
  FUN_ram_0007c310(param_1 + 0x4fc);
  *(undefined1 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x4b4) = 1;
  *(undefined4 *)(param_1 + 0x4bc) = 0;
  *(undefined1 *)(param_1 + 0x470) = 0;
  FUN_ram_00071190(param_1,9);
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  *(undefined1 *)(param_1 + 0x557) = 0;
  *(undefined1 *)(param_1 + 0x556) = 0;
  return;
}


/* ---- disassembly ----
ram:000811c4  add -0x8,sp
ram:000811c6  st.w lp,0x4[sp]
ram:000811ca  st.w r29,0x0[sp]
ram:000811ce  mov r6,r29
ram:000811d0  mov 0x1,r17
ram:000811d2  st.b r17,0x540[r29]
ram:000811d6  st.w r0,0x4c0[r29]
ram:000811da  movea 0x4c0,r29,r15
ram:000811de  addi 0x4,r15,r16
ram:000811e2  st.w r0,0x0[r16]
ram:000811e6  movea 0x4c0,r29,r13
ram:000811ea  addi 0x8,r13,r14
ram:000811ee  st.w r0,0x0[r14]
ram:000811f2  movea 0x4cc,r29,r6
ram:000811f6  jarl 0x0007c310,lp
ram:000811fa  movea 0x4cc,r29,r11
ram:000811fe  addi 0x18,r11,r12
ram:00081202  mov r12,r6
ram:00081204  jarl 0x0007c310,lp
ram:00081208  movea 0x4cc,r29,r17
ram:0008120c  addi 0x30,r17,r10
ram:00081210  mov r10,r6
ram:00081212  jarl 0x0007c310,lp
ram:00081216  st.b r0,0x470[r29]
ram:0008121a  mov 0x1,r16
ram:0008121c  st.w r16,0x4b4[r29]
ram:00081220  st.w r0,0x4bc[r29]
ram:00081224  st.b r0,0x470[r29]
ram:00081228  mov r29,r6
ram:0008122a  mov 0x9,r7
ram:0008122c  jarl 0x00071190,lp
ram:00081230  st.w r0,0x4b8[r29]
ram:00081234  st.b r0,0x557[r29]
ram:00081238  st.b r0,0x556[r29]
ram:0008123c  ld.w 0x4[sp],lp
ram:00081240  ld.w 0x0[sp],r29
ram:00081244  add 0x8,sp
ram:00081246  jmp [lp]
*/
