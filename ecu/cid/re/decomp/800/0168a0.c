// rx_ls_230_changed @ ram:000168a0  (450 bytes)

/* LS-CAN 230 received: marks the signals whose value changed */

undefined4 rx_ls_230_changed(void)

{
  if ((DAT_ram_010d4ba3 & 0xc) != 0) {
    if ((DAT_ram_010d41e6 & 3) != (DAT_ram_010d4036 & 3)) {
      DAT_ram_010d4bf3 = DAT_ram_010d4bf3 | 0x80;
    }
    can_global_irq_disable();
    if ((DAT_ram_010d41e8 != DAT_ram_010d4038) || (DAT_ram_010d41e7 != DAT_ram_010d4037)) {
      DAT_ram_010d4bf4 = DAT_ram_010d4bf4 | 1;
    }
    can_global_irq_restore();
    if ((DAT_ram_010d41ea & 1) != (DAT_ram_010d403a & 1)) {
      DAT_ram_010d4bf4 = DAT_ram_010d4bf4 | 2;
    }
    if (-(((int)(char)DAT_ram_010d41ea << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d403a << 0x1e) >> 0x1f)) {
      DAT_ram_010d4bf4 = DAT_ram_010d4bf4 | 4;
    }
    if (-(((int)(char)DAT_ram_010d41ea << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d403a << 0x1d) >> 0x1f)) {
      DAT_ram_010d4bf4 = DAT_ram_010d4bf4 | 8;
    }
    if (-(((int)(char)DAT_ram_010d41ea << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d403a << 0x1c) >> 0x1f)) {
      DAT_ram_010d4bf4 = DAT_ram_010d4bf4 | 0x10;
    }
    if (-(((int)(char)DAT_ram_010d41ea << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d403a << 0x1b) >> 0x1f)) {
      DAT_ram_010d4bf4 = DAT_ram_010d4bf4 | 0x20;
    }
  }
  DAT_ram_010d4bb1 = DAT_ram_010d4bb1 | 4;
  return 1;
}


/* ---- disassembly ----
ram:000168a0  add -0x8,sp
ram:000168a2  st.w lp,0x4[sp]
ram:000168a6  st.w r29,0x0[sp]
ram:000168aa  mov r6,r29
ram:000168ac  mov 0x10d4ba2,r16
ram:000168b2  addi 0x1,r16,r17
ram:000168b6  ld.bu 0x0[r17],r14
ram:000168ba  andi 0xc,r14,r15
ram:000168be  cmp r0,r15
ram:000168c0  bne 0x000168c6
ram:000168c2  jr 0x00016a3e
ram:000168c6  LAB_ram_000168c6: movhi 0x10d,r0,r13
ram:000168ca  ld.b 0x41e6[r13],r13
ram:000168ce  andi 0x3,r13,r13
ram:000168d2  mov 0x10d400c,r11
ram:000168d8  addi 0x20,r11,r12
ram:000168dc  ld.b 0xa[r12],r10
ram:000168e0  andi 0x3,r10,r10
ram:000168e4  cmp r10,r13
ram:000168e6  be 0x000168f8
ram:000168e8  mov 0x10d4be1,r16
ram:000168ee  addi 0x12,r16,r17
ram:000168f2  mov r17,r15
ram:000168f4  set1 0x7,0x0[r15]
ram:000168f8  LAB_ram_000168f8: jarl 0x0000a600,lp
ram:000168fc  movhi 0x10d,r0,r14
ram:00016900  ld.bu 0x41e8[r14],r14
ram:00016904  mov 0x10d400c,r12
ram:0001690a  addi 0x20,r12,r13
ram:0001690e  ld.bu 0xc[r13],r11
ram:00016912  cmp r11,r14
ram:00016914  bne 0x00016930
ram:00016916  movhi 0x10d,r0,r10
ram:0001691a  ld.bu 0x41e7[r10],r10
ram:0001691e  mov 0x10d400c,r16
ram:00016924  addi 0x20,r16,r17
ram:00016928  ld.bu 0xb[r17],r15
ram:0001692c  cmp r15,r10
ram:0001692e  be 0x00016940
ram:00016930  LAB_ram_00016930: mov 0x10d4be1,r13
ram:00016936  addi 0x13,r13,r14
ram:0001693a  mov r14,r12
ram:0001693c  set1 0x0,0x0[r12]
ram:00016940  LAB_ram_00016940: jarl 0x0000a5ce,lp
ram:00016944  movhi 0x10d,r0,r11
ram:00016948  ld.b 0x41ea[r11],r11
ram:0001694c  andi 0x1,r11,r11
ram:00016950  mov 0x10d400c,r17
ram:00016956  addi 0x20,r17,r10
ram:0001695a  ld.b 0xe[r10],r16
ram:0001695e  andi 0x1,r16,r16
ram:00016962  cmp r16,r11
ram:00016964  be 0x00016976
ram:00016966  mov 0x10d4be1,r14
ram:0001696c  addi 0x13,r14,r15
ram:00016970  mov r15,r13
ram:00016972  set1 0x1,0x0[r13]
ram:00016976  LAB_ram_00016976: movhi 0x10d,r0,r12
ram:0001697a  ld.b 0x41ea[r12],r12
ram:0001697e  shl 0x1e,r12
ram:00016980  shr 0x1f,r12
ram:00016982  mov 0x10d400c,r10
ram:00016988  addi 0x20,r10,r11
ram:0001698c  ld.b 0xe[r11],r17
ram:00016990  shl 0x1e,r17
ram:00016992  shr 0x1f,r17
ram:00016994  cmp r17,r12
ram:00016996  be 0x000169a8
ram:00016998  mov 0x10d4be1,r15
ram:0001699e  addi 0x13,r15,r16
ram:000169a2  mov r16,r14
ram:000169a4  set1 0x2,0x0[r14]
ram:000169a8  LAB_ram_000169a8: movhi 0x10d,r0,r13
ram:000169ac  ld.b 0x41ea[r13],r13
ram:000169b0  shl 0x1d,r13
ram:000169b2  shr 0x1f,r13
ram:000169b4  mov 0x10d400c,r11
ram:000169ba  addi 0x20,r11,r12
ram:000169be  ld.b 0xe[r12],r10
ram:000169c2  shl 0x1d,r10
ram:000169c4  shr 0x1f,r10
ram:000169c6  cmp r10,r13
ram:000169c8  be 0x000169da
ram:000169ca  mov 0x10d4be1,r16
ram:000169d0  addi 0x13,r16,r17
ram:000169d4  mov r17,r15
ram:000169d6  set1 0x3,0x0[r15]
ram:000169da  LAB_ram_000169da: movhi 0x10d,r0,r14
ram:000169de  ld.b 0x41ea[r14],r14
ram:000169e2  shl 0x1c,r14
ram:000169e4  shr 0x1f,r14
ram:000169e6  mov 0x10d400c,r12
ram:000169ec  addi 0x20,r12,r13
ram:000169f0  ld.b 0xe[r13],r11
ram:000169f4  shl 0x1c,r11
ram:000169f6  shr 0x1f,r11
ram:000169f8  cmp r11,r14
ram:000169fa  be 0x00016a0c
ram:000169fc  mov 0x10d4be1,r17
ram:00016a02  addi 0x13,r17,r10
ram:00016a06  mov r10,r16
ram:00016a08  set1 0x4,0x0[r16]
ram:00016a0c  LAB_ram_00016a0c: movhi 0x10d,r0,r15
ram:00016a10  ld.b 0x41ea[r15],r15
ram:00016a14  shl 0x1b,r15
ram:00016a16  shr 0x1f,r15
ram:00016a18  mov 0x10d400c,r13
ram:00016a1e  addi 0x20,r13,r14
ram:00016a22  ld.b 0xe[r14],r12
ram:00016a26  shl 0x1b,r12
ram:00016a28  shr 0x1f,r12
ram:00016a2a  cmp r12,r15
ram:00016a2c  be 0x00016a3e
ram:00016a2e  mov 0x10d4be1,r10
ram:00016a34  addi 0x13,r10,r11
ram:00016a38  mov r11,r17
ram:00016a3a  set1 0x5,0x0[r17]
ram:00016a3e  LAB_ram_00016a3e: mov 0x10d4bb0,r15
ram:00016a44  addi 0x1,r15,r16
ram:00016a48  mov r16,r14
ram:00016a4a  set1 0x2,0x0[r14]
ram:00016a4e  mov r29,r6
ram:00016a50  mov r6,r29
ram:00016a52  mov 0x1,r11
ram:00016a54  mov r11,r10
ram:00016a56  ld.w 0x4[sp],lp
ram:00016a5a  ld.w 0x0[sp],r29
ram:00016a5e  add 0x8,sp
ram:00016a60  jmp [lp]
*/
