// rx_ms_691_changed @ ram:000154cc  (328 bytes)

/* MS-CAN 691 received: marks the signals whose value changed */

undefined4 rx_ms_691_changed(void)

{
  if ((DAT_ram_010d54ca & 0xc) != 0) {
    if (DAT_ram_010d48ee != DAT_ram_010d493e) {
      DAT_ram_010d550f = DAT_ram_010d550f | 0x40;
    }
    if ((DAT_ram_010d48ef & 0x7f) != (DAT_ram_010d493f & 0x7f)) {
      DAT_ram_010d550f = DAT_ram_010d550f | 0x80;
    }
    if (-(((int)(char)DAT_ram_010d48ef << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d493f << 0x18) >> 0x1f)) {
      DAT_ram_010d5510 = DAT_ram_010d5510 | 1;
    }
    if (-(((int)DAT_ram_010d48f0 << 0x1e) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1e) >> 0x1f)) {
      DAT_ram_010d5510 = DAT_ram_010d5510 | 2;
    }
    if (-(((int)DAT_ram_010d48f0 << 0x1c) >> 0x1f) != -(((int)DAT_ram_010d4940 << 0x1c) >> 0x1f)) {
      DAT_ram_010d5510 = DAT_ram_010d5510 | 4;
    }
    can_global_irq_disable();
    if ((DAT_ram_010d48f3 != DAT_ram_010d4943) || (DAT_ram_010d48f2 != DAT_ram_010d4942)) {
      DAT_ram_010d5510 = DAT_ram_010d5510 | 8;
    }
    can_global_irq_restore();
  }
  return 1;
}


/* ---- disassembly ----
ram:000154cc  add -0x8,sp
ram:000154ce  st.w lp,0x4[sp]
ram:000154d2  st.w r29,0x0[sp]
ram:000154d6  mov r6,r29
ram:000154d8  movhi 0x10d,r0,r16
ram:000154dc  ld.bu 0x54ca[r16],r16
ram:000154e0  andi 0xc,r16,r17
ram:000154e4  cmp r0,r17
ram:000154e6  bne 0x000154ec
ram:000154e8  jr 0x00015600
ram:000154ec  LAB_ram_000154ec: movhi 0x10d,r0,r15
ram:000154f0  ld.bu 0x48ee[r15],r15
ram:000154f4  movhi 0x10d,r0,r14
ram:000154f8  ld.bu 0x493e[r14],r14
ram:000154fc  cmp r14,r15
ram:000154fe  be 0x00015510
ram:00015500  mov 0x10d5509,r12
ram:00015506  addi 0x6,r12,r13
ram:0001550a  mov r13,r11
ram:0001550c  set1 0x6,0x0[r11]
ram:00015510  LAB_ram_00015510: movhi 0x10d,r0,r10
ram:00015514  ld.b 0x48ef[r10],r10
ram:00015518  andi 0x7f,r10,r10
ram:0001551c  movhi 0x10d,r0,r17
ram:00015520  ld.b 0x493f[r17],r17
ram:00015524  andi 0x7f,r17,r17
ram:00015528  cmp r17,r10
ram:0001552a  be 0x0001553c
ram:0001552c  mov 0x10d5509,r15
ram:00015532  addi 0x6,r15,r16
ram:00015536  mov r16,r14
ram:00015538  set1 0x7,0x0[r14]
ram:0001553c  LAB_ram_0001553c: movhi 0x10d,r0,r13
ram:00015540  ld.b 0x48ef[r13],r13
ram:00015544  shl 0x18,r13
ram:00015546  shr 0x1f,r13
ram:00015548  movhi 0x10d,r0,r12
ram:0001554c  ld.b 0x493f[r12],r12
ram:00015550  shl 0x18,r12
ram:00015552  shr 0x1f,r12
ram:00015554  cmp r12,r13
ram:00015556  be 0x00015568
ram:00015558  mov 0x10d5509,r10
ram:0001555e  addi 0x7,r10,r11
ram:00015562  mov r11,r17
ram:00015564  set1 0x0,0x0[r17]
ram:00015568  LAB_ram_00015568: movhi 0x10d,r0,r16
ram:0001556c  ld.b 0x48f0[r16],r16
ram:00015570  shl 0x1e,r16
ram:00015572  shr 0x1f,r16
ram:00015574  movhi 0x10d,r0,r15
ram:00015578  ld.b 0x4940[r15],r15
ram:0001557c  shl 0x1e,r15
ram:0001557e  shr 0x1f,r15
ram:00015580  cmp r15,r16
ram:00015582  be 0x00015594
ram:00015584  mov 0x10d5509,r13
ram:0001558a  addi 0x7,r13,r14
ram:0001558e  mov r14,r12
ram:00015590  set1 0x1,0x0[r12]
ram:00015594  LAB_ram_00015594: movhi 0x10d,r0,r11
ram:00015598  ld.b 0x48f0[r11],r11
ram:0001559c  shl 0x1c,r11
ram:0001559e  shr 0x1f,r11
ram:000155a0  movhi 0x10d,r0,r10
ram:000155a4  ld.b 0x4940[r10],r10
ram:000155a8  shl 0x1c,r10
ram:000155aa  shr 0x1f,r10
ram:000155ac  cmp r10,r11
ram:000155ae  be 0x000155c0
ram:000155b0  mov 0x10d5509,r16
ram:000155b6  addi 0x7,r16,r17
ram:000155ba  mov r17,r15
ram:000155bc  set1 0x2,0x0[r15]
ram:000155c0  LAB_ram_000155c0: jarl 0x0000a600,lp
ram:000155c4  movhi 0x10d,r0,r14
ram:000155c8  ld.bu 0x48f3[r14],r14
ram:000155cc  movhi 0x10d,r0,r13
ram:000155d0  ld.bu 0x4943[r13],r13
ram:000155d4  cmp r13,r14
ram:000155d6  bne 0x000155ec
ram:000155d8  movhi 0x10d,r0,r12
ram:000155dc  ld.bu 0x48f2[r12],r12
ram:000155e0  movhi 0x10d,r0,r11
ram:000155e4  ld.bu 0x4942[r11],r11
ram:000155e8  cmp r11,r12
ram:000155ea  be 0x000155fc
ram:000155ec  LAB_ram_000155ec: mov 0x10d5509,r17
ram:000155f2  addi 0x7,r17,r10
ram:000155f6  mov r10,r16
ram:000155f8  set1 0x3,0x0[r16]
ram:000155fc  LAB_ram_000155fc: jarl 0x0000a5ce,lp
ram:00015600  LAB_ram_00015600: mov r29,r6
ram:00015602  mov r6,r29
ram:00015604  mov 0x1,r11
ram:00015606  mov r11,r10
ram:00015608  ld.w 0x4[sp],lp
ram:0001560c  ld.w 0x0[sp],r29
ram:00015610  add 0x8,sp
ram:00015612  jmp [lp]
*/
