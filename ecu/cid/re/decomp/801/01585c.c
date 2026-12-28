// rx_ms_46b_changed @ ram:0001585c  (110 bytes)

/* MS-CAN 46B received: marks the signals whose value changed */

undefined4 rx_ms_46b_changed(void)

{
  if ((DAT_ram_010d54ca & 0xc) != 0) {
    if (-(((int)DAT_ram_010d4ad5 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d493d << 0x1e) >> 0x1f)) {
      DAT_ram_010d5512 = DAT_ram_010d5512 | 1;
    }
    if (-(((int)DAT_ram_010d4ad6 << 0x1d) >> 0x1f) != -(((int)DAT_ram_010d493e << 0x1d) >> 0x1f)) {
      DAT_ram_010d5512 = DAT_ram_010d5512 | 2;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:0001585c  movhi 0x10d,r0,r16
ram:00015860  ld.bu 0x54ca[r16],r16
ram:00015864  andi 0xc,r16,r17
ram:00015868  cmp r0,r17
ram:0001586a  be 0x000158c4
ram:0001586c  movhi 0x10d,r0,r15
ram:00015870  ld.b 0x4ad5[r15],r15
ram:00015874  shl 0x1e,r15
ram:00015876  shr 0x1f,r15
ram:00015878  movhi 0x10d,r0,r14
ram:0001587c  ld.b 0x493d[r14],r14
ram:00015880  shl 0x1e,r14
ram:00015882  shr 0x1f,r14
ram:00015884  cmp r14,r15
ram:00015886  be 0x00015898
ram:00015888  mov 0x10d5509,r12
ram:0001588e  addi 0x9,r12,r13
ram:00015892  mov r13,r11
ram:00015894  set1 0x0,0x0[r11]
ram:00015898  LAB_ram_00015898: movhi 0x10d,r0,r10
ram:0001589c  ld.b 0x4ad6[r10],r10
ram:000158a0  shl 0x1d,r10
ram:000158a2  shr 0x1f,r10
ram:000158a4  movhi 0x10d,r0,r17
ram:000158a8  ld.b 0x493e[r17],r17
ram:000158ac  shl 0x1d,r17
ram:000158ae  shr 0x1f,r17
ram:000158b0  cmp r17,r10
ram:000158b2  be 0x000158c4
ram:000158b4  mov 0x10d5509,r15
ram:000158ba  addi 0x9,r15,r16
ram:000158be  mov r16,r14
ram:000158c0  set1 0x1,0x0[r14]
ram:000158c4  LAB_ram_000158c4: mov 0x1,r11
ram:000158c6  mov r11,r10
ram:000158c8  jmp [lp]
*/
