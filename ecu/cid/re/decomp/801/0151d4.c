// rx_ms_695_changed @ ram:000151d4  (190 bytes)

/* MS-CAN 695 received: marks the signals whose value changed */

undefined4 rx_ms_695_changed(void)

{
  if ((DAT_ram_010d54ca & 0xc) != 0) {
    if (DAT_ram_010d4aae != DAT_ram_010d493e) {
      DAT_ram_010d550d = DAT_ram_010d550d | 0x40;
    }
    if (-(((int)DAT_ram_010d4aaf << 0x18) >> 0x1f) != -(((int)DAT_ram_010d493f << 0x18) >> 0x1f)) {
      DAT_ram_010d550d = DAT_ram_010d550d | 0x80;
    }
    if (-(((int)DAT_ram_010d4ab0 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1e) >> 0x1f)) {
      DAT_ram_010d550e = DAT_ram_010d550e | 1;
    }
    if (-(((int)DAT_ram_010d4ab0 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1c) >> 0x1f)) {
      DAT_ram_010d550e = DAT_ram_010d550e | 2;
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:000151d4  movhi 0x10d,r0,r16
ram:000151d8  ld.bu 0x54ca[r16],r16
ram:000151dc  andi 0xc,r16,r17
ram:000151e0  cmp r0,r17
ram:000151e2  be 0x0001528c
ram:000151e4  movhi 0x10d,r0,r15
ram:000151e8  ld.bu 0x4aae[r15],r15
ram:000151ec  movhi 0x10d,r0,r14
ram:000151f0  ld.bu 0x493e[r14],r14
ram:000151f4  cmp r14,r15
ram:000151f6  be 0x00015208
ram:000151f8  mov 0x10d5509,r12
ram:000151fe  addi 0x4,r12,r13
ram:00015202  mov r13,r11
ram:00015204  set1 0x6,0x0[r11]
ram:00015208  LAB_ram_00015208: movhi 0x10d,r0,r10
ram:0001520c  ld.b 0x4aaf[r10],r10
ram:00015210  shl 0x18,r10
ram:00015212  shr 0x1f,r10
ram:00015214  movhi 0x10d,r0,r17
ram:00015218  ld.b 0x493f[r17],r17
ram:0001521c  shl 0x18,r17
ram:0001521e  shr 0x1f,r17
ram:00015220  cmp r17,r10
ram:00015222  be 0x00015234
ram:00015224  mov 0x10d5509,r15
ram:0001522a  addi 0x4,r15,r16
ram:0001522e  mov r16,r14
ram:00015230  set1 0x7,0x0[r14]
ram:00015234  LAB_ram_00015234: movhi 0x10d,r0,r13
ram:00015238  ld.b 0x4ab0[r13],r13
ram:0001523c  shl 0x1e,r13
ram:0001523e  shr 0x1f,r13
ram:00015240  movhi 0x10d,r0,r12
ram:00015244  ld.b 0x4940[r12],r12
ram:00015248  shl 0x1e,r12
ram:0001524a  shr 0x1f,r12
ram:0001524c  cmp r12,r13
ram:0001524e  be 0x00015260
ram:00015250  mov 0x10d5509,r10
ram:00015256  addi 0x5,r10,r11
ram:0001525a  mov r11,r17
ram:0001525c  set1 0x0,0x0[r17]
ram:00015260  LAB_ram_00015260: movhi 0x10d,r0,r16
ram:00015264  ld.b 0x4ab0[r16],r16
ram:00015268  shl 0x1c,r16
ram:0001526a  shr 0x1f,r16
ram:0001526c  movhi 0x10d,r0,r15
ram:00015270  ld.b 0x4940[r15],r15
ram:00015274  shl 0x1c,r15
ram:00015276  shr 0x1f,r15
ram:00015278  cmp r15,r16
ram:0001527a  be 0x0001528c
ram:0001527c  mov 0x10d5509,r13
ram:00015282  addi 0x5,r13,r14
ram:00015286  mov r14,r12
ram:00015288  set1 0x1,0x0[r12]
ram:0001528c  LAB_ram_0001528c: mov 0x1,r11
ram:0001528e  mov r11,r10
ram:00015290  jmp [lp]
*/
