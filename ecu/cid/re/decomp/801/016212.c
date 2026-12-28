// rx_ls_350_changed @ ram:00016212  (602 bytes)

/* LS-CAN 350 received: marks the signals whose value changed */

undefined4 rx_ls_350_changed(void)

{
  if ((DAT_ram_010d54cb & 0xc) != 0) {
    if (-(((int)DAT_ram_010d4af8 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d495c << 0x1e) >> 0x1f)) {
      DAT_ram_010d5518 = DAT_ram_010d5518 | 4;
    }
    if (-(((int)DAT_ram_010d4af8 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d495c << 0x1c) >> 0x1f)) {
      DAT_ram_010d5518 = DAT_ram_010d5518 | 8;
    }
    if (-(((int)DAT_ram_010d4af8 << 0x1b) >> 0x1f) != -(((int)DAT_ram_010d495c << 0x1b) >> 0x1f)) {
      DAT_ram_010d5518 = DAT_ram_010d5518 | 0x10;
    }
    if (-(((int)DAT_ram_010d4af8 << 0x18) >> 0x1f) != -(((int)DAT_ram_010d495c << 0x18) >> 0x1f)) {
      DAT_ram_010d5518 = DAT_ram_010d5518 | 0x20;
    }
    can_global_irq_disable();
    if ((DAT_ram_010d4afa != DAT_ram_010d495e) || ((DAT_ram_010d4af9 & 3) != (DAT_ram_010d495d & 3))
       ) {
      DAT_ram_010d5518 = DAT_ram_010d5518 | 0x40;
    }
    can_global_irq_restore();
    if (-(((int)(char)DAT_ram_010d4af9 << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495d << 0x1d) >> 0x1f)) {
      DAT_ram_010d5518 = DAT_ram_010d5518 | 0x80;
    }
    if (-(((int)(char)DAT_ram_010d4af9 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495d << 0x1c) >> 0x1f)) {
      DAT_ram_010d5519 = DAT_ram_010d5519 | 1;
    }
    if (-(((int)(char)DAT_ram_010d4af9 << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495d << 0x1b) >> 0x1f)) {
      DAT_ram_010d5519 = DAT_ram_010d5519 | 2;
    }
    if ((DAT_ram_010d4afb & 3) != (DAT_ram_010d495f & 3)) {
      DAT_ram_010d5519 = DAT_ram_010d5519 | 4;
    }
    if (-(((int)(char)DAT_ram_010d4afb << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495f << 0x1d) >> 0x1f)) {
      DAT_ram_010d5519 = DAT_ram_010d5519 | 8;
    }
  }
  DAT_ram_010d54d8 = DAT_ram_010d54d8 | 0x40;
  return 1;
}


/* ---- disassembly ----
ram:00016212  add -0x8,sp
ram:00016214  st.w lp,0x4[sp]
ram:00016218  st.w r29,0x0[sp]
ram:0001621c  mov r6,r29
ram:0001621e  mov 0x10d54ca,r16
ram:00016224  addi 0x1,r16,r17
ram:00016228  ld.bu 0x0[r17],r14
ram:0001622c  andi 0xc,r14,r15
ram:00016230  cmp r0,r15
ram:00016232  bne 0x00016238
ram:00016234  jr 0x0001644e
ram:00016238  LAB_ram_00016238: movhi 0x10d,r0,r13
ram:0001623c  ld.b 0x4af8[r13],r13
ram:00016240  shl 0x1e,r13
ram:00016242  shr 0x1f,r13
ram:00016244  mov 0x10d4934,r11
ram:0001624a  addi 0x20,r11,r12
ram:0001624e  ld.b 0x8[r12],r10
ram:00016252  shl 0x1e,r10
ram:00016254  shr 0x1f,r10
ram:00016256  cmp r10,r13
ram:00016258  be 0x0001626a
ram:0001625a  mov 0x10d5509,r16
ram:00016260  addi 0xf,r16,r17
ram:00016264  mov r17,r15
ram:00016266  set1 0x2,0x0[r15]
ram:0001626a  LAB_ram_0001626a: movhi 0x10d,r0,r14
ram:0001626e  ld.b 0x4af8[r14],r14
ram:00016272  shl 0x1c,r14
ram:00016274  shr 0x1f,r14
ram:00016276  mov 0x10d4934,r12
ram:0001627c  addi 0x20,r12,r13
ram:00016280  ld.b 0x8[r13],r11
ram:00016284  shl 0x1c,r11
ram:00016286  shr 0x1f,r11
ram:00016288  cmp r11,r14
ram:0001628a  be 0x0001629c
ram:0001628c  mov 0x10d5509,r17
ram:00016292  addi 0xf,r17,r10
ram:00016296  mov r10,r16
ram:00016298  set1 0x3,0x0[r16]
ram:0001629c  LAB_ram_0001629c: movhi 0x10d,r0,r15
ram:000162a0  ld.b 0x4af8[r15],r15
ram:000162a4  shl 0x1b,r15
ram:000162a6  shr 0x1f,r15
ram:000162a8  mov 0x10d4934,r13
ram:000162ae  addi 0x20,r13,r14
ram:000162b2  ld.b 0x8[r14],r12
ram:000162b6  shl 0x1b,r12
ram:000162b8  shr 0x1f,r12
ram:000162ba  cmp r12,r15
ram:000162bc  be 0x000162ce
ram:000162be  mov 0x10d5509,r10
ram:000162c4  addi 0xf,r10,r11
ram:000162c8  mov r11,r17
ram:000162ca  set1 0x4,0x0[r17]
ram:000162ce  LAB_ram_000162ce: movhi 0x10d,r0,r16
ram:000162d2  ld.b 0x4af8[r16],r16
ram:000162d6  shl 0x18,r16
ram:000162d8  shr 0x1f,r16
ram:000162da  mov 0x10d4934,r14
ram:000162e0  addi 0x20,r14,r15
ram:000162e4  ld.b 0x8[r15],r13
ram:000162e8  shl 0x18,r13
ram:000162ea  shr 0x1f,r13
ram:000162ec  cmp r13,r16
ram:000162ee  be 0x00016300
ram:000162f0  mov 0x10d5509,r11
ram:000162f6  addi 0xf,r11,r12
ram:000162fa  mov r12,r10
ram:000162fc  set1 0x5,0x0[r10]
ram:00016300  LAB_ram_00016300: jarl 0x0000a600,lp
ram:00016304  movhi 0x10d,r0,r17
ram:00016308  ld.bu 0x4afa[r17],r17
ram:0001630c  mov 0x10d4934,r15
ram:00016312  addi 0x20,r15,r16
ram:00016316  ld.bu 0xa[r16],r14
ram:0001631a  cmp r14,r17
ram:0001631c  bne 0x00016340
ram:0001631e  movhi 0x10d,r0,r13
ram:00016322  ld.b 0x4af9[r13],r13
ram:00016326  andi 0x3,r13,r13
ram:0001632a  mov 0x10d4934,r11
ram:00016330  addi 0x20,r11,r12
ram:00016334  ld.b 0x9[r12],r10
ram:00016338  andi 0x3,r10,r10
ram:0001633c  cmp r10,r13
ram:0001633e  be 0x00016350
ram:00016340  LAB_ram_00016340: mov 0x10d5509,r16
ram:00016346  addi 0xf,r16,r17
ram:0001634a  mov r17,r15
ram:0001634c  set1 0x6,0x0[r15]
ram:00016350  LAB_ram_00016350: jarl 0x0000a5ce,lp
ram:00016354  movhi 0x10d,r0,r14
ram:00016358  ld.b 0x4af9[r14],r14
ram:0001635c  shl 0x1d,r14
ram:0001635e  shr 0x1f,r14
ram:00016360  mov 0x10d4934,r12
ram:00016366  addi 0x20,r12,r13
ram:0001636a  ld.b 0x9[r13],r11
ram:0001636e  shl 0x1d,r11
ram:00016370  shr 0x1f,r11
ram:00016372  cmp r11,r14
ram:00016374  be 0x00016386
ram:00016376  mov 0x10d5509,r17
ram:0001637c  addi 0xf,r17,r10
ram:00016380  mov r10,r16
ram:00016382  set1 0x7,0x0[r16]
ram:00016386  LAB_ram_00016386: movhi 0x10d,r0,r15
ram:0001638a  ld.b 0x4af9[r15],r15
ram:0001638e  shl 0x1c,r15
ram:00016390  shr 0x1f,r15
ram:00016392  mov 0x10d4934,r13
ram:00016398  addi 0x20,r13,r14
ram:0001639c  ld.b 0x9[r14],r12
ram:000163a0  shl 0x1c,r12
ram:000163a2  shr 0x1f,r12
ram:000163a4  cmp r12,r15
ram:000163a6  be 0x000163b8
ram:000163a8  mov 0x10d5509,r10
ram:000163ae  addi 0x10,r10,r11
ram:000163b2  mov r11,r17
ram:000163b4  set1 0x0,0x0[r17]
ram:000163b8  LAB_ram_000163b8: movhi 0x10d,r0,r16
ram:000163bc  ld.b 0x4af9[r16],r16
ram:000163c0  shl 0x1b,r16
ram:000163c2  shr 0x1f,r16
ram:000163c4  mov 0x10d4934,r14
ram:000163ca  addi 0x20,r14,r15
ram:000163ce  ld.b 0x9[r15],r13
ram:000163d2  shl 0x1b,r13
ram:000163d4  shr 0x1f,r13
ram:000163d6  cmp r13,r16
ram:000163d8  be 0x000163ea
ram:000163da  mov 0x10d5509,r11
ram:000163e0  addi 0x10,r11,r12
ram:000163e4  mov r12,r10
ram:000163e6  set1 0x1,0x0[r10]
ram:000163ea  LAB_ram_000163ea: movhi 0x10d,r0,r17
ram:000163ee  ld.b 0x4afb[r17],r17
ram:000163f2  andi 0x3,r17,r17
ram:000163f6  mov 0x10d4934,r15
ram:000163fc  addi 0x20,r15,r16
ram:00016400  ld.b 0xb[r16],r14
ram:00016404  andi 0x3,r14,r14
ram:00016408  cmp r14,r17
ram:0001640a  be 0x0001641c
ram:0001640c  mov 0x10d5509,r12
ram:00016412  addi 0x10,r12,r13
ram:00016416  mov r13,r11
ram:00016418  set1 0x2,0x0[r11]
ram:0001641c  LAB_ram_0001641c: movhi 0x10d,r0,r10
ram:00016420  ld.b 0x4afb[r10],r10
ram:00016424  shl 0x1d,r10
ram:00016426  shr 0x1f,r10
ram:00016428  mov 0x10d4934,r16
ram:0001642e  addi 0x20,r16,r17
ram:00016432  ld.b 0xb[r17],r15
ram:00016436  shl 0x1d,r15
ram:00016438  shr 0x1f,r15
ram:0001643a  cmp r15,r10
ram:0001643c  be 0x0001644e
ram:0001643e  mov 0x10d5509,r13
ram:00016444  addi 0x10,r13,r14
ram:00016448  mov r14,r12
ram:0001644a  set1 0x3,0x0[r12]
ram:0001644e  LAB_ram_0001644e: mov 0x10d54d8,r11
ram:00016454  set1 0x6,0x0[r11]
ram:00016458  mov r29,r6
ram:0001645a  mov r6,r29
ram:0001645c  mov 0x1,r11
ram:0001645e  mov r11,r10
ram:00016460  ld.w 0x4[sp],lp
ram:00016464  ld.w 0x0[sp],r29
ram:00016468  add 0x8,sp
ram:0001646a  jmp [lp]
*/
