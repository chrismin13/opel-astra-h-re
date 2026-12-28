// FUN_ram_000919e6 @ ram:000919e6  (102 bytes)

undefined4 * FUN_ram_000919e6(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x10), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000da118;
    *param_1 = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000919e6  add -0x4,sp
ram:000919e8  st.w lp,0x0[sp]
ram:000919ec  cmp r0,r6
ram:000919ee  bne 0x00091a00
ram:000919f0  movea 0x10,r0,r6
ram:000919f4  jarl 0x000b6166,lp
ram:000919f8  mov r10,r11
ram:000919fa  mov r11,r6
ram:000919fc  cmp r0,r6
ram:000919fe  be 0x00091a40
ram:00091a00  LAB_ram_00091a00: mov 0xda118,r17
ram:00091a06  st.w r17,0x0[r6]
ram:00091a0a  mov 0xd9b94,r16
ram:00091a10  st.w r16,0x0[r6]
ram:00091a14  st.b r0,0x4[r6]
ram:00091a18  st.b r0,0x5[r6]
ram:00091a1c  st.h r0,0x6[r6]
ram:00091a20  mov 0x1,r15
ram:00091a22  st.b r15,0x8[r6]
ram:00091a26  mov 0xd9bd4,r14
ram:00091a2c  st.w r14,0x0[r6]
ram:00091a30  st.b r0,0xc[r6]
ram:00091a34  movea 0xc,r6,r12
ram:00091a38  addi 0x1,r12,r13
ram:00091a3c  st.b r0,0x0[r13]
ram:00091a40  LAB_ram_00091a40: mov r6,r11
ram:00091a42  mov r11,r10
ram:00091a44  ld.w 0x0[sp],lp
ram:00091a48  add 0x4,sp
ram:00091a4a  jmp [lp]
*/
