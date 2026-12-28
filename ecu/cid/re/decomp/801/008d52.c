// os_block @ ram:00008d52  (72 bytes)

/* (state) Running task leaves the ready mask with this state */

void os_block(undefined1 param_1)

{
  if (DAT_ram_01083295 != '\0') {
    DAT_ram_0108328c = DAT_ram_0108328c & ~DAT_ram_01083288;
    *(undefined1 *)(DAT_ram_010d48d0 + 0xe) = param_1;
    os_schedule();
  }
  return;
}


/* ---- disassembly ----
ram:00008d52  add -0x4,sp
ram:00008d54  st.w lp,0x0[sp]
ram:00008d58  movhi 0x108,r0,r17
ram:00008d5c  ld.bu 0x3295[r17],r17
ram:00008d60  cmp r0,r17
ram:00008d62  be 0x00008d92
ram:00008d64  movhi 0x108,r0,r15
ram:00008d68  ld.w 0x3288[r15],r15
ram:00008d6c  not r15,r16
ram:00008d6e  mov 0x108328c,r10
ram:00008d74  ld.w 0x0[r10],r14
ram:00008d78  and r16,r14
ram:00008d7a  st.w r14,0x0[r10]
ram:00008d7e  movhi 0x10d,r0,r13
ram:00008d82  ld.w 0x48d0[r13],r13
ram:00008d86  mov r6,r12
ram:00008d88  sxb r12
ram:00008d8a  st.b r12,0xe[r13]
ram:00008d8e  jarl 0x00008ac0,lp
ram:00008d92  LAB_ram_00008d92: ld.w 0x0[sp],lp
ram:00008d96  add 0x4,sp
ram:00008d98  jmp [lp]
*/
