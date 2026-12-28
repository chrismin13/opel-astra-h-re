// rx_ms_698_changed @ ram:00014fa4  (280 bytes)

/* MS-CAN 698 received: marks the signals whose value changed */

undefined4 rx_ms_698_changed(void)

{
  if ((DAT_ram_010d54ca & 0xc) != 0) {
    if (DAT_ram_010d48fe != DAT_ram_010d493e) {
      DAT_ram_010d550c = DAT_ram_010d550c | 0x10;
    }
    if (-(((int)DAT_ram_010d48ff << 0x18) >> 0x1f) != -(((int)DAT_ram_010d493f << 0x18) >> 0x1f)) {
      DAT_ram_010d550c = DAT_ram_010d550c | 0x20;
    }
    if (-(((int)DAT_ram_010d4900 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1e) >> 0x1f)) {
      DAT_ram_010d550c = DAT_ram_010d550c | 0x40;
    }
    if (-(((int)DAT_ram_010d4900 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1c) >> 0x1f)) {
      DAT_ram_010d550c = DAT_ram_010d550c | 0x80;
    }
    can_global_irq_disable();
    if ((DAT_ram_010d4903 != DAT_ram_010d4943) || (DAT_ram_010d4902 != DAT_ram_010d4942)) {
      DAT_ram_010d550d = DAT_ram_010d550d | 1;
    }
    can_global_irq_restore();
  }
  return 1;
}


/* ---- disassembly ----
ram:00014fa4  add -0x8,sp
ram:00014fa6  st.w lp,0x4[sp]
ram:00014faa  st.w r29,0x0[sp]
ram:00014fae  mov r6,r29
ram:00014fb0  movhi 0x10d,r0,r16
ram:00014fb4  ld.bu 0x54ca[r16],r16
ram:00014fb8  andi 0xc,r16,r17
ram:00014fbc  cmp r0,r17
ram:00014fbe  be 0x000150a8
ram:00014fc0  movhi 0x10d,r0,r15
ram:00014fc4  ld.bu 0x48fe[r15],r15
ram:00014fc8  movhi 0x10d,r0,r14
ram:00014fcc  ld.bu 0x493e[r14],r14
ram:00014fd0  cmp r14,r15
ram:00014fd2  be 0x00014fe4
ram:00014fd4  mov 0x10d5509,r12
ram:00014fda  addi 0x3,r12,r13
ram:00014fde  mov r13,r11
ram:00014fe0  set1 0x4,0x0[r11]
ram:00014fe4  LAB_ram_00014fe4: movhi 0x10d,r0,r10
ram:00014fe8  ld.b 0x48ff[r10],r10
ram:00014fec  shl 0x18,r10
ram:00014fee  shr 0x1f,r10
ram:00014ff0  movhi 0x10d,r0,r17
ram:00014ff4  ld.b 0x493f[r17],r17
ram:00014ff8  shl 0x18,r17
ram:00014ffa  shr 0x1f,r17
ram:00014ffc  cmp r17,r10
ram:00014ffe  be 0x00015010
ram:00015000  mov 0x10d5509,r15
ram:00015006  addi 0x3,r15,r16
ram:0001500a  mov r16,r14
ram:0001500c  set1 0x5,0x0[r14]
ram:00015010  LAB_ram_00015010: movhi 0x10d,r0,r13
ram:00015014  ld.b 0x4900[r13],r13
ram:00015018  shl 0x1e,r13
ram:0001501a  shr 0x1f,r13
ram:0001501c  movhi 0x10d,r0,r12
ram:00015020  ld.b 0x4940[r12],r12
ram:00015024  shl 0x1e,r12
ram:00015026  shr 0x1f,r12
ram:00015028  cmp r12,r13
ram:0001502a  be 0x0001503c
ram:0001502c  mov 0x10d5509,r10
ram:00015032  addi 0x3,r10,r11
ram:00015036  mov r11,r17
ram:00015038  set1 0x6,0x0[r17]
ram:0001503c  LAB_ram_0001503c: movhi 0x10d,r0,r16
ram:00015040  ld.b 0x4900[r16],r16
ram:00015044  shl 0x1c,r16
ram:00015046  shr 0x1f,r16
ram:00015048  movhi 0x10d,r0,r15
ram:0001504c  ld.b 0x4940[r15],r15
ram:00015050  shl 0x1c,r15
ram:00015052  shr 0x1f,r15
ram:00015054  cmp r15,r16
ram:00015056  be 0x00015068
ram:00015058  mov 0x10d5509,r13
ram:0001505e  addi 0x3,r13,r14
ram:00015062  mov r14,r12
ram:00015064  set1 0x7,0x0[r12]
ram:00015068  LAB_ram_00015068: jarl 0x0000a600,lp
ram:0001506c  movhi 0x10d,r0,r11
ram:00015070  ld.bu 0x4903[r11],r11
ram:00015074  movhi 0x10d,r0,r10
ram:00015078  ld.bu 0x4943[r10],r10
ram:0001507c  cmp r10,r11
ram:0001507e  bne 0x00015094
ram:00015080  movhi 0x10d,r0,r17
ram:00015084  ld.bu 0x4902[r17],r17
ram:00015088  movhi 0x10d,r0,r16
ram:0001508c  ld.bu 0x4942[r16],r16
ram:00015090  cmp r16,r17
ram:00015092  be 0x000150a4
ram:00015094  LAB_ram_00015094: mov 0x10d5509,r14
ram:0001509a  addi 0x4,r14,r15
ram:0001509e  mov r15,r13
ram:000150a0  set1 0x0,0x0[r13]
ram:000150a4  LAB_ram_000150a4: jarl 0x0000a5ce,lp
ram:000150a8  LAB_ram_000150a8: mov r29,r6
ram:000150aa  mov r6,r29
ram:000150ac  mov 0x1,r11
ram:000150ae  mov r11,r10
ram:000150b0  ld.w 0x4[sp],lp
ram:000150b4  ld.w 0x0[sp],r29
ram:000150b8  add 0x8,sp
ram:000150ba  jmp [lp]
*/
