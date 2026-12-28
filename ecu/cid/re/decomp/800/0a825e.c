// bsp_delay @ ram:000a825e  (112 bytes)

/* WARNING: Removing unreachable block (ram,0x000a82ac) */
/* WARNING: Removing unreachable block (ram,0x000a82b6) */
/* Busy wait on the timer */

void bsp_delay(short param_1)

{
  ushort uVar1;
  
  if (DAT_ram_fffff544 != '\x03') {
    DAT_ram_fffff542 = 0xffff;
    DAT_ram_fffff544 = '\x03';
  }
  uVar1 = param_1 * 8 + DAT_ram_fffff540;
  if (uVar1 < DAT_ram_fffff540) {
    do {
    } while (DAT_ram_fffff540 < uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a825e  ld.hu -0xac0[r0],r9
ram:000a8262  ld.bu -0xabc[r0],r17
ram:000a8266  cmp 0x3,r17
ram:000a8268  be 0x000a8286
ram:000a826a  st.b r0,-0xabc[r0]
ram:000a826e  mov 0x1,r16
ram:000a8270  st.b r16,-0xabc[r0]
ram:000a8274  ori 0xffff,r0,r15
ram:000a8278  st.h r15,-0xabe[r0]
ram:000a827c  mov 0x3,r14
ram:000a827e  st.b r14,-0xabc[r0]
ram:000a8282  ld.hu -0xac0[r0],r9
ram:000a8286  LAB_ram_000a8286: mov r9,r13
ram:000a8288  mov r6,r11
ram:000a828a  shl 0x3,r11
ram:000a828c  mov r11,r12
ram:000a828e  mov r12,r10
ram:000a8290  add r13,r10
ram:000a8292  mov r10,r17
ram:000a8294  zxh r17
ram:000a8296  mov r17,r8
ram:000a8298  mov r9,r16
ram:000a829a  mov r8,r15
ram:000a829c  cmp r15,r16
ram:000a829e  bh 0x000a82b8
ram:000a82a0  LAB_ram_000a82a0: ld.hu -0xac0[r0],r14
ram:000a82a4  mov r9,r13
ram:000a82a6  cmp r13,r14
ram:000a82a8  bh 0x000a82ac
ram:000a82aa  br 0x000a82cc
ram:000a82ac  LAB_ram_000a82ac: ld.hu -0xac0[r0],r12
ram:000a82b0  mov r8,r11
ram:000a82b2  cmp r11,r12
ram:000a82b4  bc 0x000a82a0
ram:000a82b6  br 0x000a82cc
ram:000a82b8  LAB_ram_000a82b8: ld.hu -0xac0[r0],r10
ram:000a82bc  mov r9,r17
ram:000a82be  cmp r17,r10
ram:000a82c0  bh 0x000a82b8
ram:000a82c2  ld.hu -0xac0[r0],r16
ram:000a82c6  mov r8,r15
ram:000a82c8  cmp r15,r16
ram:000a82ca  bc 0x000a82b8
ram:000a82cc  LAB_ram_000a82cc: jmp [lp]
*/
