// rx_ls_115_changed @ ram:00017222  (244 bytes)

/* LS-CAN 115 received: marks the signals whose value changed */

undefined4 rx_ls_115_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if (-(((int)DAT_ram_010d4218 << 0x1d) >> 0x1f) != -(((int)DAT_ram_010d4034 << 0x1d) >> 0x1f)) {
      DAT_ram_010d4bf8 = DAT_ram_010d4bf8 | 0x10;
    }
    if (-(((int)DAT_ram_010d4218 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4034 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4bf8 = DAT_ram_010d4bf8 | 0x20;
    }
    if (-(((int)DAT_ram_010d4218 << 0x19) >> 0x1f) != -(((int)DAT_ram_010d4034 << 0x19) >> 0x1f)) {
      DAT_ram_010d4bf8 = DAT_ram_010d4bf8 | 0x40;
    }
    if (-(((int)DAT_ram_010d4218 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d4034 << 0x18) >> 0x1f)) {
      DAT_ram_010d4bf8 = DAT_ram_010d4bf8 | 0x80;
    }
  }
  DAT_ram_010d4bb2 = DAT_ram_010d4bb2 | 8;
  return 1;
}


/* ---- disassembly ----
ram:00017222  mov 0x10d4ba2,r16
ram:00017228  addi 0x1,r16,r17
ram:0001722c  ld.bu 0x0[r17],r14
ram:00017230  andi 0xc,r14,r15
ram:00017234  cmp r0,r15
ram:00017236  be 0x00017300
ram:00017238  movhi 0x10d,r0,r13
ram:0001723c  ld.b 0x4218[r13],r13
ram:00017240  shl 0x1d,r13
ram:00017242  shr 0x1f,r13
ram:00017244  mov 0x10d400c,r11
ram:0001724a  addi 0x20,r11,r12
ram:0001724e  ld.b 0x8[r12],r10
ram:00017252  shl 0x1d,r10
ram:00017254  shr 0x1f,r10
ram:00017256  cmp r10,r13
ram:00017258  be 0x0001726a
ram:0001725a  mov 0x10d4be1,r16
ram:00017260  addi 0x17,r16,r17
ram:00017264  mov r17,r15
ram:00017266  set1 0x4,0x0[r15]
ram:0001726a  LAB_ram_0001726a: movhi 0x10d,r0,r14
ram:0001726e  ld.b 0x4218[r14],r14
ram:00017272  shl 0x1c,r14
ram:00017274  shr 0x1f,r14
ram:00017276  mov 0x10d400c,r12
ram:0001727c  addi 0x20,r12,r13
ram:00017280  ld.b 0x8[r13],r11
ram:00017284  shl 0x1c,r11
ram:00017286  shr 0x1f,r11
ram:00017288  cmp r11,r14
ram:0001728a  be 0x0001729c
ram:0001728c  mov 0x10d4be1,r17
ram:00017292  addi 0x17,r17,r10
ram:00017296  mov r10,r16
ram:00017298  set1 0x5,0x0[r16]
ram:0001729c  LAB_ram_0001729c: movhi 0x10d,r0,r15
ram:000172a0  ld.b 0x4218[r15],r15
ram:000172a4  shl 0x19,r15
ram:000172a6  shr 0x1f,r15
ram:000172a8  mov 0x10d400c,r13
ram:000172ae  addi 0x20,r13,r14
ram:000172b2  ld.b 0x8[r14],r12
ram:000172b6  shl 0x19,r12
ram:000172b8  shr 0x1f,r12
ram:000172ba  cmp r12,r15
ram:000172bc  be 0x000172ce
ram:000172be  mov 0x10d4be1,r10
ram:000172c4  addi 0x17,r10,r11
ram:000172c8  mov r11,r17
ram:000172ca  set1 0x6,0x0[r17]
ram:000172ce  LAB_ram_000172ce: movhi 0x10d,r0,r16
ram:000172d2  ld.b 0x4218[r16],r16
ram:000172d6  shl 0x18,r16
ram:000172d8  shr 0x1f,r16
ram:000172da  mov 0x10d400c,r14
ram:000172e0  addi 0x20,r14,r15
ram:000172e4  ld.b 0x8[r15],r13
ram:000172e8  shl 0x18,r13
ram:000172ea  shr 0x1f,r13
ram:000172ec  cmp r13,r16
ram:000172ee  be 0x00017300
ram:000172f0  mov 0x10d4be1,r11
ram:000172f6  addi 0x17,r11,r12
ram:000172fa  mov r12,r10
ram:000172fc  set1 0x7,0x0[r10]
ram:00017300  LAB_ram_00017300: mov 0x10d4bb0,r16
ram:00017306  addi 0x2,r16,r17
ram:0001730a  mov r17,r15
ram:0001730c  set1 0x3,0x0[r15]
ram:00017310  mov 0x1,r11
ram:00017312  mov r11,r10
ram:00017314  jmp [lp]
*/
