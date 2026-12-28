// FUN_ram_000ab12e @ ram:000ab12e  (112 bytes)

/* WARNING: Removing unreachable block (ram,0x000ab17c) */
/* WARNING: Removing unreachable block (ram,0x000ab186) */

void FUN_ram_000ab12e(short param_1)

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
ram:000ab12e  ld.hu -0xac0[r0],r9
ram:000ab132  ld.bu -0xabc[r0],r17
ram:000ab136  cmp 0x3,r17
ram:000ab138  be 0x000ab156
ram:000ab13a  st.b r0,-0xabc[r0]
ram:000ab13e  mov 0x1,r16
ram:000ab140  st.b r16,-0xabc[r0]
ram:000ab144  ori 0xffff,r0,r15
ram:000ab148  st.h r15,-0xabe[r0]
ram:000ab14c  mov 0x3,r14
ram:000ab14e  st.b r14,-0xabc[r0]
ram:000ab152  ld.hu -0xac0[r0],r9
ram:000ab156  LAB_ram_000ab156: mov r9,r13
ram:000ab158  mov r6,r11
ram:000ab15a  shl 0x3,r11
ram:000ab15c  mov r11,r12
ram:000ab15e  mov r12,r10
ram:000ab160  add r13,r10
ram:000ab162  mov r10,r17
ram:000ab164  zxh r17
ram:000ab166  mov r17,r8
ram:000ab168  mov r9,r16
ram:000ab16a  mov r8,r15
ram:000ab16c  cmp r15,r16
ram:000ab16e  bh 0x000ab188
ram:000ab170  LAB_ram_000ab170: ld.hu -0xac0[r0],r14
ram:000ab174  mov r9,r13
ram:000ab176  cmp r13,r14
ram:000ab178  bh 0x000ab17c
ram:000ab17a  br 0x000ab19c
ram:000ab17c  LAB_ram_000ab17c: ld.hu -0xac0[r0],r12
ram:000ab180  mov r8,r11
ram:000ab182  cmp r11,r12
ram:000ab184  bc 0x000ab170
ram:000ab186  br 0x000ab19c
ram:000ab188  LAB_ram_000ab188: ld.hu -0xac0[r0],r10
ram:000ab18c  mov r9,r17
ram:000ab18e  cmp r17,r10
ram:000ab190  bh 0x000ab188
ram:000ab192  ld.hu -0xac0[r0],r16
ram:000ab196  mov r8,r15
ram:000ab198  cmp r15,r16
ram:000ab19a  bc 0x000ab188
ram:000ab19c  LAB_ram_000ab19c: jmp [lp]
*/
