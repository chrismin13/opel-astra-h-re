// rx_ls_110_changed @ ram:00017316  (426 bytes)

/* LS-CAN 110 received: marks the signals whose value changed */

undefined4 rx_ls_110_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if ((DAT_ram_010d421c & 1) != (DAT_ram_010d4034 & 1)) {
      DAT_ram_010d4bf9 = DAT_ram_010d4bf9 | 1;
    }
    if (-(((int)(char)DAT_ram_010d421c << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4bf9 = DAT_ram_010d4bf9 | 2;
    }
    if (-(((int)(char)DAT_ram_010d421c << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x1d) >> 0x1f)) {
      DAT_ram_010d4bf9 = DAT_ram_010d4bf9 | 4;
    }
    if (-(((int)(char)DAT_ram_010d421c << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4034 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4bf9 = DAT_ram_010d4bf9 | 8;
    }
    can_global_irq_disable();
    if ((DAT_ram_010d421e != DAT_ram_010d4036) || (DAT_ram_010d421d != DAT_ram_010d4035)) {
      DAT_ram_010d4bf9 = DAT_ram_010d4bf9 | 0x10;
    }
    can_global_irq_restore();
    can_global_irq_disable();
    if ((DAT_ram_010d4220 != DAT_ram_010d4038) || (DAT_ram_010d421f != DAT_ram_010d4037)) {
      DAT_ram_010d4bf9 = DAT_ram_010d4bf9 | 0x20;
    }
    can_global_irq_restore();
  }
  DAT_ram_010d4bb2 = DAT_ram_010d4bb2 | 0x10;
  return 1;
}


/* ---- disassembly ----
ram:00017316  add -0x8,sp
ram:00017318  st.w lp,0x4[sp]
ram:0001731c  st.w r29,0x0[sp]
ram:00017320  mov r6,r29
ram:00017322  mov 0x10d4ba2,r16
ram:00017328  addi 0x1,r16,r17
ram:0001732c  ld.bu 0x0[r17],r14
ram:00017330  andi 0xc,r14,r15
ram:00017334  cmp r0,r15
ram:00017336  bne 0x0001733c
ram:00017338  jr 0x0001749c
ram:0001733c  LAB_ram_0001733c: movhi 0x10d,r0,r13
ram:00017340  ld.b 0x421c[r13],r13
ram:00017344  andi 0x1,r13,r13
ram:00017348  mov 0x10d400c,r11
ram:0001734e  addi 0x20,r11,r12
ram:00017352  ld.b 0x8[r12],r10
ram:00017356  andi 0x1,r10,r10
ram:0001735a  cmp r10,r13
ram:0001735c  be 0x0001736e
ram:0001735e  mov 0x10d4be1,r16
ram:00017364  addi 0x18,r16,r17
ram:00017368  mov r17,r15
ram:0001736a  set1 0x0,0x0[r15]
ram:0001736e  LAB_ram_0001736e: movhi 0x10d,r0,r14
ram:00017372  ld.b 0x421c[r14],r14
ram:00017376  shl 0x1e,r14
ram:00017378  shr 0x1f,r14
ram:0001737a  mov 0x10d400c,r12
ram:00017380  addi 0x20,r12,r13
ram:00017384  ld.b 0x8[r13],r11
ram:00017388  shl 0x1e,r11
ram:0001738a  shr 0x1f,r11
ram:0001738c  cmp r11,r14
ram:0001738e  be 0x000173a0
ram:00017390  mov 0x10d4be1,r17
ram:00017396  addi 0x18,r17,r10
ram:0001739a  mov r10,r16
ram:0001739c  set1 0x1,0x0[r16]
ram:000173a0  LAB_ram_000173a0: movhi 0x10d,r0,r15
ram:000173a4  ld.b 0x421c[r15],r15
ram:000173a8  shl 0x1d,r15
ram:000173aa  shr 0x1f,r15
ram:000173ac  mov 0x10d400c,r13
ram:000173b2  addi 0x20,r13,r14
ram:000173b6  ld.b 0x8[r14],r12
ram:000173ba  shl 0x1d,r12
ram:000173bc  shr 0x1f,r12
ram:000173be  cmp r12,r15
ram:000173c0  be 0x000173d2
ram:000173c2  mov 0x10d4be1,r10
ram:000173c8  addi 0x18,r10,r11
ram:000173cc  mov r11,r17
ram:000173ce  set1 0x2,0x0[r17]
ram:000173d2  LAB_ram_000173d2: movhi 0x10d,r0,r16
ram:000173d6  ld.b 0x421c[r16],r16
ram:000173da  shl 0x1c,r16
ram:000173dc  shr 0x1f,r16
ram:000173de  mov 0x10d400c,r14
ram:000173e4  addi 0x20,r14,r15
ram:000173e8  ld.b 0x8[r15],r13
ram:000173ec  shl 0x1c,r13
ram:000173ee  shr 0x1f,r13
ram:000173f0  cmp r13,r16
ram:000173f2  be 0x00017404
ram:000173f4  mov 0x10d4be1,r11
ram:000173fa  addi 0x18,r11,r12
ram:000173fe  mov r12,r10
ram:00017400  set1 0x3,0x0[r10]
ram:00017404  LAB_ram_00017404: jarl 0x0000a600,lp
ram:00017408  movhi 0x10d,r0,r17
ram:0001740c  ld.bu 0x421e[r17],r17
ram:00017410  mov 0x10d400c,r15
ram:00017416  addi 0x20,r15,r16
ram:0001741a  ld.bu 0xa[r16],r14
ram:0001741e  cmp r14,r17
ram:00017420  bne 0x0001743c
ram:00017422  movhi 0x10d,r0,r13
ram:00017426  ld.bu 0x421d[r13],r13
ram:0001742a  mov 0x10d400c,r11
ram:00017430  addi 0x20,r11,r12
ram:00017434  ld.bu 0x9[r12],r10
ram:00017438  cmp r10,r13
ram:0001743a  be 0x0001744c
ram:0001743c  LAB_ram_0001743c: mov 0x10d4be1,r16
ram:00017442  addi 0x18,r16,r17
ram:00017446  mov r17,r15
ram:00017448  set1 0x4,0x0[r15]
ram:0001744c  LAB_ram_0001744c: jarl 0x0000a5ce,lp
ram:00017450  jarl 0x0000a600,lp
ram:00017454  movhi 0x10d,r0,r14
ram:00017458  ld.bu 0x4220[r14],r14
ram:0001745c  mov 0x10d400c,r12
ram:00017462  addi 0x20,r12,r13
ram:00017466  ld.bu 0xc[r13],r11
ram:0001746a  cmp r11,r14
ram:0001746c  bne 0x00017488
ram:0001746e  movhi 0x10d,r0,r10
ram:00017472  ld.bu 0x421f[r10],r10
ram:00017476  mov 0x10d400c,r16
ram:0001747c  addi 0x20,r16,r17
ram:00017480  ld.bu 0xb[r17],r15
ram:00017484  cmp r15,r10
ram:00017486  be 0x00017498
ram:00017488  LAB_ram_00017488: mov 0x10d4be1,r13
ram:0001748e  addi 0x18,r13,r14
ram:00017492  mov r14,r12
ram:00017494  set1 0x5,0x0[r12]
ram:00017498  LAB_ram_00017498: jarl 0x0000a5ce,lp
ram:0001749c  LAB_ram_0001749c: mov 0x10d4bb0,r10
ram:000174a2  addi 0x2,r10,r11
ram:000174a6  mov r11,r17
ram:000174a8  set1 0x4,0x0[r17]
ram:000174ac  mov r29,r6
ram:000174ae  mov r6,r29
ram:000174b0  mov 0x1,r11
ram:000174b2  mov r11,r10
ram:000174b4  ld.w 0x4[sp],lp
ram:000174b8  ld.w 0x0[sp],r29
ram:000174bc  add 0x8,sp
ram:000174be  jmp [lp]
*/
