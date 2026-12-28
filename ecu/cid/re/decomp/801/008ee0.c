// os_set_timer @ ram:00008ee0  (50 bytes)

/* (first ms, period ms) Timer of the running task */

void os_set_timer(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    *(int *)(DAT_ram_010d48d0 + 8) = param_1 + DAT_ram_010d48d4;
    *(short *)(DAT_ram_010d48d0 + 0xc) = (short)param_2;
  }
  return;
}


/* ---- disassembly ----
ram:00008ee0  mov r7,r17
ram:00008ee2  or r6,r17
ram:00008ee4  cmp r0,r17
ram:00008ee6  be 0x00008f10
ram:00008ee8  movhi 0x10d,r0,r16
ram:00008eec  ld.w 0x48d0[r16],r16
ram:00008ef0  movhi 0x10d,r0,r14
ram:00008ef4  ld.w 0x48d4[r14],r14
ram:00008ef8  mov r6,r15
ram:00008efa  add r14,r15
ram:00008efc  st.w r15,0x8[r16]
ram:00008f00  movhi 0x10d,r0,r13
ram:00008f04  ld.w 0x48d0[r13],r13
ram:00008f08  mov r7,r12
ram:00008f0a  zxh r12
ram:00008f0c  st.h r12,0xc[r13]
ram:00008f10  LAB_ram_00008f10: jmp [lp]
*/
