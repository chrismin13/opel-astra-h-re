// FUN_ram_000aa270 @ ram:000aa270  (112 bytes)

/* WARNING: Removing unreachable block (ram,0x000aa2be) */
/* WARNING: Removing unreachable block (ram,0x000aa2c8) */

void FUN_ram_000aa270(short param_1)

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
ram:000aa270  ld.hu -0xac0[r0],r9
ram:000aa274  ld.bu -0xabc[r0],r17
ram:000aa278  cmp 0x3,r17
ram:000aa27a  be 0x000aa298
ram:000aa27c  st.b r0,-0xabc[r0]
ram:000aa280  mov 0x1,r16
ram:000aa282  st.b r16,-0xabc[r0]
ram:000aa286  ori 0xffff,r0,r15
ram:000aa28a  st.h r15,-0xabe[r0]
ram:000aa28e  mov 0x3,r14
ram:000aa290  st.b r14,-0xabc[r0]
ram:000aa294  ld.hu -0xac0[r0],r9
ram:000aa298  LAB_ram_000aa298: mov r9,r13
ram:000aa29a  mov r6,r11
ram:000aa29c  shl 0x3,r11
ram:000aa29e  mov r11,r12
ram:000aa2a0  mov r12,r10
ram:000aa2a2  add r13,r10
ram:000aa2a4  mov r10,r17
ram:000aa2a6  zxh r17
ram:000aa2a8  mov r17,r8
ram:000aa2aa  mov r9,r16
ram:000aa2ac  mov r8,r15
ram:000aa2ae  cmp r15,r16
ram:000aa2b0  bh 0x000aa2ca
ram:000aa2b2  LAB_ram_000aa2b2: ld.hu -0xac0[r0],r14
ram:000aa2b6  mov r9,r13
ram:000aa2b8  cmp r13,r14
ram:000aa2ba  bh 0x000aa2be
ram:000aa2bc  br 0x000aa2de
ram:000aa2be  LAB_ram_000aa2be: ld.hu -0xac0[r0],r12
ram:000aa2c2  mov r8,r11
ram:000aa2c4  cmp r11,r12
ram:000aa2c6  bc 0x000aa2b2
ram:000aa2c8  br 0x000aa2de
ram:000aa2ca  LAB_ram_000aa2ca: ld.hu -0xac0[r0],r10
ram:000aa2ce  mov r9,r17
ram:000aa2d0  cmp r17,r10
ram:000aa2d2  bh 0x000aa2ca
ram:000aa2d4  ld.hu -0xac0[r0],r16
ram:000aa2d8  mov r8,r15
ram:000aa2da  cmp r15,r16
ram:000aa2dc  bc 0x000aa2ca
ram:000aa2de  LAB_ram_000aa2de: jmp [lp]
*/
