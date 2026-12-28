// FUN_ram_0008b158 @ ram:0008b158  (86 bytes)

void FUN_ram_0008b158(int param_1)

{
  if (*(int *)(param_1 + 0x1064) != *(int *)(param_1 + 0x106c)) {
    if (*(int *)(param_1 + 0x1064) == 0) {
      *(undefined1 *)(param_1 + 0x1069) = 1;
      *(int *)(param_1 + 0xa10) = DAT_ram_01045708 + 60000;
      FUN_ram_000857dc();
    }
    else {
      *(undefined1 *)(param_1 + 0x1069) = 0;
    }
    *(undefined4 *)(param_1 + 0x106c) = *(undefined4 *)(param_1 + 0x1064);
  }
  return;
}


/* ---- disassembly ----
ram:0008b158  add -0x8,sp
ram:0008b15a  st.w lp,0x4[sp]
ram:0008b15e  st.w r29,0x0[sp]
ram:0008b162  mov r6,r29
ram:0008b164  ld.w 0x106c[r29],r17
ram:0008b168  ld.w 0x1064[r29],r16
ram:0008b16c  cmp r17,r16
ram:0008b16e  be 0x0008b1a2
ram:0008b170  ld.w 0x1064[r29],r15
ram:0008b174  cmp r0,r15
ram:0008b176  bne 0x0008b196
ram:0008b178  mov 0x1,r14
ram:0008b17a  st.b r14,0x1069[r29]
ram:0008b17e  movhi 0x104,r0,r13
ram:0008b182  ld.w 0x5708[r13],r13
ram:0008b186  ori 0xea60,r0,r12
ram:0008b18a  add r12,r13
ram:0008b18c  st.w r13,0xa10[r29]
ram:0008b190  jarl 0x000857dc,lp
ram:0008b194  br 0x0008b19a
ram:0008b196  LAB_ram_0008b196: st.b r0,0x1069[r29]
ram:0008b19a  LAB_ram_0008b19a: ld.w 0x1064[r29],r11
ram:0008b19e  st.w r11,0x106c[r29]
ram:0008b1a2  LAB_ram_0008b1a2: ld.w 0x4[sp],lp
ram:0008b1a6  ld.w 0x0[sp],r29
ram:0008b1aa  add 0x8,sp
ram:0008b1ac  jmp [lp]
*/
