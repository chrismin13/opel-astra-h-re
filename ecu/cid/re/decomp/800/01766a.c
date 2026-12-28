// rx_ls_090_changed @ ram:0001766a  (144 bytes)

/* LS-CAN 090 received: marks the signals whose value changed */

undefined4 rx_ls_090_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if ((DAT_ram_010d422c & 3) != (DAT_ram_010d4034 & 3)) {
      DAT_ram_010d4bfa = DAT_ram_010d4bfa | 0x10;
    }
    if (-(((int)(char)DAT_ram_010d422c << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x18) >> 0x1f)) {
      DAT_ram_010d4bfa = DAT_ram_010d4bfa | 0x20;
    }
  }
  DAT_ram_010d4bb2 = DAT_ram_010d4bb2 | 0x40;
  return 1;
}


/* ---- disassembly ----
ram:0001766a  mov 0x10d4ba2,r16
ram:00017670  addi 0x1,r16,r17
ram:00017674  ld.bu 0x0[r17],r14
ram:00017678  andi 0xc,r14,r15
ram:0001767c  cmp r0,r15
ram:0001767e  be 0x000176e4
ram:00017680  movhi 0x10d,r0,r13
ram:00017684  ld.b 0x422c[r13],r13
ram:00017688  andi 0x3,r13,r13
ram:0001768c  mov 0x10d400c,r11
ram:00017692  addi 0x20,r11,r12
ram:00017696  ld.b 0x8[r12],r10
ram:0001769a  andi 0x3,r10,r10
ram:0001769e  cmp r10,r13
ram:000176a0  be 0x000176b2
ram:000176a2  mov 0x10d4be1,r16
ram:000176a8  addi 0x19,r16,r17
ram:000176ac  mov r17,r15
ram:000176ae  set1 0x4,0x0[r15]
ram:000176b2  LAB_ram_000176b2: movhi 0x10d,r0,r14
ram:000176b6  ld.b 0x422c[r14],r14
ram:000176ba  shl 0x18,r14
ram:000176bc  shr 0x1f,r14
ram:000176be  mov 0x10d400c,r12
ram:000176c4  addi 0x20,r12,r13
ram:000176c8  ld.b 0x8[r13],r11
ram:000176cc  shl 0x18,r11
ram:000176ce  shr 0x1f,r11
ram:000176d0  cmp r11,r14
ram:000176d2  be 0x000176e4
ram:000176d4  mov 0x10d4be1,r17
ram:000176da  addi 0x19,r17,r10
ram:000176de  mov r10,r16
ram:000176e0  set1 0x5,0x0[r16]
ram:000176e4  LAB_ram_000176e4: mov 0x10d4bb0,r14
ram:000176ea  addi 0x2,r14,r15
ram:000176ee  mov r15,r13
ram:000176f0  set1 0x6,0x0[r13]
ram:000176f4  mov 0x1,r11
ram:000176f6  mov r11,r10
ram:000176f8  jmp [lp]
*/
